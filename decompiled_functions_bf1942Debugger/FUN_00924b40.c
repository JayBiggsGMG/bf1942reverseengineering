/*
 * Program: BF1942_r.exe
 * Function: FUN_00924b40
 * Entry: 00924b40
 * Naming: address-based
 */


void FUN_00924b40(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  param_2 = 1.0 / param_2;
  fVar1 = in_ECX[2];
  fVar2 = in_ECX[1];
  *param_1 = param_2 * *in_ECX;
  param_1[1] = param_2 * fVar2;
  param_1[2] = param_2 * fVar1;
  return;
}


