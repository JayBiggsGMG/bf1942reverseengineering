/*
 * Program: BF1942_r.exe
 * Function: FUN_005d18b3
 * Entry: 005d18b3
 * Naming: address-based
 */


void FUN_005d18b3(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_ECX;
  float *in_EDX;
  
  fVar1 = param_3 * param_3;
  fVar9 = fVar1 * param_3;
  fVar11 = ((fVar9 + fVar9) - fVar1 * 3.0) + 1.0;
  fVar10 = fVar1 * 3.0 - (fVar9 + fVar9);
  param_3 = (fVar9 - (fVar1 + fVar1)) + param_3;
  fVar9 = fVar9 - fVar1;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = in_EDX[1];
  fVar4 = in_EDX[2];
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = in_ECX[1];
  fVar8 = in_ECX[2];
  *param_4 = fVar11 * *in_ECX + fVar10 * *param_1 + param_3 * *in_EDX + fVar9 * *param_2;
  param_4[1] = fVar11 * fVar7 + fVar10 * fVar5 + param_3 * fVar3 + fVar9 * fVar1;
  param_4[2] = fVar11 * fVar8 + fVar10 * fVar6 + param_3 * fVar4 + fVar9 * fVar2;
  return;
}


