/*
 * Program: BF1942_r.exe
 * Function: FUN_00aed54d
 * Entry: 00aed54d
 * Naming: address-based
 */


void FUN_00aed54d(void)

{
  if (DAT_00c7523c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aed559. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c7523c + 4))();
    return;
  }
  return;
}


