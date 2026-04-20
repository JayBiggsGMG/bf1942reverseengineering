/*
 * Program: BF1942_r.exe
 * Function: FUN_00aed56d
 * Entry: 00aed56d
 * Naming: address-based
 */


void FUN_00aed56d(void)

{
  if (DAT_00c75260 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aed579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c75260 + 4))();
    return;
  }
  return;
}


