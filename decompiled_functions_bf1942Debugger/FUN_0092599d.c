/*
 * Program: BF1942_r.exe
 * Function: FUN_0092599d
 * Entry: 0092599d
 * Naming: address-based
 */


void FUN_0092599d(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = in_ECX[3];
  fVar2 = in_ECX[2];
  fVar3 = in_ECX[1];
  *param_1 = param_2 * *in_ECX;
  param_1[1] = param_2 * fVar3;
  param_1[2] = param_2 * fVar2;
  param_1[3] = param_2 * fVar1;
  return;
}


