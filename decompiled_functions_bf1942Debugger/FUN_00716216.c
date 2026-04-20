/*
 * Program: BF1942_r.exe
 * Function: FUN_00716216
 * Entry: 00716216
 * Naming: address-based
 */


float10 FUN_00716216(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float fStack00000004;
  float fStack00000008;
  float *pfVar8;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  local_8 = (float)(extraout_ST1 - (float10)(int)uVar2);
  fVar5 = (float)(extraout_ST0 - (float10)(int)uVar3);
  if ((((uVar2 & 1) == 0) || ((uVar3 & 1) != 0)) && (((uVar2 & 1) != 0 || ((uVar3 & 1) == 0)))) {
    if (local_8 < fVar5 == (local_8 == fVar5)) {
      iVar4 = uVar2 + 1;
      iVar6 = (**(code **)(*DAT_00c5444c + 0x1c))(iVar4,uVar3);
      fStack00000004 = (float)iVar6;
      local_c = (float)(uVar3 + 1);
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(iVar4,local_c);
      fVar1 = (float)(int)local_10;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      fStack00000008 =
           (1.0 - local_8) * ((float)(int)local_10 - fStack00000004) +
           (fVar1 - fStack00000004) * fVar5;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      local_24 = ((float)(int)local_10 - fStack00000004) * DAT_00bfe840;
      local_28 = -DAT_00d07684;
      local_20 = 0;
      local_8 = DAT_00d07684;
      local_1c = 0.0;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(iVar4,local_c);
      local_14 = local_8;
    }
    else {
      iVar4 = uVar3 + 1;
      iVar6 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,iVar4);
      fStack00000004 = (float)iVar6;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      fVar1 = (float)(int)local_10;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,iVar4);
      fStack00000008 =
           ((float)(int)local_10 - fStack00000004) * local_8 +
           (1.0 - fVar5) * (fVar1 - fStack00000004);
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,iVar4);
      local_28 = DAT_00d07684;
      local_24 = ((float)(int)local_10 - fStack00000004) * DAT_00bfe840;
      local_20 = 0;
      local_c = -DAT_00d07684;
      local_1c = 0.0;
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      local_14 = local_c;
    }
    pfVar8 = &local_1c;
    pfVar7 = &local_28;
    fVar5 = local_10;
  }
  else {
    local_10 = 1.0 - local_8;
    if (local_10 <= fVar5) {
      iVar4 = uVar3 + 1;
      local_8 = (float)(uVar2 + 1);
      iVar6 = (**(code **)(*DAT_00c5444c + 0x1c))(local_8,iVar4);
      fStack00000004 = (float)iVar6;
      local_c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_8,uVar3);
      fVar1 = (float)(int)local_c;
      local_c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,iVar4);
      fStack00000008 =
           ((float)(int)local_c - fStack00000004) * local_10 +
           (1.0 - fVar5) * (fVar1 - fStack00000004);
      local_10 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,iVar4);
      local_24 = ((float)(int)local_10 - fStack00000004) * DAT_00bfe840;
      local_28 = -DAT_00d07684;
      local_20 = 0;
      local_1c = 0.0;
      local_c = local_28;
      fVar5 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(local_8,uVar3);
      local_14 = local_c;
      local_10 = fVar5;
    }
    else {
      iVar4 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3);
      fStack00000004 = (float)iVar4;
      local_c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
      fVar1 = (float)(int)local_c;
      local_c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
      fStack00000008 =
           ((float)(int)local_c - fStack00000004) * local_8 + (fVar1 - fStack00000004) * fVar5;
      local_c = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2 + 1,uVar3);
      local_24 = ((float)(int)local_c - fStack00000004) * DAT_00bfe840;
      local_28 = DAT_00d07684;
      local_20 = 0;
      local_8 = DAT_00d07684;
      local_1c = 0.0;
      fVar5 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(uVar2,uVar3 + 1);
      local_14 = local_8;
      local_c = fVar5;
    }
    pfVar8 = &local_28;
    pfVar7 = &local_1c;
  }
  local_18 = ((float)(int)fVar5 - fStack00000004) * DAT_00bfe840;
  thunk_FUN_0042ae15(pfVar7,pfVar8);
  thunk_FUN_0042be2c();
  return ((float10)fStack00000008 + (float10)fStack00000004) * (float10)DAT_00bfe840;
}


