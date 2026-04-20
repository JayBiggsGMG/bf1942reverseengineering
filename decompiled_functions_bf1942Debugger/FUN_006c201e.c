/*
 * Program: BF1942_r.exe
 * Function: FUN_006c201e
 * Entry: 006c201e
 * Naming: address-based
 */


void FUN_006c201e(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = param_2[3];
  fVar2 = in_ECX[3];
  fVar3 = param_2[2];
  fVar4 = in_ECX[2];
  fVar5 = param_2[1];
  fVar6 = in_ECX[1];
  *param_1 = *param_2 + *in_ECX;
  param_1[1] = fVar5 + fVar6;
  param_1[2] = fVar3 + fVar4;
  param_1[3] = fVar1 + fVar2;
  return;
}


