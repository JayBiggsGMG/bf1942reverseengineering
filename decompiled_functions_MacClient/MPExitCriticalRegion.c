/*
 * Program: Battlefield 1942
 * Function: _MPExitCriticalRegion
 * Entry: 007af1b4
 * Naming: semantic
 */


void _MPExitCriticalRegion(void)

{
                    /* WARNING: Could not recover jumptable at 0x007af1d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_009512ac)();
  return;
}


