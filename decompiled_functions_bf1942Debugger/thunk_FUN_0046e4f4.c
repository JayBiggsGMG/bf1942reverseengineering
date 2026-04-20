/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e4f4
 * Entry: 0040a989
 * Naming: address-based
 */


void thunk_FUN_0046e4f4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = param_2[1];
  fVar2 = in_ECX[1];
  fVar3 = param_2[2];
  fVar4 = in_ECX[2];
  *param_1 = *param_2 - *in_ECX;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return;
}


