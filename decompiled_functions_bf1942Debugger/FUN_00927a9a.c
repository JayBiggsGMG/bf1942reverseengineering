/*
 * Program: BF1942_r.exe
 * Function: FUN_00927a9a
 * Entry: 00927a9a
 * Naming: address-based
 */


void FUN_00927a9a(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_3[5];
  fVar4 = param_2[1];
  *param_1 = *param_2 * *param_3 + param_3[4] * param_2[1];
  param_1[1] = fVar3 * fVar4 + fVar1 * fVar2;
  return;
}


