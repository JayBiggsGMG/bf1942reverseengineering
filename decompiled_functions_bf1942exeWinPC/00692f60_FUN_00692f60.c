// Function: FUN_00692f60
// Address: 00692f60


void __thiscall FUN_00692f60(double *param_1,double *param_2,double *param_3)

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
  
  dVar1 = param_1[3];
  dVar2 = param_3[3];
  dVar3 = param_3[2];
  dVar4 = param_1[2];
  dVar5 = param_1[1];
  dVar6 = param_3[1];
  dVar7 = *param_3;
  dVar8 = *param_1;
  dVar9 = param_1[1];
  dVar10 = param_3[3];
  dVar11 = param_3[1];
  dVar12 = param_1[3];
  dVar13 = param_3[2];
  dVar14 = *param_1;
  dVar15 = *param_3;
  dVar16 = param_1[2];
  dVar17 = param_3[2];
  dVar18 = param_1[3];
  dVar19 = param_1[1];
  dVar20 = *param_3;
  dVar21 = param_3[3];
  dVar22 = param_1[2];
  dVar23 = param_3[1];
  dVar24 = *param_1;
  *param_2 = (*param_1 * param_3[3] + param_3[1] * param_1[2] + param_1[3] * *param_3) -
             param_3[2] * param_1[1];
  param_2[1] = (dVar13 * dVar14 + dVar11 * dVar12 + dVar9 * dVar10) - dVar15 * dVar16;
  param_2[2] = (dVar21 * dVar22 + dVar19 * dVar20 + dVar17 * dVar18) - dVar23 * dVar24;
  param_2[3] = dVar1 * dVar2 - (dVar7 * dVar8 + dVar5 * dVar6 + dVar3 * dVar4);
  return;
}


