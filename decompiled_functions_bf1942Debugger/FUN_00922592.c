/*
 * Program: BF1942_r.exe
 * Function: FUN_00922592
 * Entry: 00922592
 * Naming: address-based
 */


/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_00922592(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_00bf3c14; local_20 < &DAT_00bf3d14; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}


