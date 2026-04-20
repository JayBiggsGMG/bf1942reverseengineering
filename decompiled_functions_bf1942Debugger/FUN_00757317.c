/*
 * Program: BF1942_r.exe
 * Function: FUN_00757317
 * Entry: 00757317
 * Naming: address-based
 */


void FUN_00757317(undefined4 param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  float10 extraout_ST0;
  float10 fVar5;
  float10 fVar6;
  float *pfVar7;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1 = param_2 * *(float *)(in_ECX + 0xd0);
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  fVar5 = extraout_ST0 - (float10)(int)uVar1;
  fVar6 = (float10)param_1 - (float10)(int)uVar2;
  local_8 = (float)uVar2;
  if ((((uVar1 & 1) == 0) || ((uVar2 & 1) != 0)) && (((uVar1 & 1) != 0 || ((uVar2 & 1) == 0)))) {
    if (fVar5 < fVar6 == (fVar5 == fVar6)) {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      local_1c = ((float)iVar3 - param_1) * *(float *)(in_ECX + 200);
      local_8 = *(float *)(in_ECX + 0xcc);
      local_20 = -*(float *)(in_ECX + 0xcc);
      local_18 = 0;
      local_14 = 0.0;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2 + 1);
    }
    else {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2 + 1);
      local_20 = *(float *)(in_ECX + 0xcc);
      local_1c = ((float)iVar3 - param_1) * *(float *)(in_ECX + 200);
      local_18 = 0;
      local_8 = -*(float *)(in_ECX + 0xcc);
      local_14 = 0.0;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
    }
    pfVar7 = &local_14;
    pfVar4 = &local_20;
  }
  else {
    if ((float10)1 - fVar5 <= fVar6) {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2 + 1);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
      local_1c = ((float)iVar3 - param_1) * *(float *)(in_ECX + 200);
      local_20 = -*(float *)(in_ECX + 0xcc);
      local_18 = 0;
      local_14 = 0.0;
      local_8 = local_20;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2);
    }
    else {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,uVar2);
      local_20 = *(float *)(in_ECX + 0xcc);
      local_1c = ((float)iVar3 - param_1) * *(float *)(in_ECX + 200);
      local_18 = 0;
      local_14 = 0.0;
      local_8 = local_20;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,uVar2 + 1);
    }
    pfVar7 = &local_20;
    pfVar4 = &local_14;
  }
  local_10 = ((float)iVar3 - param_1) * *(float *)(in_ECX + 200);
  local_c = local_8;
  thunk_FUN_0042ae15(pfVar4,pfVar7);
  thunk_FUN_0042be2c();
  return;
}


