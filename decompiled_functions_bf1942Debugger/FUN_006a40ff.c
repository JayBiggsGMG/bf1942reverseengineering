/*
 * Program: BF1942_r.exe
 * Function: FUN_006a40ff
 * Entry: 006a40ff
 * Naming: address-based
 */


void FUN_006a40ff(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = in_ECX[3];
  fVar2 = param_2[3];
  fVar3 = in_ECX[2];
  fVar4 = param_2[2];
  fVar5 = in_ECX[1];
  fVar6 = param_2[1];
  *param_1 = *in_ECX - *param_2;
  param_1[1] = fVar5 - fVar6;
  param_1[2] = fVar3 - fVar4;
  param_1[3] = fVar1 - fVar2;
  return;
}


