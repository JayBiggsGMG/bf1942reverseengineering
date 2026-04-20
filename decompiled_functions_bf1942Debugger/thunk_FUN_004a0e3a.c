/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0e3a
 * Entry: 0040c1c6
 * Naming: address-based
 */


void thunk_FUN_004a0e3a(float *param_1)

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
  
  fVar3 = 2.0 / (in_ECX[3] * in_ECX[3] +
                in_ECX[2] * in_ECX[2] + in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX);
  fVar9 = fVar3 * in_ECX[1];
  fVar8 = fVar3 * in_ECX[2];
  fVar10 = fVar3 * *in_ECX * in_ECX[3];
  fVar1 = in_ECX[3];
  fVar2 = in_ECX[3];
  fVar11 = fVar3 * *in_ECX * *in_ECX;
  fVar3 = *in_ECX;
  fVar4 = *in_ECX;
  fVar5 = in_ECX[1];
  fVar6 = in_ECX[1];
  fVar7 = in_ECX[2];
  *param_1 = 1.0 - (fVar8 * fVar7 + fVar9 * fVar5);
  param_1[4] = fVar9 * fVar3 + fVar8 * fVar2;
  param_1[8] = fVar8 * fVar4 - fVar9 * fVar1;
  param_1[1] = fVar9 * fVar3 - fVar8 * fVar2;
  param_1[5] = 1.0 - (fVar8 * fVar7 + fVar11);
  param_1[9] = fVar8 * fVar6 + fVar10;
  param_1[2] = fVar8 * fVar4 + fVar9 * fVar1;
  param_1[6] = fVar8 * fVar6 - fVar10;
  param_1[10] = 1.0 - (fVar9 * fVar5 + fVar11);
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xf] = 1.0;
  param_1[0xb] = 0.0;
  param_1[7] = 0.0;
  param_1[3] = 0.0;
  return;
}


