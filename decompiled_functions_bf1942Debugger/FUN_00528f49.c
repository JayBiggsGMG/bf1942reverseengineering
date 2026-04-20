/*
 * Program: BF1942_r.exe
 * Function: FUN_00528f49
 * Entry: 00528f49
 * Naming: address-based
 */


void FUN_00528f49(void)

{
  if (DAT_00c283e8 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00528f55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c283e8 + 4))();
    return;
  }
  return;
}


