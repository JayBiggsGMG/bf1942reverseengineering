/*
 * Program: BF1942_r.exe
 * Function: FUN_0061badf
 * Entry: 0061badf
 * Naming: address-based
 */


void FUN_0061badf(void)

{
  int *piVar1;
  
  if (DAT_00c06104 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0061bafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x2ac))();
      return;
    }
  }
  return;
}


