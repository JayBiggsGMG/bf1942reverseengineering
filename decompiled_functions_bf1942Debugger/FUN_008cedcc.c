/*
 * Program: BF1942_r.exe
 * Function: FUN_008cedcc
 * Entry: 008cedcc
 * Naming: address-based
 */


void FUN_008cedcc(float *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  float *in_ECX;
  float fVar3;
  float *in_EDX;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  
  if (in_EDX[1] <= in_ECX[1]) {
    if (in_EDX[1] < param_1[1]) {
      local_20 = *in_EDX;
      local_1c = in_EDX[1];
      if (param_1[1] <= in_ECX[1]) {
        fVar5 = *in_ECX;
        fVar4 = *param_1;
        local_14 = param_1[1];
        fVar3 = in_ECX[1];
      }
      else {
        fVar4 = *in_ECX;
        local_14 = in_ECX[1];
        fVar5 = *param_1;
        fVar3 = param_1[1];
      }
      goto LAB_008cee81;
    }
    local_20 = *param_1;
    fVar5 = *in_ECX;
    fVar3 = in_ECX[1];
    local_1c = param_1[1];
LAB_008cee7c:
    fVar4 = *in_EDX;
    local_14 = in_EDX[1];
  }
  else {
    if (param_1[1] <= in_ECX[1]) {
      local_20 = *param_1;
      fVar4 = *in_ECX;
      local_1c = param_1[1];
      local_14 = in_ECX[1];
    }
    else {
      local_20 = *in_ECX;
      local_1c = in_ECX[1];
      if (in_EDX[1] < param_1[1]) {
        fVar5 = *param_1;
        fVar3 = param_1[1];
        goto LAB_008cee7c;
      }
      fVar4 = *param_1;
      local_14 = param_1[1];
    }
    fVar5 = *in_EDX;
    fVar3 = in_EDX[1];
  }
LAB_008cee81:
  local_24 = fVar3;
  if (0.0 < (-(fVar5 - local_20) * local_14 + (fVar3 - local_1c) * fVar4) -
            (-(fVar5 - local_20) * local_1c + (fVar3 - local_1c) * local_20)) {
    local_24 = local_14;
    local_14 = fVar3;
  }
  param_1 = (float *)FUN_00921ea8();
  iVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  thunk_FUN_004273cc(local_14 - local_24);
  if ((float *)iVar1 == param_1) {
    if ((float *)iVar2 == param_1) {
      FUN_00921ea8(param_1,param_2,param_3);
      FUN_00921ea8();
      FUN_008cc329(param_1,param_2,param_3);
      return;
    }
  }
  else if ((float *)iVar2 != param_1) {
    iVar1 = (int)param_1;
    uVar6 = param_2;
    uVar7 = param_3;
    FUN_00921ea8(param_1,param_2,param_3);
    FUN_00921ea8();
    FUN_008cc329(iVar1,uVar6,uVar7);
  }
  do {
    iVar1 = (int)param_1;
    uVar6 = param_2;
    uVar7 = param_3;
    FUN_00921ea8(param_1,param_2,param_3);
    FUN_00921ea8();
    FUN_008cc329(iVar1,uVar6,uVar7);
    param_1 = (float *)((int)param_1 + 1);
    if (local_14 < (float)(int)param_1) {
      for (; (float)(int)param_1 < local_24; param_1 = (float *)((int)param_1 + 1)) {
        iVar1 = (int)param_1;
        uVar6 = param_2;
        uVar7 = param_3;
        FUN_00921ea8(param_1,param_2,param_3);
        FUN_00921ea8();
        FUN_008cc329(iVar1,uVar6,uVar7);
      }
      return;
    }
  } while ((float)(int)param_1 <= local_24);
  for (; (float)(int)param_1 < local_14; param_1 = (float *)((int)param_1 + 1)) {
    iVar1 = (int)param_1;
    uVar6 = param_2;
    uVar7 = param_3;
    FUN_00921ea8(param_1,param_2,param_3);
    FUN_00921ea8();
    FUN_008cc329(iVar1,uVar6,uVar7);
  }
  return;
}


