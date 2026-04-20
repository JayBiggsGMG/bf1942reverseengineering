/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042116c
 * Entry: 0040252c
 * Naming: address-based
 */


float10 thunk_FUN_0042116c(void)

{
  int *piVar1;
  int *in_ECX;
  float10 fVar2;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x38))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0042118b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar2 = (float10)(**(code **)(*piVar1 + 0x1c))();
      return fVar2;
    }
  }
  return (float10)-1.0;
}


