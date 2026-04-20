/*
 * Program: BF1942_r.exe
 * Function: FUN_00767944
 * Entry: 00767944
 * Naming: address-based
 */


void FUN_00767944(double *param_1)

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
  double *in_ECX;
  
  dVar13 = *in_ECX * *in_ECX;
  dVar14 = in_ECX[1] * in_ECX[1];
  dVar16 = in_ECX[2] * in_ECX[2];
  dVar15 = 2.0 / (in_ECX[3] * in_ECX[3] + dVar16 + dVar14 + dVar13);
  dVar1 = in_ECX[1];
  dVar2 = *in_ECX;
  dVar3 = in_ECX[2];
  dVar4 = *in_ECX;
  dVar5 = in_ECX[2];
  dVar6 = in_ECX[1];
  dVar7 = in_ECX[3];
  dVar8 = *in_ECX;
  dVar9 = in_ECX[3];
  dVar10 = in_ECX[1];
  dVar11 = in_ECX[3];
  dVar12 = in_ECX[2];
  *param_1 = 1.0 - (dVar16 + dVar14) * dVar15;
  param_1[4] = (dVar1 * dVar2 - dVar11 * dVar12) * dVar15;
  param_1[8] = (dVar9 * dVar10 + dVar3 * dVar4) * dVar15;
  param_1[0xc] = 0.0;
  param_1[1] = (dVar11 * dVar12 + dVar1 * dVar2) * dVar15;
  param_1[5] = 1.0 - (dVar16 + dVar13) * dVar15;
  param_1[9] = (dVar5 * dVar6 - dVar7 * dVar8) * dVar15;
  param_1[0xd] = 0.0;
  param_1[2] = (dVar3 * dVar4 - dVar9 * dVar10) * dVar15;
  param_1[6] = (dVar7 * dVar8 + dVar5 * dVar6) * dVar15;
  param_1[10] = 1.0 - (dVar14 + dVar13) * dVar15;
  param_1[0xe] = 0.0;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}


