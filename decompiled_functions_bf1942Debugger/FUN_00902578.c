/*
 * Program: BF1942_r.exe
 * Function: FUN_00902578
 * Entry: 00902578
 * Naming: address-based
 */


float10 FUN_00902578(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  undefined4 unaff_retaddr;
  
  if ((*(int **)(in_ECX + 8) == (int *)0x0) || (*(int *)(in_ECX + 0xc) == 0)) {
LAB_009025bf:
    fVar1 = (float10)0.0;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    if (fVar1 == (float10)0.0) {
      fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0xc) + 0x5c))(unaff_retaddr);
      if (fVar1 == (float10)0.0) goto LAB_009025bf;
    }
    fVar1 = (float10)1.0;
  }
  return fVar1;
}


