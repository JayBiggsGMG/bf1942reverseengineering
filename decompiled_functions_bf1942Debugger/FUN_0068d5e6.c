/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d5e6
 * Entry: 0068d5e6
 * Naming: address-based
 */


void FUN_0068d5e6(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = in_ECX[4];
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[5];
  fVar4 = in_ECX[2];
  *param_1 = in_ECX[3] - *in_ECX;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return;
}


