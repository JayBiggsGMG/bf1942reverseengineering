// Function: FUN_00461580
// Address: 00461580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00461580(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  fVar3 = param_2[5] + *param_2 + param_2[10];
  if (_DAT_008c41ac < fVar3) {
    fVar3 = SQRT(fVar3 + _DAT_008c53c8);
    param_1[3] = _DAT_008c4220 * fVar3;
    fVar3 = _DAT_008c4220 / fVar3;
    *param_1 = (param_2[9] - param_2[6]) * fVar3;
    param_1[1] = (param_2[2] - param_2[8]) * fVar3;
    param_1[2] = (param_2[4] - param_2[1]) * fVar3;
    return;
  }
  uVar4 = (uint)(*param_2 < param_2[5]);
  if (param_2[uVar4 * 5] < param_2[10]) {
    uVar4 = 2;
  }
  iVar1 = *(int *)(&DAT_009576c8 + uVar4 * 4);
  iVar2 = *(int *)(&DAT_009576c8 + iVar1 * 4);
  fVar3 = SQRT((param_2[uVar4 * 5] - (param_2[iVar2 * 5] + param_2[iVar1 * 5])) + _DAT_008c53c8);
  param_1[uVar4] = _DAT_008c4220 * fVar3;
  fVar3 = _DAT_008c4220 / fVar3;
  param_1[3] = (param_2[iVar1 + iVar2 * 4] - param_2[iVar2 + iVar1 * 4]) * fVar3;
  param_1[iVar1] = (param_2[uVar4 + iVar1 * 4] + param_2[iVar1 + uVar4 * 4]) * fVar3;
  param_1[iVar2] = (param_2[uVar4 + iVar2 * 4] + param_2[iVar2 + uVar4 * 4]) * fVar3;
  return;
}


