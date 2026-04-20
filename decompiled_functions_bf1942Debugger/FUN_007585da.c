/*
 * Program: BF1942_r.exe
 * Function: FUN_007585da
 * Entry: 007585da
 * Naming: address-based
 */


void FUN_007585da(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float *pfVar6;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  uVar1 = FUN_00921ea8();
  local_18 = (float)uVar1;
  uVar2 = FUN_00921ea8();
  local_14 = (float)(extraout_ST1 - (float10)(int)local_18);
  local_c = (float)(extraout_ST0 - (float10)(int)uVar2);
  local_10 = uVar2;
  if ((((uVar1 & 1) == 0) || ((uVar2 & 1) != 0)) && (((uVar1 & 1) != 0 || ((uVar2 & 1) == 0)))) {
    if (local_14 < local_c == (local_14 == local_c)) {
      local_10 = uVar1 + 1;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,uVar2);
      local_8 = (float)(int)local_1c;
      local_18 = (float)(uVar2 + 1);
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,local_18);
      local_c = ((float)(int)local_1c - local_8) * local_c;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_c = (1.0 - local_14) * ((float)(int)local_1c - local_8) + local_c;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_30 = ((float)(int)local_1c - local_8) * *(float *)(in_ECX + 200);
      local_14 = *(float *)(in_ECX + 0xcc);
      local_34 = -*(float *)(in_ECX + 0xcc);
      local_2c = 0;
      local_28 = 0.0;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,local_18);
      local_20 = local_14;
    }
    else {
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
      local_8 = (float)(int)local_1c;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_c = (1.0 - local_c) * ((float)(int)local_1c - local_8);
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2 + 1);
      local_c = ((float)(int)local_1c - local_8) * local_14 + local_c;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2 + 1);
      local_34 = *(float *)(in_ECX + 0xcc);
      local_30 = ((float)(int)local_1c - local_8) * *(float *)(in_ECX + 200);
      local_2c = 0;
      local_18 = -*(float *)(in_ECX + 0xcc);
      local_28 = 0.0;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_20 = local_18;
    }
    local_24 = ((float)(int)local_1c - local_8) * *(float *)(in_ECX + 200);
    if (*(char *)(in_ECX + 0x100) != '\0') goto LAB_007588ce;
    pfVar6 = &local_28;
    pfVar5 = &local_34;
  }
  else {
    local_1c = 1.0 - local_14;
    if (local_1c <= local_c) {
      local_10 = uVar1 + 1;
      local_18 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,uVar2 + 1);
      local_8 = (float)(int)local_18;
      local_18 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,uVar2);
      local_c = (1.0 - local_c) * ((float)(int)local_18 - local_8);
      local_18 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
      local_c = ((float)(int)local_18 - local_8) * local_1c + local_c;
      local_1c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
      local_30 = ((float)(int)local_1c - local_8) * *(float *)(in_ECX + 200);
      local_34 = -*(float *)(in_ECX + 0xcc);
      local_2c = 0;
      local_28 = 0.0;
      local_18 = local_34;
      fVar4 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_10,uVar2);
      local_20 = local_18;
      local_1c = fVar4;
    }
    else {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_8 = (float)iVar3;
      local_18 = (float)(uVar2 + 1);
      local_10 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,local_18);
      local_c = ((float)(int)local_10 - local_8) * local_c;
      local_10 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2);
      local_c = ((float)(int)local_10 - local_8) * local_14 + local_c;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2);
      local_34 = *(float *)(in_ECX + 0xcc);
      local_30 = ((float)iVar3 - local_8) * *(float *)(in_ECX + 200);
      local_2c = 0;
      local_28 = 0.0;
      local_14 = local_34;
      fVar4 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar1,local_18);
      local_20 = local_14;
      local_18 = fVar4;
    }
    local_24 = ((float)(int)fVar4 - local_8) * *(float *)(in_ECX + 200);
    if (*(char *)(in_ECX + 0x100) != '\0') {
LAB_007588ce:
      FUN_00758332(param_1,param_2,param_3);
      goto LAB_007589b9;
    }
    pfVar6 = &local_34;
    pfVar5 = &local_28;
  }
  thunk_FUN_0042ae15(pfVar5,pfVar6);
  thunk_FUN_0042be2c();
LAB_007589b9:
  if ((local_c + local_8) * *(float *)(in_ECX + 200) == 0.0) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x98))();
  }
  return;
}


