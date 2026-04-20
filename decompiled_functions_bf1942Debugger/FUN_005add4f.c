/*
 * Program: BF1942_r.exe
 * Function: FUN_005add4f
 * Entry: 005add4f
 * Naming: address-based
 */


void FUN_005add4f(void)

{
  if (DAT_00c6aeac != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005add5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c6aeac + 0x34))();
    return;
  }
  return;
}


