/*
 * Program: BF1942_r.exe
 * Function: FUN_00aed513
 * Entry: 00aed513
 * Naming: address-based
 */


void FUN_00aed513(void)

{
  if (DAT_00c75128 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aed51f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c75128 + 4))();
    return;
  }
  return;
}


