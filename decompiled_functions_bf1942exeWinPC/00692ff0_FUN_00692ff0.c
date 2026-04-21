// Function: FUN_00692ff0
// Address: 00692ff0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00692ff0(double *param_1,double *param_2)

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
  
  dVar14 = *param_1 * *param_1;
  dVar16 = param_1[1] * param_1[1];
  dVar13 = param_1[2] * param_1[2];
  dVar15 = _DAT_008dba48 / (param_1[3] * param_1[3] + dVar13 + dVar16 + dVar14);
  dVar1 = param_1[1];
  dVar2 = *param_1;
  dVar3 = param_1[2];
  dVar4 = *param_1;
  dVar5 = param_1[2];
  dVar6 = param_1[1];
  dVar7 = param_1[3];
  dVar8 = *param_1;
  dVar9 = param_1[3];
  dVar10 = param_1[1];
  dVar11 = param_1[3];
  dVar12 = param_1[2];
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined4 *)((int)param_2 + 0x6c) = 0;
  *param_2 = _DAT_008d1a60 - (dVar13 + dVar16) * dVar15;
  param_2[4] = (dVar1 * dVar2 - dVar11 * dVar12) * dVar15;
  param_2[8] = (dVar9 * dVar10 + dVar3 * dVar4) * dVar15;
  param_2[1] = (dVar11 * dVar12 + dVar1 * dVar2) * dVar15;
  param_2[5] = _DAT_008d1a60 - (dVar13 + dVar14) * dVar15;
  param_2[9] = (dVar5 * dVar6 - dVar7 * dVar8) * dVar15;
  param_2[2] = (dVar3 * dVar4 - dVar9 * dVar10) * dVar15;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)((int)param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[6] = (dVar7 * dVar8 + dVar5 * dVar6) * dVar15;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)((int)param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined4 *)((int)param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((int)param_2 + 0x7c) = 0x3ff00000;
  param_2[10] = _DAT_008d1a60 - (dVar16 + dVar14) * dVar15;
  return;
}


