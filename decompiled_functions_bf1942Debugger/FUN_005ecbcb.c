/*
 * Program: BF1942_r.exe
 * Function: FUN_005ecbcb
 * Entry: 005ecbcb
 * Naming: address-based
 */


void FUN_005ecbcb(float *param_1,float *param_2)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *in_ECX;
  
  fVar1 = in_ECX[3];
  fVar2 = *param_1;
  fVar3 = in_ECX[0xf];
  fVar4 = param_1[3];
  fVar5 = in_ECX[7];
  fVar6 = param_1[1];
  fVar7 = in_ECX[0xb];
  fVar8 = param_1[2];
  fVar9 = in_ECX[2];
  fVar10 = *param_1;
  fVar11 = in_ECX[0xe];
  fVar12 = param_1[3];
  fVar13 = in_ECX[6];
  fVar14 = param_1[1];
  fVar15 = in_ECX[10];
  fVar16 = param_1[2];
  fVar17 = in_ECX[1];
  fVar18 = *param_1;
  fVar19 = in_ECX[0xd];
  fVar20 = param_1[3];
  fVar21 = in_ECX[5];
  fVar22 = param_1[1];
  fVar23 = in_ECX[9];
  fVar24 = param_1[2];
  *param_2 = *param_1 * *in_ECX +
             in_ECX[8] * param_1[2] + in_ECX[4] * param_1[1] + in_ECX[0xc] * param_1[3];
  param_2[1] = fVar23 * fVar24 + fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18;
  param_2[2] = fVar15 * fVar16 + fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10;
  param_2[3] = fVar7 * fVar8 + fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return;
}


