/*
 * Program: BF1942_r.exe
 * Function: FUN_005f719e
 * Entry: 005f719e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f719e(int *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  if (iVar2 == 0x9481) {
    local_c = ((float)in_ECX[0x1a] * (float)in_ECX[5] +
              (float)in_ECX[6] * (float)in_ECX[0x1b] + (float)in_ECX[7] * (float)in_ECX[0x1c]) -
              ((float)in_ECX[8] * (float)in_ECX[0x1a] +
              (float)in_ECX[9] * (float)in_ECX[0x1b] + (float)in_ECX[10] * (float)in_ECX[0x1c]);
    if (0.0 <= local_c) {
      if (1.0 < local_c) {
        local_c = 1.0;
      }
    }
    else {
      local_c = 0.0;
    }
    local_20 = local_c * (float)in_ECX[0x1a];
    local_10 = local_c * (float)in_ECX[0x1b];
    local_c = local_c * (float)in_ECX[0x1c];
    if (((local_20 != 0.0) || (local_10 != 0.0)) || (local_c != 0.0)) {
      local_14 = local_20;
      pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
      local_20 = local_20 + *pfVar3;
      local_1c = local_10 + pfVar3[1];
      local_18 = local_c + pfVar3[2];
      local_14 = local_20;
      local_10 = local_1c;
      local_c = local_18;
      (**(code **)(*param_1 + 0x30))(&local_20);
    }
    goto LAB_005f75c1;
  }
  (**(code **)(*in_ECX + 0x10))();
  iVar2 = thunk_FUN_0046e067();
  iVar4 = (**(code **)(*in_ECX + 0x10))();
  local_14 = (float)in_ECX[5];
  local_10 = (float)in_ECX[6];
  local_c = (float)in_ECX[7];
  if (iVar4 == iVar2) {
    if (((local_14 == 0.0) && (local_10 == 0.0)) && (local_c == 0.0)) goto LAB_005f75c1;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
    local_2c = local_14 + *pfVar3;
    fStack_28 = local_10 + pfVar3[1];
    fStack_24 = local_c + pfVar3[2];
    local_14 = local_2c;
    local_10 = fStack_28;
    local_c = fStack_24;
    (**(code **)(*param_1 + 0x30))(&local_2c);
    iVar2 = (**(code **)(**(int **)(in_ECX[4] + 0x4c) + 0xc))();
    if (iVar2 == 0x9493) {
LAB_005f74f7:
      piVar5 = (int *)thunk_FUN_0047ec56();
      iVar2 = piVar5[2];
      iVar4 = *piVar5;
      in_ECX[0x24] = piVar5[1];
      in_ECX[0x23] = iVar4;
      in_ECX[0x25] = iVar2;
    }
    else if (iVar2 == 0x9495) {
      iVar2 = thunk_FUN_004274dd();
      fVar1 = *(float *)(iVar2 + 0x20) * (float)in_ECX[0x1a] +
              (float)in_ECX[0x1b] * *(float *)(iVar2 + 0x24) +
              (float)in_ECX[0x1c] * *(float *)(iVar2 + 0x28);
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      if (fVar1 < -1.0) {
        fVar1 = -1.0;
      }
      FUN_0057f673(fVar1 * 10.0);
      pfVar3 = (float *)thunk_FUN_004274dd();
      fVar1 = (float)in_ECX[0x1a] * *pfVar3 +
              (float)in_ECX[0x1b] * pfVar3[1] + (float)in_ECX[0x1c] * pfVar3[2];
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      if (fVar1 < -1.0) {
        fVar1 = -1.0;
      }
      FUN_005f70f1(fVar1 * -10.0);
      goto LAB_005f74f7;
    }
    fVar1 = (float)in_ECX[0x2b] + 1.0;
    local_14 = _DAT_00bfbcc4 * (float)in_ECX[0xb] * fVar1;
    local_10 = _DAT_00bfbcc4 * (float)in_ECX[0xc] * fVar1;
    local_2c = local_14 * 0.5;
    fStack_28 = local_10 * 0.5;
    fStack_24 = _DAT_00bfbcc4 * (float)in_ECX[0xd] * fVar1 * 0.5;
    local_20 = local_2c;
    local_1c = fStack_28;
    local_18 = fStack_24;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
    local_20 = (float)in_ECX[0x23] + *pfVar3;
  }
  else {
    if (((local_14 == 0.0) && (local_10 == 0.0)) && (local_c == 0.0)) goto LAB_005f75c1;
    (**(code **)(*in_ECX + 0x10))();
    iVar2 = thunk_FUN_0046e067();
    local_8 = *(int **)(iVar2 + 0x60);
    pfVar3 = (float *)(**(code **)(*local_8 + 0x2c))();
    local_20 = local_14 + *pfVar3;
    local_1c = local_10 + pfVar3[1];
    local_18 = local_c + pfVar3[2];
    local_14 = local_20;
    local_10 = local_1c;
    local_c = local_18;
    (**(code **)(*local_8 + 0x30))(&local_20);
    fVar1 = (float)in_ECX[0x2b] + 1.0;
    local_20 = _DAT_00bfbcc4 * (float)in_ECX[0xb] * fVar1;
    local_1c = _DAT_00bfbcc4 * (float)in_ECX[0xc] * fVar1;
    local_2c = local_20 * 0.5;
    fStack_28 = local_1c * 0.5;
    fStack_24 = _DAT_00bfbcc4 * (float)in_ECX[0xd] * fVar1 * 0.5;
    local_14 = local_2c;
    local_10 = fStack_28;
    local_c = fStack_24;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
    local_20 = *pfVar3 + (float)in_ECX[0x23];
    param_1 = local_8;
  }
  local_1c = pfVar3[1] + (float)in_ECX[0x24];
  local_18 = pfVar3[2] + (float)in_ECX[0x25];
  local_14 = local_20;
  local_10 = local_1c;
  local_c = local_18;
  (**(code **)(*param_1 + 0x68))(&local_14,&local_2c);
LAB_005f75c1:
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  return;
}


