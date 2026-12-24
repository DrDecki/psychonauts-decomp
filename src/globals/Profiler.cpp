// Globals of Profiler.cpp.

#include "globals.h"

double GetTicksPerSecond();

double g_ticksPerSecond = GetTicksPerSecond();

EProfileZone g_zTimerUpdate("TimerUpdate", ZONE_UPDATE, false);
EProfileZone g_zTheUnchartedZone(UNCHARTED);

EProfileZone::EProfileZone(const char *name, EZoneType type, bool bShow)
{
}

EProfileZone::EProfileZone(EUncharted)
{
}
