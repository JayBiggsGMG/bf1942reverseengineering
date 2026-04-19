// Function: FUN_0066d380
// Address: 0066d380


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall
FUN_0066d380(float *param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
            int param_7,float *param_8,float *param_9,char param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int local_20;
  float local_18 [6];
  
  local_18[0] = *param_6 - *param_5;
  local_18[1] = param_6[1] - param_5[1];
  local_18[2] = param_6[2] - param_5[2];
  if (((((local_18[0] == _DAT_008c41ac) && (local_18[1] == _DAT_008c41ac)) &&
       (local_18[2] == _DAT_008c41ac)) ||
      ((fVar3 = (*param_6 - *param_1) * *param_4 +
                (param_6[2] - param_1[2]) * param_4[2] + (param_6[1] - param_1[1]) * param_4[1],
       _DAT_008c41ac < fVar3 ||
       (fVar4 = (*param_5 - *param_1) * *param_4 +
                (param_5[2] - param_1[2]) * param_4[2] + (param_5[1] - param_1[1]) * param_4[1],
       fVar4 < _DAT_008c41ac != (fVar4 == _DAT_008c41ac))))) ||
     ((fVar1 = local_18[0] * *param_4 + local_18[2] * param_4[2] + local_18[1] * param_4[1],
      param_10 == '\0' && (_DAT_008c41ac <= fVar1)))) {
    return 0;
  }
  fVar4 = -(fVar4 / fVar1);
  if (_DAT_008dbe10 <= ABS(param_4[1])) {
    iVar7 = 2;
    local_20 = 1;
  }
  else {
    if (ABS(param_4[2]) <= _DAT_008d6434) {
      iVar6 = 1;
      iVar7 = 2;
      local_20 = 0;
      goto LAB_0066d4f3;
    }
    iVar7 = 1;
    local_20 = 2;
  }
  iVar6 = 0;
LAB_0066d4f3:
  *(float *)(param_7 + iVar6 * 4) = fVar4 * local_18[iVar6] + param_5[iVar6];
  fVar1 = fVar4 * local_18[iVar7] + param_5[iVar7];
  *(float *)(param_7 + iVar7 * 4) = fVar1;
  fVar2 = (*(float *)(param_2 + iVar7 * 4) - param_1[iVar7]) *
          (*(float *)(param_7 + iVar6 * 4) - param_1[iVar6]) -
          (fVar1 - param_1[iVar7]) * (*(float *)(param_2 + iVar6 * 4) - param_1[iVar6]);
  fVar5 = (*(float *)(param_3 + iVar7 * 4) - *(float *)(param_2 + iVar7 * 4)) *
          (*(float *)(param_7 + iVar6 * 4) - *(float *)(param_2 + iVar6 * 4)) -
          (fVar1 - *(float *)(param_2 + iVar7 * 4)) *
          (*(float *)(param_3 + iVar6 * 4) - *(float *)(param_2 + iVar6 * 4));
  if ((_DAT_008c41ac <= fVar2) || (fVar5 <= _DAT_008c41ac)) {
    if ((_DAT_008c41ac < fVar2) && (fVar5 < _DAT_008c41ac)) {
      return 0;
    }
    fVar1 = (param_1[iVar7] - *(float *)(param_3 + iVar7 * 4)) *
            (*(float *)(param_7 + iVar6 * 4) - *(float *)(param_3 + iVar6 * 4)) -
            (fVar1 - *(float *)(param_3 + iVar7 * 4)) *
            (param_1[iVar6] - *(float *)(param_3 + iVar6 * 4));
    if ((_DAT_008c41ac <= fVar2) || (fVar1 <= _DAT_008c41ac)) {
      if ((_DAT_008c41ac < fVar2) && (fVar1 < _DAT_008c41ac)) {
        return 0;
      }
      *(float *)(param_7 + local_20 * 4) = fVar4 * local_18[local_20] + param_5[local_20];
      *param_8 = fVar3;
      *param_9 = (fVar4 - _DAT_008c53c8) *
                 SQRT(local_18[0] * local_18[0] +
                      local_18[2] * local_18[2] + local_18[1] * local_18[1]);
      return 1;
    }
  }
  return 0;
}


