/*
 * Program: BF1942_r.exe
 * Function: FUN_005d38e8
 * Entry: 005d38e8
 * Naming: address-based
 */


void FUN_005d38e8(float param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int in_ECX;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined1 local_40 [12];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  double local_14;
  int local_c;
  float *local_8;
  
  local_28 = 0.0;
  local_24 = 0.0;
  iVar8 = *(int *)(in_ECX + -0xc);
  local_20 = 0.0;
  if (*(char *)(in_ECX + -0x17) != '\0') {
    return;
  }
  (**(code **)(**(int **)(in_ECX + -0x2c) + 0x20))();
  local_c = *(int *)(DAT_00c54380 + 0x44);
  fVar3 = (float)local_c;
  if (local_c < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = param_1 - fVar3;
  local_14 = (double)fVar3;
  param_1 = 0.0;
  if (*(uint *)(in_ECX + -0x10) < 2) {
    puVar2 = (undefined4 *)(iVar8 * 0x38 + 0x14 + *(int *)(in_ECX + 0x18));
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  else {
    pfVar7 = (float *)(*(int *)(in_ECX + 0x18) + iVar8 * 0x38);
    pfVar6 = (float *)(*(int *)(in_ECX + 0x18) + (iVar8 - 1U & 0xf) * 0x38);
    param_1 = *pfVar7 - *pfVar6;
    if (param_1 <= 0.0) {
      pfVar7[5] = 0.0;
      pfVar7[6] = 0.0;
      pfVar7[7] = 0.0;
    }
    else {
      local_34 = pfVar7[2] - pfVar6[2];
      local_30 = pfVar7[3] - pfVar6[3];
      local_2c = pfVar7[4] - pfVar6[4];
      pfVar6 = (float *)thunk_FUN_004919c3(local_40,param_1 * 0.001);
      fVar3 = pfVar6[2];
      fVar4 = *pfVar6;
      pfVar7[6] = pfVar6[1];
      pfVar7[5] = fVar4;
      pfVar7[7] = fVar3;
      fVar3 = (float)local_14;
    }
  }
  iVar9 = *(int *)(in_ECX + 0x18);
  pfVar7 = (float *)(iVar8 * 0x38 + iVar9);
  local_8 = pfVar7;
  if (fVar3 <= *pfVar7) {
    cVar5 = FUN_005d3466(fVar3,&local_c,&param_1);
    if (cVar5 != '\0') {
      iVar8 = (int)param_1 * 0x38;
      pfVar6 = (float *)(iVar8 + iVar9);
      iVar9 = local_c * 0x38;
      pfVar1 = (float *)(iVar9 + *(int *)(in_ECX + 0x18));
      fVar3 = *pfVar6 - *pfVar1;
      pfVar7 = local_8;
      if ((0.0 < fVar3) && (fVar3 < 500.0)) {
        if (fVar3 < 1.0 == (fVar3 == 1.0)) {
          param_1 = ((float)local_14 - *pfVar1) / fVar3;
        }
        else {
          param_1 = 1.0;
        }
        local_1c = 0;
        local_18 = 0.0;
        local_14 = 0.0078125;
        thunk_FUN_004a2eb4(pfVar1 + 8,pfVar6 + 8,param_1);
        pfVar7 = (float *)(iVar9 + 8 + *(int *)(in_ECX + 0x18));
        pfVar1 = (float *)(iVar8 + 8 + *(int *)(in_ECX + 0x18));
        pfVar6 = &local_34;
        local_20 = pfVar1[2] - pfVar7[2];
        local_34 = (*pfVar1 - *pfVar7) * param_1 + *pfVar7;
        local_30 = (pfVar1[1] - pfVar7[1]) * param_1 + pfVar7[1];
        local_2c = (pfVar1[2] - pfVar7[2]) * param_1 + pfVar7[2];
        goto LAB_005d3bae;
      }
    }
  }
  else {
    fVar3 = fVar3 - *pfVar7;
    iVar8 = *(int *)(DAT_00c54380 + 0x48);
    fVar4 = (float)*(int *)(DAT_00c54380 + 0x48);
    if (iVar8 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (fVar3 < fVar4 != (fVar3 == fVar4)) {
      if ((param_1 == 0.0) && (param_1 = (float)iVar8, iVar8 < 0)) {
        param_1 = param_1 + 4.2949673e+09;
      }
      fVar3 = fVar3 / param_1;
      fVar4 = param_1 * 0.001;
      local_30 = fVar4 * pfVar7[6];
      local_2c = fVar4 * pfVar7[7];
      local_18 = fVar4 * pfVar7[5] * fVar3;
      local_14 = (double)CONCAT44(local_14._4_4_,local_30 * fVar3);
      local_28 = local_18 + pfVar7[2];
      local_24 = local_30 * fVar3 + pfVar7[3];
      pfVar6 = &local_28;
      local_20 = local_2c * fVar3 + pfVar7[4];
      goto LAB_005d3bae;
    }
  }
  pfVar6 = pfVar7 + 2;
LAB_005d3bae:
  FUN_005d0bd3(*pfVar6,pfVar6[1],pfVar6[2]);
  return;
}


