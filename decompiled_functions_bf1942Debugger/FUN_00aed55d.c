/*
 * Program: BF1942_r.exe
 * Function: FUN_00aed55d
 * Entry: 00aed55d
 * Naming: address-based
 */


void FUN_00aed55d(void)

{
  if (DAT_00c7525c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00aed569. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_00c7525c + 4))();
    return;
  }
  return;
}


