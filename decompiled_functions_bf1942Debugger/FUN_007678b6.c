/*
 * Program: BF1942_r.exe
 * Function: FUN_007678b6
 * Entry: 007678b6
 * Naming: address-based
 */


void FUN_007678b6(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *in_ECX;
  
  dVar1 = in_ECX[3];
  dVar2 = param_2[3];
  dVar3 = param_2[2];
  dVar4 = in_ECX[2];
  dVar5 = in_ECX[1];
  dVar6 = param_2[1];
  dVar7 = *param_2;
  dVar8 = *in_ECX;
  dVar9 = in_ECX[1];
  dVar10 = param_2[3];
  dVar11 = param_2[1];
  dVar12 = in_ECX[3];
  dVar13 = param_2[2];
  dVar14 = *in_ECX;
  dVar15 = *param_2;
  dVar16 = in_ECX[2];
  dVar17 = param_2[2];
  dVar18 = in_ECX[3];
  dVar19 = in_ECX[1];
  dVar20 = *param_2;
  dVar21 = param_2[3];
  dVar22 = in_ECX[2];
  dVar23 = param_2[1];
  dVar24 = *in_ECX;
  *param_1 = (*in_ECX * param_2[3] + param_2[1] * in_ECX[2] + in_ECX[3] * *param_2) -
             param_2[2] * in_ECX[1];
  param_1[1] = (dVar13 * dVar14 + dVar11 * dVar12 + dVar9 * dVar10) - dVar15 * dVar16;
  param_1[2] = (dVar21 * dVar22 + dVar19 * dVar20 + dVar17 * dVar18) - dVar23 * dVar24;
  param_1[3] = dVar1 * dVar2 - (dVar7 * dVar8 + dVar5 * dVar6 + dVar3 * dVar4);
  return;
}


