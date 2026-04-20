/*
 * Program: BF1942_r.exe
 * Function: FUN_00737068
 * Entry: 00737068
 * Naming: address-based
 */


void FUN_00737068(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *in_ECX;
  float *in_EDX;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float local_40;
  float *local_3c;
  float *local_38;
  float local_34 [4];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_c;
  float *local_8;
  
  pfVar2 = param_5;
  pfVar5 = param_1;
  local_1c = *in_EDX - *in_ECX;
  local_18 = in_EDX[1] - in_ECX[1];
  local_14 = in_EDX[2] - in_ECX[2];
  local_34[0] = local_1c;
  local_34[3] = *param_2 - *param_1;
  local_34[1] = local_18;
  local_24 = param_2[1] - param_1[1];
  local_34[2] = local_14;
  local_20 = param_2[2] - param_1[2];
  local_40 = local_34[3];
  local_3c = (float *)local_24;
  local_38 = (float *)local_20;
  param_1 = (float *)0x0;
  do {
    iVar6 = (int)param_1;
    local_c = (int)param_1;
    iVar7 = ((int)param_1 + 1) % 3;
    pfVar1 = local_34 + (int)param_1;
    if (*pfVar1 != 0.0) {
      local_8 = &local_40 + (int)param_1;
      if (((&local_40)[iVar7] * *pfVar1 - local_34[iVar7] * *local_8 != 0.0) ||
         (iVar7 = ((int)param_1 + 2) % 3,
         (&local_40)[iVar7] * *pfVar1 - local_34[iVar7] * *local_8 != 0.0)) break;
    }
    param_1 = (float *)((int)param_1 + 1);
  } while ((int)param_1 < 3);
  uVar8 = 3;
  if (param_1 == (float *)0x3) {
    local_3c = pfVar5;
    local_38 = param_2;
    do {
      fVar9 = (float10)FUN_00736f39((&local_40)[uVar8 & 0xfffffffe],&param_2);
      if (((0.0 <= (float)param_2) && ((float)param_2 < 1.0)) || (fVar9 == (float10)0.0)) {
        *pfVar2 = (float)fVar9;
        return;
      }
      if (fVar9 < (float10)*pfVar2) {
        *pfVar2 = (float)fVar9;
      }
      uVar8 = uVar8 - 1;
    } while (uVar8 < 0x80000000);
  }
  else {
    pfVar2 = local_34 + iVar6;
    fVar3 = ((pfVar5[iVar6] - in_ECX[iVar6]) * local_34[iVar7] +
            (in_ECX[iVar7] - pfVar5[iVar7]) * *pfVar2) /
            ((&local_40)[iVar7] * *pfVar2 - local_34[iVar7] * (&local_40)[iVar6]);
    param_2 = (float *)((fVar3 * (&local_40)[iVar6] + (pfVar5[iVar6] - in_ECX[iVar6])) / *pfVar2);
    *param_3 = (float)param_2;
    *param_4 = fVar3;
    if (0.0 <= fVar3) {
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    if (0.0 <= (float)param_2) {
      fVar4 = (float)param_2;
      if (1.0 < (float)param_2) {
        fVar4 = 1.0;
      }
    }
    else {
      fVar4 = 0.0;
    }
    local_34[0] = local_1c * fVar4 + *in_ECX;
    local_34[1] = local_18 * fVar4 + in_ECX[1];
    local_34[2] = local_14 * fVar4 + in_ECX[2];
    local_40 = local_34[3] * fVar3;
    local_3c = (float *)(local_24 * fVar3);
    local_38 = (float *)(local_20 * fVar3);
    local_24 = (float)local_3c + pfVar5[1];
    local_20 = (float)local_38 + pfVar5[2];
    fVar3 = local_34[0] - (local_40 + *pfVar5);
    fVar9 = (float10)thunk_FUN_004273e3(fVar3 * fVar3 +
                                        (local_34[1] - local_24) * (local_34[1] - local_24) +
                                        (local_34[2] - local_20) * (local_34[2] - local_20));
    *param_5 = (float)fVar9;
  }
  return;
}


