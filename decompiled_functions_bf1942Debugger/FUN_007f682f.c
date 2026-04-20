/*
 * Program: BF1942_r.exe
 * Function: FUN_007f682f
 * Entry: 007f682f
 * Naming: address-based
 */


void FUN_007f682f(int param_1,int param_2)

{
  float *pfVar1;
  int *in_ECX;
  
  pfVar1 = (float *)(*(int *)(in_ECX[1] + param_2 * 4) + param_1 * 4);
  *pfVar1 = (1.0 - *pfVar1) * *(float *)(*in_ECX + 8 + param_1 * 0xc) + *pfVar1;
  return;
}


