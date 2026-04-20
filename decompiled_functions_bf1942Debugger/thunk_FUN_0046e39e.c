/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e39e
 * Entry: 00407824
 * Naming: address-based
 */


void thunk_FUN_0046e39e(float *param_1,float *param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float *in_ECX;
  
  fVar1 = in_ECX[2];
  fVar2 = *param_1;
  fVar3 = in_ECX[10];
  fVar4 = param_1[2];
  fVar5 = in_ECX[6];
  fVar6 = param_1[1];
  fVar7 = in_ECX[0xe];
  fVar8 = in_ECX[1];
  fVar9 = *param_1;
  fVar10 = in_ECX[9];
  fVar11 = param_1[2];
  fVar12 = in_ECX[5];
  fVar13 = param_1[1];
  fVar14 = in_ECX[0xd];
  *param_2 = *param_1 * *in_ECX + in_ECX[4] * param_1[1] + in_ECX[8] * param_1[2] + in_ECX[0xc];
  param_2[1] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 + fVar14;
  param_2[2] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2 + fVar7;
  return;
}


