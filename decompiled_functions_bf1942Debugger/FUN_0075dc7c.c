/*
 * Program: BF1942_r.exe
 * Function: FUN_0075dc7c
 * Entry: 0075dc7c
 * Naming: address-based
 */


int FUN_0075dc7c(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  int local_80;
  int local_70;
  int local_60;
  int local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_48 = 0.0;
  local_44 = 0.0;
  iVar3 = DAT_00bfe838 + -1;
  local_40 = 0.0;
  local_3c = 0.0;
  local_8 = iVar3 * param_1;
  iVar9 = iVar3 * param_2;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  iVar5 = (param_1 + 1) * iVar3;
  iVar3 = (param_2 + 1) * iVar3;
  local_20 = iVar3;
  local_14 = iVar5;
  local_c = iVar9;
  FUN_005760c4(0);
  FUN_005760c4(0);
  FUN_004f061e(0);
  param_1 = iVar9 + -1;
  local_10 = iVar5 + 1;
  if ((int)param_1 <= iVar3 + 1) {
    do {
      param_2 = local_8 + -1;
      if (param_2 <= local_10) {
        local_1c = (float)(int)param_1;
        do {
          local_24 = local_1c * DAT_00d07684;
          local_18 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(param_2,param_1);
          local_4c = local_24;
          local_50 = (float)(int)local_18 * DAT_00bfe840;
          local_54 = (float)param_2 * DAT_00d07684;
          FUN_005636d2(&local_54);
          param_2 = param_2 + 1;
        } while (param_2 <= local_10);
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 <= iVar3 + 1);
  }
  iVar5 = iVar9 + -1;
  iVar6 = 0;
  while (iVar5 < iVar3 + 1) {
    param_1 = 0;
    if (local_8 + -1 < local_10) {
      param_2 = (local_10 - (local_8 + -1)) + 1;
      do {
        uVar7 = local_8 + -1 + param_1 & 1;
        if (((uVar7 == 0) || ((iVar6 + -1 + iVar9 & 1U) != 0)) &&
           ((uVar7 != 0 || ((iVar6 + -1 + iVar9 & 1U) == 0)))) {
          local_24 = (float)(param_1 * param_2 + iVar6);
          local_1c = local_24;
          FUN_004f469d(&local_24);
          local_24 = (float)((param_1 + 1) * param_2 + iVar6);
          local_18 = local_24;
          FUN_004f469d(&local_24);
          local_24 = (float)((int)local_18 + 1);
          local_18 = local_24;
          FUN_004f469d(&local_24);
          local_24 = local_1c;
          FUN_004f469d(&local_24);
          local_24 = local_18;
          FUN_004f469d(&local_24);
          local_24 = local_1c;
        }
        else {
          local_24 = (float)(param_1 * param_2 + iVar6);
          local_1c = local_24;
          FUN_004f469d(&local_24);
          local_24 = (float)((param_1 + 1) * param_2 + iVar6);
          local_18 = local_24;
          FUN_004f469d(&local_24);
          local_24 = (float)((int)local_1c + 1);
          local_1c = local_24;
          FUN_004f469d(&local_24);
          local_24 = local_1c;
          FUN_004f469d(&local_24);
          local_24 = local_18;
          FUN_004f469d(&local_24);
          local_24 = local_18;
        }
        local_24 = (float)((int)local_24 + 1);
        FUN_004f469d(&local_24);
        param_1 = param_1 + 1;
      } while ((int)(param_1 + local_8 + -1) < local_10);
    }
    iVar5 = iVar6 + iVar9;
    iVar6 = iVar6 + 1;
  }
  uVar7 = 0;
  iVar5 = FUN_00574c54();
  if (iVar5 != 0) {
    do {
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c = 0.0;
      FUN_005636d2(&local_54);
      uVar7 = uVar7 + 1;
      uVar4 = FUN_00574c54();
    } while (uVar7 < uVar4);
  }
  param_1 = 0;
  puVar8 = (ushort *)(local_60 + 4);
  while( true ) {
    uVar7 = 0;
    if (local_60 != 0) {
      uVar7 = local_5c - local_60 >> 1;
    }
    if (uVar7 / 3 <= param_1) break;
    pfVar1 = (float *)(local_80 + (uint)puVar8[-1] * 0xc);
    pfVar2 = (float *)(local_80 + (uint)puVar8[-2] * 0xc);
    local_48 = *pfVar1 - *pfVar2;
    local_44 = pfVar1[1] - pfVar2[1];
    local_40 = pfVar1[2] - pfVar2[2];
    pfVar1 = (float *)(local_80 + (uint)*puVar8 * 0xc);
    local_3c = *pfVar1 - *pfVar2;
    local_38 = pfVar1[1] - pfVar2[1];
    local_34 = pfVar1[2] - pfVar2[2];
    thunk_FUN_0042ae15(&local_48,&local_3c);
    thunk_FUN_0042be2c();
    pfVar1 = (float *)(local_70 + (uint)puVar8[-2] * 0xc);
    *pfVar1 = local_30 + *pfVar1;
    pfVar1[1] = local_2c + pfVar1[1];
    pfVar1[2] = local_28 + pfVar1[2];
    pfVar1 = (float *)(local_70 + (uint)puVar8[-1] * 0xc);
    *pfVar1 = local_30 + *pfVar1;
    pfVar1[1] = local_2c + pfVar1[1];
    pfVar1[2] = local_28 + pfVar1[2];
    pfVar1 = (float *)(local_70 + (uint)*puVar8 * 0xc);
    *pfVar1 = local_30 + *pfVar1;
    pfVar1[1] = local_2c + pfVar1[1];
    param_1 = param_1 + 1;
    puVar8 = puVar8 + 3;
    pfVar1[2] = local_28 + pfVar1[2];
  }
  uVar7 = 0;
  iVar5 = FUN_00574c54();
  if (iVar5 != 0) {
    do {
      thunk_FUN_0042be2c();
      uVar7 = uVar7 + 1;
      uVar4 = FUN_00574c54();
    } while (uVar7 < uVar4);
  }
  FUN_0052b087();
  FUN_004f2ec5();
  FUN_0052b087();
  iVar9 = local_c;
  iVar5 = local_14;
  for (param_1 = local_c; local_14 = iVar5, (int)param_1 <= iVar3; param_1 = param_1 + 1) {
    param_2 = local_8;
    if (local_8 <= iVar5) {
      local_1c = (float)(int)param_1;
      do {
        local_18 = local_1c * DAT_00d07684;
        local_24 = (float)(**(code **)(*DAT_00c5444c + 0x1c))(param_2,param_1);
        local_4c = local_18;
        local_50 = (float)(int)local_24 * DAT_00bfe840;
        local_54 = (float)param_2 * DAT_00d07684;
        FUN_005636d2(&local_54);
        param_2 = param_2 + 1;
      } while (param_2 <= iVar5);
    }
    iVar5 = local_14;
  }
  iVar5 = 0;
  if (iVar9 < iVar3) {
    do {
      iVar3 = 0;
      if (local_8 < local_14) {
        param_3 = (local_14 - local_8) + 1;
        do {
          uVar7 = local_8 + iVar3 & 1;
          if (((uVar7 == 0) || ((local_c + iVar5 & 1U) != 0)) &&
             ((uVar7 != 0 || ((local_c + iVar5 & 1U) == 0)))) {
            iVar9 = iVar3 * param_3 + iVar5;
            param_1 = iVar9;
            FUN_004f469d(&param_1);
            param_1 = (iVar3 + 1) * param_3 + iVar5;
            param_2 = param_1;
            FUN_004f469d(&param_1);
            param_1 = param_2 + 1;
            param_2 = param_1;
            FUN_004f469d(&param_1);
            param_1 = iVar9;
            FUN_004f469d(&param_1);
            param_1 = param_2;
          }
          else {
            param_1 = iVar3 * param_3 + iVar5;
            param_2 = param_1;
            FUN_004f469d(&param_1);
            iVar9 = (iVar3 + 1) * param_3 + iVar5;
            param_1 = iVar9;
            FUN_004f469d(&param_1);
            param_1 = param_2 + 1;
            param_2 = param_1;
            FUN_004f469d(&param_1);
            param_1 = param_2;
            FUN_004f469d(&param_1);
            param_1 = iVar9;
          }
          FUN_004f469d(&param_1);
          param_1 = iVar9 + 1;
          FUN_004f469d(&param_1);
          iVar3 = iVar3 + 1;
        } while (local_8 + iVar3 < local_14);
      }
      iVar5 = iVar5 + 1;
      iVar3 = local_20;
    } while (local_c + iVar5 < local_20);
  }
  param_1 = local_c + -1;
  iVar5 = 0;
  if ((int)param_1 <= iVar3 + 1) {
    do {
      param_2 = local_8 + -1;
      iVar9 = local_14 + 1;
      if (param_2 <= iVar9) {
        param_3 = local_70 + iVar5 * 0xc;
        iVar5 = iVar5 + 1 + (iVar9 - param_2);
        do {
          if ((((local_8 <= param_2) && (param_2 <= local_14)) && (local_c <= (int)param_1)) &&
             ((int)param_1 <= iVar3)) {
            FUN_005636d2(param_3);
          }
          param_3 = param_3 + 0xc;
          param_2 = param_2 + 1;
        } while (param_2 <= iVar9);
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 <= iVar3 + 1);
  }
  if (*(int *)(param_5 + 4) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 1;
  }
  FUN_004f2ec5();
  FUN_0052b087();
  FUN_0052b087();
  return iVar3;
}


