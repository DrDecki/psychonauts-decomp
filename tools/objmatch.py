#!/usr/bin/env python3
"""Find functions of MSVC object files in Psychonauts.exe.

Bytes covered by relocations are ignored, everything else has to be equal.
Call targets of matched functions are checked against each other, so a symbol
can only ever end up at one address.
"""
import os
import re
import struct
import sys

import pefile

from coff import Function, ObjFile


class Exe:
    def __init__(self, path):
        pe = pefile.PE(path, fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        self.base = pe.OPTIONAL_HEADER.ImageBase
        # imported functions, as the compiler names them: __imp__name for the
        # pointer in the import table, _name for the jump stub in .text
        self.imports = {}
        self.iat = {}
        self.import_slots = set()
        for entry in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
            for imp in entry.imports:
                self.import_slots.add(imp.address)
                if imp.name:
                    n = imp.name.decode("latin-1")
                    self.iat[imp.address] = n
                    self.imports["__imp_" + n] = imp.address
                    self.imports["__imp__" + n] = imp.address
        text = [s for s in pe.sections if s.Name.rstrip(b"\0") == b".text"][0]
        self.text_va = self.base + text.VirtualAddress
        self.text = text.get_data()[:text.Misc_VirtualSize]
        self.image = pe.get_memory_mapped_image()
        pos = self.text.find(b"\xff\x25")
        while pos >= 0:
            iat = struct.unpack_from("<I", self.text, pos + 2)[0]
            if iat in self.iat:
                self.imports.setdefault("_" + self.iat[iat], self.text_va + pos)
            pos = self.text.find(b"\xff\x25", pos + 1)

    def at(self, va, n):
        o = va - self.text_va
        return self.text[o:o + n]


def masked(fn):
    mask = bytearray(fn.size)
    for off, size, _, _ in fn.relocs():
        for k in range(size):
            if off + k < fn.size:
                mask[off + k] = 1
    return mask


def longest_plain(code, mask):
    best = (0, 0)
    start = None
    for i in range(len(code) + 1):
        if i < len(code) and not mask[i]:
            if start is None:
                start = i
        elif start is not None:
            if i - start > best[1] - best[0]:
                best = (start, i)
            start = None
    return best


_find_cache = {}


def find(exe, fn):
    code = fn.code
    mask = masked(fn)
    key = (bytes(code), bytes(mask))
    if key not in _find_cache:
        _find_cache[key] = _find(exe, code, mask)
    return _find_cache[key]


def address_in_name(name, names=None):
    """The first pass sources name everything after its address (Func_00401234, g_78bc20,
    D_00401234 for a class with its destructor there, Q_00401234_16 for a class of 16
    bytes with its constructor there) or use a name that is listed in engine/names.csv."""
    m = re.match(r"\?Func_([0-9a-f]{8})@|\?\?(?:1D|0Q|0NCD?A?\d*)_([0-9a-f]{8})(?:_\d+)?@@|\?g_([0-9a-f]{6})(?:_[a-z0-9]+)*@@3", name)
    if m:
        return int(m.group(1) or m.group(2) or m.group(3), 16)
    m = re.match(r"\?(\w+(?:@\w+)*)@@[A-Z]", name)
    if names and m:
        return names.get("::".join(reversed(m.group(1).split("@"))))
    return None


def load_names(csv_path):
    """engine/names.csv: name used in the sources -> address"""
    import csv
    return {r["name"]: int(r["address"], 16) for r in csv.DictReader(open(csv_path))} if os.path.exists(csv_path) else {}


def real_name(name):
    """EFoo::Construct -> EFoo::EFoo, EFoo::Destruct -> EFoo::~EFoo and no address behind overloads"""
    name = re.sub(r"_[0-9a-f]{8}$", "", name) if not name.startswith("Func_") else ""
    return re.sub(r"(\w+)::(Con|De)struct$", lambda m: "%s::%s%s" % (m.group(1), "~" if m.group(2) == "De" else "", m.group(1)), name)


def is_first_pass(obj):
    return obj.path.replace("\\", "/").split("/")[-2:-1] == ["firstpass"]


def find_strings(exe, s, limit=64):
    """addresses of a NUL terminated, 4 byte aligned string"""
    hits = []
    needle = s + b"\0"
    pos = exe.image.find(needle)
    while pos >= 0 and len(hits) < limit:
        if pos % 4 == 0 and (pos == 0 or exe.image[pos - 1] == 0):
            hits.append(exe.base + pos)
        pos = exe.image.find(needle, pos + 1)
    return hits


def find_string(exe, s):
    """address of a NUL terminated string, if it is in the image exactly once"""
    hits = find_strings(exe, s, 2)
    return hits[0] if len(hits) == 1 else None


def _find(exe, code, mask):
    a, b = longest_plain(code, mask)
    if b - a < 3 or (b - a < 6 and len(code) < 16):
        return []
    needle = code[a:b]
    hits = []
    pos = exe.text.find(needle)
    while pos >= 0:
        start = pos - a
        if start >= 0 and (exe.text_va + start) % 16 == 0:
            cand = exe.text[start:start + len(code)]
            if len(cand) == len(code) and all(m or x == y for x, y, m in zip(code, cand, mask)):
                hits.append(exe.text_va + start)
        pos = exe.text.find(needle, pos + 1)
    return hits


def targets(exe, fn, va):
    """symbol name -> absolute address for REL32/DIR32 relocations"""
    out = {}
    for off, size, name, typ in fn.relocs():
        raw = exe.at(va + off, 4)
        if len(raw) < 4:
            continue
        val = struct.unpack("<I", raw)[0]
        addend = struct.unpack_from("<i", fn.code, off)[0] if off + 4 <= len(fn.code) else 0
        val = (val - addend) & 0xFFFFFFFF
        if typ == 0x14:
            out[name] = (va + off + 4 + val) & 0xFFFFFFFF
        elif typ == 0x06:
            out[name] = val
    return out


class Known(dict):
    """known addresses; stdcall imports are looked up without their @N suffix"""

    def _strip(self, k):
        if isinstance(k, str) and k.startswith("__imp__") and "@" in k:
            return k[:k.rindex("@")]
        return k

    def get(self, k, d=None):
        if dict.__contains__(self, k):
            return dict.__getitem__(self, k)
        return dict.get(self, self._strip(k), d)

    def __contains__(self, k):
        return dict.__contains__(self, k) or dict.__contains__(self, self._strip(k))

    def __getitem__(self, k):
        if dict.__contains__(self, k):
            return dict.__getitem__(self, k)
        return dict.__getitem__(self, self._strip(k))


def run(exe, objs, known_in=None, init_starts=None, starts=(), names=None):
    known = Known(exe.imports)
    known.update(known_in or {})
    strtext = {}

    def consistent(n, v):
        """a literal may sit at several places with the same content, any of them will do"""
        if isinstance(n, str) and n.startswith("__real@"):
            # a literal and a constant with the same value (static const float) look the same
            value = bytes.fromhex(n[7:])[::-1]
            return exe.image[v - exe.base:v - exe.base + len(value)] == value
        s = strtext.get(n)
        if s is not None:
            o = v - exe.base
            return exe.image[o:o + len(s) + 1] == s + b"\0"
        return known.get(n, v) == v

    for obj in objs:
        strings = obj.strings()
        strtext.update(strings)
        found = {}
        for name, s in strings.items():
            hits = find_strings(exe, s)
            if len(hits) == 1 and len(s) >= 4:
                found[name] = hits[0]
            elif hits:
                found[name] = hits
        anchors = sorted(v for v in found.values() if isinstance(v, int))
        for name, v in found.items():
            if isinstance(v, int):
                known.setdefault(name, v)
            elif anchors:
                # strings of one object sit together; take the only hit close to the others
                near = [va for va in v if any(abs(va - a) < 0x400 for a in anchors)]
                if len(near) > 1:
                    # several hits close to other strings: take the closest one
                    dist = sorted((min(abs(va - a) for a in anchors), va) for va in near)
                    if dist[0][0] < dist[1][0]:
                        near = [dist[0][1]]
                if len(near) == 1:
                    known.setdefault(name, near[0])
    results = {}
    candidates = {}
    hit_targets = {}
    for obj in objs:
        for fn in obj.functions:
            for name in [fn.key] + [r[2] for r in fn.relocs()]:
                va = address_in_name(name, names if is_first_pass(obj) else None) if isinstance(name, str) else None
                if va is not None:
                    known[name] = va
            hits = find(exe, fn)
            candidates[(obj.path, fn.name)] = (fn, hits)
            hit_targets[(obj.path, fn.name)] = [(va, targets(exe, fn, va)) for va in hits]
    claimed = {}    # address -> name of the function there (COMDAT copies share it)
    by_section = {}
    for key, (fn, hits) in candidates.items():
        by_section.setdefault((key[0], fn.section.index), []).append((fn.offset, key))
    for v in by_section.values():
        v.sort()

    # MSVC puts every dynamic initializer (??__E) and atexit destructor (??__F) into a
    # section of its own. The linker keeps those of one object together and in order,
    # so a neighbour that is already matched tells where the next one sits.
    init_order = {}
    for key, (fn, hits) in candidates.items():
        if fn.name.startswith("??__E") or fn.name.startswith("??__F"):
            init_order.setdefault((key[0], fn.name[:5]), []).append((fn.section.index, key))
    for v in init_order.values():
        v.sort()
    init_pos = {}
    for v in init_order.values():
        for n, (_, key) in enumerate(v):
            init_pos[key] = (v, n)

    # Many files have the same constants from shared headers, their initializers look all the
    # same. engine/initializers.csv says where the ones of such a file start. The bytes and
    # everything they refer to still have to fit.
    starts = sorted(starts)
    for (path, kind), v in init_order.items():
        first = (init_starts or {}).get(object_name(path))
        if kind != "??__E" or first is None:
            continue
        i = starts.index(first)
        for n, (_, key) in enumerate(v):
            fn, hits = candidates[key]
            va = starts[i + n]
            cand = exe.at(va, fn.size)
            if len(cand) != fn.size or not all(m or x == y for x, y, m in zip(fn.code, cand, masked(fn))):
                continue
            t = targets(exe, fn, va)
            if va in claimed or not all(consistent(n, v) for n, v in t.items()):
                continue
            results[key] = va
            claimed[va] = fn.key
            known.setdefault(fn.key, va)
            for n2, v2 in t.items():
                known.setdefault(n2, v2)
    starts_sorted = sorted(set(va for fn, hits in candidates.values() for va in hits))

    def expected_init(key):
        if key not in init_pos:
            return None
        import bisect
        v, n = init_pos[key]
        if n + 1 < len(v) and v[n + 1][1] in results:
            nxt = results[v[n + 1][1]]
            i = bisect.bisect_left(starts_sorted, nxt)
            if i > 0:
                return starts_sorted[i - 1]
        if n > 0 and v[n - 1][1] in results:
            prv = results[v[n - 1][1]]
            i = bisect.bisect_right(starts_sorted, prv)
            if i < len(starts_sorted):
                return starts_sorted[i]
        return None

    def expected(key):
        """address from the closest matched function before it in the same section"""
        fn = candidates[key][0]
        best = None
        for off, other in by_section[(key[0], fn.section.index)]:
            if off >= fn.offset:
                break
            if other in results:
                best = results[other] + (fn.offset - off)
        if best is None:
            best = expected_init(key)
        return best

    changed = True
    use_order = False
    while changed or not use_order:
        if not changed:
            use_order = True
        changed = False
        for key, (fn, hits) in candidates.items():
            if key in results:
                continue
            if not hits and fn.key in known:
                # too short to search for, but a matched caller tells where it is
                va = known[fn.key]
                o = va - exe.text_va
                cand = exe.text[o:o + len(fn.code)] if 0 <= o else b''
                mask = masked(fn)
                if len(cand) == len(fn.code) and all(m or x == y for x, y, m in zip(fn.code, cand, mask)):
                    hits = [va]
                    candidates[key] = (fn, hits)
                    hit_targets[key] = [(va, targets(exe, fn, va))]
            ok = []
            for va, t in hit_targets[key]:
                if va in claimed and claimed[va] != fn.key:
                    continue
                if fn.key in known and known[fn.key] != va:
                    continue
                if not all(consistent(n, v) for n, v in t.items()):
                    continue
                ok.append((va, t))
                if len(ok) > 1:
                    break
            if len(ok) > 1 and use_order:
                exp = expected(key)
                ok = [x for x in ok if x[0] == exp][:1]
                if not ok:
                    # ok was cut at two entries, look through all hits again
                    ok = [(va, t) for va, t in hit_targets[key] if va == exp and claimed.get(va, fn.key) == fn.key
                          and all(consistent(n, v) for n, v in t.items())]
            if len(ok) == 1:
                va, t = ok[0]
                results[key] = va
                claimed[va] = fn.key
                known.setdefault(fn.key, va)
                for n, v in t.items():
                    known.setdefault(n, v)
                changed = True
    return results, candidates, known


def object_name(path):
    return "/".join(path.replace("\\", "/").split("/")[-2:])[:-4]


def load_init_starts(csv_path):
    import csv
    return {r["object"].rsplit(".", 1)[0]: int(r["start"], 16) for r in csv.DictReader(open(csv_path))}


def is_library(obj):
    return "msvcrt.lib" in obj.path.replace("\\", "/").split("/")


def run_library(exe, objs, known):
    """Objects from a .lib are already compiled, so a whole code section has to be
    in the executable as one piece. Sections with hardly any fixed bytes also need
    all their call targets to be known already."""
    results = {}
    candidates = {}
    for obj in objs:
        for fn in obj.functions:
            candidates[(obj.path, fn.name)] = (fn, [])
    changed = True
    while changed:
        changed = False
        for obj in objs:
            for sec in {fn.section.index: fn.section for fn in obj.functions}.values():
                fns = [fn for fn in obj.functions if fn.section is sec]
                if all((obj.path, fn.name) in results for fn in fns):
                    continue
                whole = Function(sec.name, sec, 0, len(sec.data), False)
                mask = masked(whole)
                a, b = longest_plain(sec.data, mask)
                needle = bytes(sec.data[a:b])
                hits = []
                pos = exe.text.find(needle)
                while pos >= 0:
                    cand = exe.text[pos - a:pos - a + len(sec.data)] if pos >= a else b""
                    if len(cand) == len(sec.data) and all(m or x == y for x, y, m in zip(sec.data, cand, mask)):
                        va = exe.text_va + pos - a
                        t = targets(exe, whole, va)
                        own = {fn.key: va + fn.offset for fn in fns}
                        if all(known.get(n, v) == v for d in (t, own) for n, v in d.items()) \
                                and (b - a >= 5 or all(n in known for n in t)):
                            hits.append((va, t))
                    pos = exe.text.find(needle, pos + 1)
                if len(hits) != 1:
                    continue
                va, t = hits[0]
                for fn in fns:
                    results[(obj.path, fn.name)] = va + fn.offset
                    known.setdefault(fn.key, va + fn.offset)
                for n, v in t.items():
                    known.setdefault(n, v)
                changed = True
    return results, candidates


def import_stubs(exe, rows):
    """jmp [import], the linker writes one for every DLL function that is called without dllimport"""
    out = []
    for r in rows:
        va = int(r["address"], 16)
        code = exe.at(va, 6)
        if int(r["size"]) == 6 and code[:2] == b"\xff\x25" and struct.unpack_from("<I", code, 2)[0] in exe.import_slots:
            out.append(va)
    return out


def load_starts(csv_path):
    import csv
    return sorted(int(r["address"], 16) for r in csv.DictReader(open(csv_path)))


def by_order(objs, results, known, starts):
    """Unmatched functions between two matched ones of the same object file
    take the exe functions in between, if the counts agree."""
    import bisect
    guess = {}
    for obj in objs:
        fns = sorted(obj.functions, key=lambda f: (f.section.index, f.offset))
        anchors = []
        for n, fn in enumerate(fns):
            va = results.get((obj.path, fn.name)) or known.get(fn.key)
            if va in starts_set(starts):
                anchors.append((n, va))
        for (n1, v1), (n2, v2) in zip(anchors, anchors[1:]):
            if fns[n1].section is not fns[n2].section:
                continue
            i1 = bisect.bisect_left(starts, v1)
            i2 = bisect.bisect_left(starts, v2)
            between = fns[n1 + 1:n2]
            if between and i2 - i1 - 1 == len(between):
                for k, fn in enumerate(between):
                    guess.setdefault(fn.key, starts[i1 + 1 + k])
    return guess


_starts_cache = {}
def starts_set(starts):
    key = id(starts)
    if key not in _starts_cache:
        _starts_cache[key] = set(starts)
    return _starts_cache[key]


def demangle(name):
    """short readable form of a symbol: _foo -> foo, ?bar@Cls@@... -> Cls::bar"""
    if name.startswith("??__E"):
        return "dynamic initializer for " + name[5:name.index("@@")]
    if name.startswith("??0") or name.startswith("??1"):
        cls = name[3:name.index("@@")].split("@")[0]
        return "%s::%s%s" % (cls, "~" if name[2] == "1" else "", cls)
    if name.startswith("?") and "@@" in name:
        return "::".join(reversed(name[1:name.index("@@")].split("@")))
    return name[1:] if name.startswith("_") else name


def main():
    import argparse
    import csv
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("exe")
    ap.add_argument("functions", help="engine/functions.csv")
    ap.add_argument("objs", nargs="+")
    ap.add_argument("--write", action="store_true", help="store matched names in functions.csv")
    ap.add_argument("-v", action="store_true", help="list every function")
    args = ap.parse_args()
    exe = Exe(args.exe)
    objs = [ObjFile(p) for p in args.objs]
    names = load_names(os.path.join(os.path.dirname(args.functions), "names.csv"))
    results, candidates, known = run(exe, [o for o in objs if not is_library(o)], None,
                                     load_init_starts(os.path.join(os.path.dirname(args.functions), "initializers.csv")),
                                     load_starts(args.functions), names)
    lib_results, lib_candidates = run_library(exe, [o for o in objs if is_library(o)], known)
    library = {path for path, _ in lib_candidates}
    results.update(lib_results)
    candidates.update(lib_candidates)
    cpp_objs = {o.path for o in objs if any(f.name.startswith("?") for f in o.functions)}
    per_obj = {}
    for (path, name), (fn, hits) in candidates.items():
        n = per_obj.setdefault(path, [0, 0])
        n[1] += 1
        if (path, name) in results:
            n[0] += 1
        if args.v:
            va = results.get((path, name))
            print("%-14s %-32s %s" % (path.split("/")[-1], name, "0x%08x" % va if va else "-"))
    for path in sorted(per_obj):
        print("%-14s %4d / %4d" % (path.split("/")[-1], per_obj[path][0], per_obj[path][1]))
    rows = list(csv.DictReader(open(args.functions)))
    stubs = import_stubs(exe, rows)
    if args.write:
        by_va = {int(r["address"], 16): r for r in rows}
        real = {va: real_name(n) for n, va in names.items()}
        for r in rows:
            if r.get("status") == "matching" and r.get("object") != "import" and not r["object"].startswith("firstpass/"):
                r["name"] = ""
            r["status"] = ""
            r["object"] = ""
        for (path, name), va in results.items():
            r = by_va.get(va)
            if r is None or r["status"] == "matching":
                continue
            short = demangle(name)
            if object_name(path).startswith("firstpass/") and address_in_name(name, names) is not None:
                if va in real:
                    r["name"] = real[va]
                elif not r["name"] and not short.startswith(("Class_", "Func_", "D_")):
                    r["name"] = short   # only the class is known
            elif address_in_name(name) is None:
                r["name"] = short
            r["status"] = "matching"
            parts = path.replace("\\", "/").split("/")
            r["object"] = "/".join(parts[-2:])[:-4] + ("" if path in library else ".cpp" if path in cpp_objs else ".c")
        for r in rows:
            if not r["name"] and not r["status"]:
                r["name"] = real.get(int(r["address"], 16), "")
        for va in stubs:
            by_va[va]["status"] = "matching"
            by_va[va]["object"] = "import"
        with open(args.functions, "w", newline="") as f:
            w = csv.DictWriter(f, ["address", "size", "origin", "name", "status", "object"], lineterminator="\n")
            w.writeheader()
            w.writerows(rows)
    total = len(rows)
    matched = set(results.values()) | set(stubs)
    done = sum(1 for r in rows if int(r["address"], 16) in matched)
    size = sum(int(r["size"]) for r in rows)
    done_size = sum(int(r["size"]) for r in rows if int(r["address"], 16) in matched)
    print("matching: %d of %d object functions" % (len(results), len(candidates)))
    first = {va for (path, _), va in results.items() if object_name(path).startswith("firstpass/")}
    first_size = sum(int(r["size"]) for r in rows if int(r["address"], 16) in first)
    print("first pass: %d functions, %.2f %% of the code (included below)" % (len(first), 100.0 * first_size / size))
    print("runtime:  %d functions from msvcrt.lib, %d import stubs" % (sum(1 for r in rows if int(r["address"], 16) in set(lib_results.values())), len(stubs)))
    print("code:     %d of %d bytes (%.2f %%)" % (done_size, size, 100.0 * done_size / size))
    print("engine:   %d of %d functions (%.2f %%)" % (done, total, 100.0 * done / total))


if __name__ == "__main__":
    main()
