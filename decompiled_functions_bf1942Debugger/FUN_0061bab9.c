/*
 * Program: BF1942_r.exe
 * Function: FUN_0061bab9
 * Entry: 0061bab9
 * Naming: address-based
 */


void FUN_0061bab9(void)

{
  int *piVar1;
  
  if (DAT_00c06104 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0061bad6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x2a8))();
      return;
    }
  }
  return;
}


