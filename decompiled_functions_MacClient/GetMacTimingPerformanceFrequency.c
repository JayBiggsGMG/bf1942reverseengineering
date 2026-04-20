/*
 * Program: Battlefield 1942
 * Function: GetMacTimingPerformanceFrequency
 * Entry: 0000ad14
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetMacTimingPerformanceFrequency() */

double GetMacTimingPerformanceFrequency(void)

{
  if (DAT_0097e1f0 == 0.0) {
    InitMilliseconds();
  }
  return DAT_0097e1f0;
}


