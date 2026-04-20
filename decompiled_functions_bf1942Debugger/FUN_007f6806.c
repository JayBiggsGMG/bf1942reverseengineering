/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6806
 * Entry: 007f6806
 * Naming: address-based
 */


void FUN_007f6806(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  int *in_ECX;
  
  pfVar1 = (float *)(*(int *)(in_ECX[1] + param_3 * 4) + param_1 * 4);
  *pfVar1 = (1.0 - *pfVar1) * *(float *)(*in_ECX + 8 + param_1 * 0xc) * param_2 + *pfVar1;
  return;
}


