/*
 * Program: BF1942_r.exe
 * Function: FUN_00715fb1
 * Entry: 00715fb1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00715fb1(undefined4 param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 fVar6;
  float *pfVar7;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  param_1 = _DAT_00d07688 * param_2;
  uVar1 = FUN_00921ea8();
  fVar2 = (float)FUN_00921ea8();
  fVar5 = extraout_ST0 - (float10)(int)uVar1;
  fVar6 = (float10)param_1 - (float10)(int)fVar2;
  local_8 = fVar2;
  if ((((uVar1 & 1) == 0) || (((uint)fVar2 & 1) != 0)) &&
     (((uVar1 & 1) != 0 || (((uint)fVar2 & 1) == 0)))) {
    if (fVar5 < fVar6 == (fVar5 == fVar6)) {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,fVar2);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,fVar2);
      local_20 = ((float)iVar3 - param_1) * DAT_00bfe840;
      local_24 = -DAT_00d07684;
      local_1c = 0;
      local_c = DAT_00d07684;
      local_18 = 0.0;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,(int)fVar2 + 1);
    }
    else {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,(int)fVar2 + 1);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,(int)fVar2 + 1);
      local_24 = DAT_00d07684;
      local_20 = ((float)iVar3 - param_1) * DAT_00bfe840;
      local_1c = 0;
      local_c = -DAT_00d07684;
      local_18 = 0.0;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,fVar2);
    }
    local_10 = local_c;
    pfVar7 = &local_18;
    pfVar4 = &local_24;
  }
  else {
    if ((float10)1 - fVar5 <= fVar6) {
      local_8 = (float)(uVar1 + 1);
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(local_8,(int)fVar2 + 1);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,(int)fVar2 + 1);
      local_20 = ((float)iVar3 - param_1) * DAT_00bfe840;
      local_24 = -DAT_00d07684;
      local_1c = 0;
      local_18 = 0.0;
      local_c = local_24;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(local_8,fVar2);
      local_10 = local_c;
    }
    else {
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,fVar2);
      param_1 = (float)iVar3;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1 + 1,fVar2);
      local_20 = ((float)iVar3 - param_1) * DAT_00bfe840;
      local_24 = DAT_00d07684;
      local_1c = 0;
      local_8 = DAT_00d07684;
      local_18 = 0.0;
      iVar3 = (**(code **)(*DAT_00c5444c + 0x1c))(uVar1,(int)fVar2 + 1);
      local_10 = local_8;
    }
    pfVar7 = &local_24;
    pfVar4 = &local_18;
  }
  local_14 = ((float)iVar3 - param_1) * DAT_00bfe840;
  thunk_FUN_0042ae15(pfVar4,pfVar7);
  thunk_FUN_0042be2c();
  return;
}


