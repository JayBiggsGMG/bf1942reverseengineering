// Function: FUN_00693450
// Address: 00693450


void __thiscall FUN_00693450(double *param_1,double *param_2,double *param_3)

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
  undefined4 local_8;
  undefined4 uStack_4;
  
  dVar5 = (-(*param_3 * *param_1) - param_1[1] * param_3[1]) - param_1[2] * param_3[2];
  dVar9 = (param_3[3] * *param_1 + param_1[2] * param_3[1]) - param_1[1] * param_3[2];
  dVar7 = (param_3[3] * param_1[1] + param_3[2] * *param_1) - param_1[2] * *param_3;
  dVar8 = (param_1[1] * *param_3 + param_3[3] * param_1[2]) - param_3[1] * *param_1;
  dVar6 = dVar7 * *param_3 + ((dVar8 * param_3[3] - dVar5 * param_3[2]) - dVar9 * param_3[1]);
  dVar1 = param_3[3];
  dVar2 = *param_3;
  dVar3 = param_3[2];
  dVar4 = param_3[1];
  local_8 = SUB84(dVar6,0);
  param_2[1] = dVar9 * param_3[2] + ((dVar7 * param_3[3] - dVar5 * param_3[1]) - dVar8 * *param_3);
  uStack_4 = (undefined4)((ulonglong)dVar6 >> 0x20);
  *(undefined4 *)(param_2 + 2) = local_8;
  *param_2 = dVar8 * dVar4 + ((dVar9 * dVar1 - dVar5 * dVar2) - dVar7 * dVar3);
  *(undefined4 *)((int)param_2 + 0x14) = uStack_4;
  return;
}


