#!/usr/bin/env python3
"""Write object files out of an MSVC .lib archive.

usage: libextract.py <lib> <output folder> [object name ...]

Without names every object is written.
"""
import os
import sys


def members(path):
    with open(path, "rb") as f:
        data = f.read()
    if data[:8] != b"!<arch>\n":
        raise ValueError("%s: not a .lib file" % path)
    pos = 8
    longnames = b""
    while pos + 60 <= len(data):
        header = data[pos:pos + 60]
        name = header[:16].decode("latin-1").strip()
        size = int(header[48:58])
        body = data[pos + 60:pos + 60 + size]
        if name == "//":
            longnames = body
        elif name[:1] == "/" and name[1:].isdigit():
            start = int(name[1:])
            name = longnames[start:longnames.index(b"\0", start)].decode("latin-1")
        # everything that doesn't start with the i386 machine type is an index or an import
        if name not in ("/", "//") and body[:2] == b"\x4c\x01":
            yield name.replace("\\", "/").rstrip("/").split("/")[-1], body
        pos += 60 + size + (size & 1)


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    lib, folder, wanted = sys.argv[1], sys.argv[2], set(sys.argv[3:])
    os.makedirs(folder, exist_ok=True)
    for name, body in members(lib):
        if not wanted or name in wanted:
            with open(os.path.join(folder, name), "wb") as f:
                f.write(body)


if __name__ == "__main__":
    main()
