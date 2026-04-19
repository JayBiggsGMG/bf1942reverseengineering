// Function: FUN_007c1100
// Address: 007c1100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
FUN_007c1100(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float *local_78;
  uint local_74;
  int local_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [4];
  float local_20;
  undefined4 local_1c [2];
  float local_14;
  float local_8;
  
  pfVar6 = local_60 + 5;
  iVar9 = 3;
  do {
    pfVar6[-2] = 0.0;
    pfVar6[-1] = 0.0;
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 3;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  puVar7 = local_1c;
  iVar9 = 3;
  do {
    puVar7[-2] = 0;
    puVar7[-1] = 0;
    *puVar7 = 0;
    puVar7 = puVar7 + 3;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_74 = 0;
  local_20 = param_1[4] - param_1[1];
  local_60[3] = (param_1[5] - param_1[2]) * param_1[10] - local_20 * param_1[0xb];
  local_50 = (param_1[3] - *param_1) * param_1[0xb] - (param_1[5] - param_1[2]) * param_1[9];
  local_4c = local_20 * param_1[9] - (param_1[3] - *param_1) * param_1[10];
  local_30[0] = -(local_4c * param_1[2] + local_60[3] * *param_1 + local_50 * param_1[1]);
  local_14 = param_1[7] - param_1[4];
  local_48 = (param_1[8] - param_1[5]) * param_1[10] - local_14 * param_1[0xb];
  local_44 = (param_1[6] - param_1[3]) * param_1[0xb] - (param_1[8] - param_1[5]) * param_1[9];
  iVar9 = 2;
  local_40 = local_14 * param_1[9] - (param_1[6] - param_1[3]) * param_1[10];
  local_64 = 3;
  local_30[1] = -(local_48 * param_1[3] + local_44 * param_1[4] + local_40 * param_1[5]);
  local_8 = param_1[1] - param_1[7];
  local_3c = (param_1[2] - param_1[8]) * param_1[10] - local_8 * param_1[0xb];
  local_38 = (*param_1 - param_1[6]) * param_1[0xb] - (param_1[2] - param_1[8]) * param_1[9];
  local_34 = local_8 * param_1[9] - (*param_1 - param_1[6]) * param_1[10];
  local_78 = local_30;
  pfVar6 = local_60 + 4;
  local_30[2] = -(local_3c * param_1[6] + local_38 * param_1[7] + local_34 * param_1[8]);
  do {
    fVar1 = *pfVar6 * param_3[1] + param_3[2] * pfVar6[1] + *param_3 * pfVar6[-1];
    if ((float)_DAT_008d5c08 <= ABS(fVar1)) {
      iVar8 = (iVar9 + -1) % 3;
      fVar1 = (_DAT_008c41e8 / fVar1) *
              (*param_2 * pfVar6[-1] + param_2[1] * *pfVar6 + param_2[2] * pfVar6[1] + *local_78);
      fVar5 = fVar1 * *param_3 + *param_2;
      fVar2 = fVar1 * param_3[1] + param_2[1];
      fVar3 = fVar1 * param_3[2] + param_2[2];
      fVar4 = fVar5 * local_60[iVar8 * 3 + 3] +
              fVar2 * local_60[iVar8 * 3 + 4] + fVar3 * local_60[iVar8 * 3 + 5] + local_30[iVar8];
      if ((fVar4 < _DAT_008c41ac != (fVar4 == _DAT_008c41ac)) &&
         (iVar8 = iVar9 % 3,
         fVar2 = fVar5 * local_60[iVar8 * 3 + 3] +
                 fVar2 * local_60[iVar8 * 3 + 4] + fVar3 * local_60[iVar8 * 3 + 5] + local_30[iVar8]
         , fVar2 < _DAT_008c41ac != (fVar2 == _DAT_008c41ac))) {
        local_60[local_74] = fVar1;
        local_74 = local_74 + 1;
      }
    }
    local_78 = local_78 + 1;
    pfVar6 = pfVar6 + 3;
    iVar9 = iVar9 + 1;
    local_64 = local_64 + -1;
  } while (local_64 != 0);
  if (1 < local_74) {
    FUN_007c0e80();
    *param_4 = local_60[0];
    if (local_74 != 3) {
      *param_5 = local_60[1];
      return 1;
    }
    *param_5 = local_60[2];
    return 1;
  }
  return 0;
}


