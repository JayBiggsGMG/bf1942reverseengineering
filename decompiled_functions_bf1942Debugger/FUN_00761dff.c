/*
 * Program: BF1942_r.exe
 * Function: FUN_00761dff
 * Entry: 00761dff
 * Naming: address-based
 */


void FUN_00761dff(int param_1,int param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined4 local_c8 [16];
  undefined4 local_88 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34 [4];
  float local_24 [6];
  int local_c;
  float local_8;
  
  if (param_3 == (int *)0x0) {
    return;
  }
  local_c = in_ECX;
  puVar9 = (undefined4 *)(**(code **)(*param_3 + 0x3c))();
  puVar12 = local_88;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  FUN_00761441();
  FUN_005b9588();
  puVar9 = (undefined4 *)(**(code **)(*param_4 + 0x60))();
  puVar12 = local_c8;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  pfVar10 = (float *)(**(code **)(*param_3 + 0x34))();
  local_48 = *pfVar10;
  local_24[5] = 0.0;
  fStack_44 = pfVar10[1];
  fStack_40 = pfVar10[2];
  thunk_FUN_0046e39e(&local_48,local_24 + 3);
  fVar4 = local_24[5] * *(float *)(in_ECX + 0x40);
  local_34[0] = 0.0;
  local_34[1] = 0.0;
  local_34[2] = 0.0;
  local_24[0] = 0.0;
  local_24[1] = 0.0;
  local_24[2] = 0.0;
  thunk_FUN_0046e39e(param_1,local_34);
  thunk_FUN_0046e39e(param_2,local_24);
  local_48 = local_34[0];
  fStack_44 = local_34[1];
  fStack_40 = local_34[2];
  pfVar10 = (float *)thunk_FUN_0046e4f4(local_24 + 3,local_24);
  local_24[1] = pfVar10[1];
  local_24[0] = *pfVar10;
  local_24[2] = pfVar10[2];
  param_2 = 0;
  fVar5 = *(float *)(in_ECX + 0x3c) / *(float *)(in_ECX + 0x44);
  param_1 = 2;
  do {
    iVar11 = (param_1 + -1) % 3;
    fVar2 = local_24[param_1 % 3];
    fVar3 = local_24[iVar11];
    pfVar10 = local_24 + param_2;
    pfVar1 = local_34 + param_2;
    fVar6 = (fVar2 * fVar2 + fVar3 * fVar3) - *pfVar10 * *pfVar10 * fVar5 * fVar5;
    fVar7 = *pfVar1 - fVar4;
    local_8 = (local_24[param_1 % 3] * local_34[param_1 % 3] + local_34[iVar11] * local_24[iVar11])
              - fVar7 * *pfVar10 * fVar5 * fVar5;
    local_8 = local_8 + local_8;
    fVar2 = local_34[param_1 % 3];
    fVar3 = local_34[iVar11];
    local_34[3] = (local_8 * local_8) / (fVar6 * fVar6 * 4.0) -
                  ((fVar2 * fVar2 + fVar3 * fVar3) - fVar7 * fVar7 * fVar5 * fVar5) / fVar6;
    if (0.0 <= local_34[3]) {
      local_8 = local_8 / (fVar6 + fVar6);
      fVar13 = (float10)thunk_FUN_004273e3(local_34[3]);
      local_3c = (float)(fVar13 - (float10)local_8);
      local_8 = -local_8;
      fVar13 = (float10)thunk_FUN_004273e3(local_34[3]);
      local_38 = (float)((float10)local_8 - fVar13);
      fVar2 = local_3c * *pfVar10 + *pfVar1;
      if (((fVar2 < fVar4) && ((1.0 - *(float *)(local_c + 0x44)) * fVar4 < fVar2)) ||
         ((fVar2 = local_38 * *pfVar10 + *pfVar1, fVar2 < fVar4 &&
          ((1.0 - *(float *)(local_c + 0x44)) * fVar4 < fVar2)))) break;
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_1 < 5);
  if (param_2 == 0) {
    local_24[3] = 1.0;
    local_24[4] = 0.0;
LAB_0076209f:
    local_24[5] = 0.0;
  }
  else {
    if (param_2 == 1) {
      local_24[3] = 0.0;
      local_24[4] = 1.0;
      goto LAB_0076209f;
    }
    if (param_2 != 2) goto LAB_007620b0;
    local_24[3] = 0.0;
    local_24[4] = 0.0;
    local_24[5] = 1.0;
  }
  *(float *)(local_c + 0x50) = local_24[3];
  *(float *)(local_c + 0x54) = local_24[4];
  *(float *)(local_c + 0x58) = local_24[5];
LAB_007620b0:
  cVar8 = FUN_00734dd3(fVar4 * *(float *)(local_c + 0x3c),&local_3c);
  if (cVar8 == '\0') {
    if (param_2 != 3) {
      *(int *)(local_c + 0x48) = param_2;
      *(undefined1 *)(local_c + 0x4c) = 1;
    }
  }
  else {
    *(undefined4 *)(local_c + 0x48) = 3;
    *(undefined1 *)(local_c + 0x4d) = 1;
  }
  return;
}


