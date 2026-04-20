/*
 * Program: BF1942_r.exe
 * Function: FUN_00767eae
 * Entry: 00767eae
 * Naming: address-based
 */


void FUN_00767eae(double *param_1,double *param_2)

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
  double *in_ECX;
  
  dVar9 = (-(*param_2 * *in_ECX) - in_ECX[1] * param_2[1]) - in_ECX[2] * param_2[2];
  dVar10 = (param_2[3] * *in_ECX + in_ECX[2] * param_2[1]) - in_ECX[1] * param_2[2];
  dVar11 = (param_2[3] * in_ECX[1] + param_2[2] * *in_ECX) - in_ECX[2] * *param_2;
  dVar12 = (in_ECX[1] * *param_2 + param_2[3] * in_ECX[2]) - param_2[1] * *in_ECX;
  dVar1 = param_2[3];
  dVar2 = param_2[2];
  dVar3 = param_2[1];
  dVar4 = *param_2;
  dVar5 = param_2[3];
  dVar6 = param_2[1];
  dVar7 = *param_2;
  dVar8 = param_2[2];
  *param_1 = dVar12 * param_2[1] + ((dVar10 * param_2[3] - dVar9 * *param_2) - dVar11 * param_2[2]);
  param_1[1] = dVar10 * dVar8 + ((dVar11 * dVar5 - dVar9 * dVar6) - dVar12 * dVar7);
  param_1[2] = dVar11 * dVar4 + ((dVar12 * dVar1 - dVar9 * dVar2) - dVar10 * dVar3);
  return;
}


