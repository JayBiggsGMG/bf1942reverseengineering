// Function: FUN_006931f0
// Address: 006931f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_006931f0(undefined4 *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  undefined8 local_20;
  double local_18;
  double local_10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3ff00000;
  dVar7 = SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2) *
          SQRT(param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3);
  if (_DAT_00919058 < ABS(dVar7)) {
    dVar1 = *param_2;
    dVar2 = *param_3;
    dVar3 = param_2[2];
    dVar4 = param_3[2];
    dVar5 = param_2[1];
    dVar6 = param_3[1];
    fVar10 = (float10)_CIacos();
    local_20 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
    local_18 = param_2[2] * *param_3 - param_3[2] * *param_2;
    local_10 = param_3[1] * *param_2 - param_2[1] * *param_3;
    if (((dVar5 * dVar6 + dVar3 * dVar4 + dVar1 * dVar2) / dVar7 < _DAT_008d2a78) &&
       (SQRT(local_20 * local_20 + local_18 * local_18 + local_10 * local_10) < _DAT_00919058)) {
      iVar8 = FUN_00693530();
      uVar9 = (iVar8 + 1U) % 3;
      (&local_20)[iVar8] = -param_2[uVar9];
      (&local_20)[uVar9] = param_2[iVar8];
      uVar9 = (iVar8 + 2U) % 3;
      *(undefined4 *)(&local_20 + uVar9) = 0;
      *(undefined4 *)((int)&local_20 + uVar9 * 8 + 4) = 0;
    }
    FUN_00693100(&local_20,(double)fVar10);
  }
  return param_1;
}


