/*
 * Program: BF1942_r.exe
 * Function: FUN_00862b30
 * Entry: 00862b30
 * Naming: address-based
 */


bool FUN_00862b30(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *in_EDX;
  float10 fVar7;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float *local_8;
  
  pfVar4 = (float *)FUN_0085fab0(param_7);
  local_3c = 0.0;
  local_54 = *pfVar4;
  local_38 = 0.0;
  local_50 = pfVar4[1];
  local_34 = 0.0;
  pfVar6 = &local_3c;
  local_4c = pfVar4[2];
  pfVar4 = &local_54;
  (**(code **)(*param_5 + 0x24))(pfVar4,pfVar6);
  thunk_FUN_0046e39e(pfVar4,pfVar6);
  local_30 = 0.0;
  pfVar6 = &local_30;
  local_2c = 0.0;
  local_28 = 0.0;
  uVar5 = FUN_0085face(param_7);
  (**(code **)(*param_5 + 0x24))(uVar5,pfVar6);
  thunk_FUN_0046e40e(uVar5,pfVar6);
  fVar1 = *(float *)(*(int *)(param_3 + 0xc) + 0x18);
  local_18 = local_2c * fVar1;
  local_14 = local_28 * fVar1;
  local_60 = local_30 * fVar1 + local_3c;
  fStack_5c = local_18 + local_38;
  local_58 = local_14 + local_34;
  fVar1 = *(float *)(*(int *)(param_3 + 0xc) + 0x1c);
  local_50 = local_2c * fVar1;
  local_4c = local_28 * fVar1;
  local_48 = local_30 * fVar1 + local_3c;
  fStack_44 = local_50 + local_38;
  local_40 = local_4c + local_34;
  local_54 = local_60;
  local_30 = local_48;
  local_2c = fStack_44;
  local_28 = local_40;
  (**(code **)(*DAT_00d368a8 + 4))(&local_60,&local_48,0xff0000,0x41200000);
  local_10 = 0;
  local_18 = local_48;
  local_c = 0;
  local_14 = local_40;
  local_2c = local_60;
  local_28 = local_58;
  iVar2 = *DAT_00d34f40;
  uVar5 = FUN_0082a68d(&local_2c,&local_18,&local_10);
  cVar3 = (**(code **)(iVar2 + 0x54))(uVar5);
  if (cVar3 != '\0') {
    local_24 = 0;
    local_2c = local_48;
    local_20 = 0;
    local_28 = local_40;
    iVar2 = *DAT_00d34f40;
    uVar5 = FUN_0082a68d(&local_10,&local_2c,&local_24);
    (**(code **)(iVar2 + 0x4c))(uVar5);
    fVar7 = (float10)FUN_005687fa();
    pfVar6 = (float *)FUN_008629e3(&local_24,(float)fVar7);
    local_18 = *pfVar6;
    local_14 = pfVar6[1];
    local_8[1] = local_38;
    *local_8 = local_18;
    local_8[2] = local_14;
    *in_EDX = local_3c - local_18;
    in_EDX[2] = local_34 - local_14;
    in_EDX[1] = local_38 - local_38;
    thunk_FUN_0042be2c();
  }
  return cVar3 != '\0';
}


