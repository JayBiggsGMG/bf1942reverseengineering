/*
 * Program: BF1942_r.exe
 * Function: FUN_00aed57d
 * Entry: 00aed57d
 * Naming: address-based
 */


void FUN_00aed57d(void)

{
  if (DAT_00c75264 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aed589. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c75264 + 4))();
    return;
  }
  return;
}


