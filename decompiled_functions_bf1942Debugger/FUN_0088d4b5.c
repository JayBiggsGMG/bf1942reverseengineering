/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d4b5
 * Entry: 0088d4b5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0088d4b5(int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float local_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((_DAT_00d368b8 & 1) == 0) {
    _DAT_00d368b8 = _DAT_00d368b8 | 1;
    _DAT_00d368ac = 0;
    _DAT_00d368b0 = 0;
    _DAT_00d368b4 = 0;
  }
  fVar4 = (float10)(**(code **)(*param_1 + 0x40))();
  *(float *)(*(int *)(in_ECX + 0x3c) + 0xc) = (float)fVar4;
  FUN_0088b125(*(undefined4 *)(param_1[3] + 0x14));
  fVar4 = (float10)(**(code **)(*DAT_00d35248 + 0xe0))();
  local_8 = (float)fVar4;
  fVar4 = (float10)(**(code **)(*param_1 + 0x3c))();
  *(float *)(*(int *)(in_ECX + 0x3c) + 8) = (float)(fVar4 * (float10)local_8);
  local_50 = *param_3 - *param_2;
  fStack_4c = param_3[1] - param_2[1];
  fStack_48 = param_3[2] - param_2[2];
  local_2c = local_50;
  local_28 = fStack_4c;
  local_24 = fStack_48;
  fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  FUN_008c7803(&local_50,&DAT_00d368ac,(float)(fVar4 - (float10)0.1));
  fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  FUN_008c7803(&local_50,&DAT_00d368ac,(float)fVar4);
  local_44 = 0;
  uVar8 = 0;
  local_40 = 0;
  puVar7 = &local_44;
  pfVar3 = &local_14;
  local_3c = 0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  uVar6 = 1;
  uVar5 = 0x3f000000;
  fVar4 = (float10)(**(code **)(*DAT_00d35240 + 4))(0x3f000000,1,pfVar3,puVar7,0);
  cVar2 = FUN_008c7de0((float)fVar4,uVar5,uVar6,pfVar3,puVar7,uVar8);
  if (cVar2 != '\0') {
    thunk_FUN_0042be2c();
    fVar4 = (float10)(**(code **)(*param_1 + 0x40))();
    local_14 = (float)((float10)local_14 * fVar4);
    local_10 = (float)((float10)local_10 * fVar4);
    local_c = (float)((float10)local_c * fVar4);
    fVar4 = (float10)FUN_008c75a3();
    fVar1 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*DAT_00d35248 + 0xe0))();
    local_2c = fVar1 * 0.0 * fVar1 * 0.5;
    local_28 = (float)fVar4 * fVar1 * fVar1 * 0.5;
    local_24 = fVar1 * 0.0 * fVar1 * 0.5;
    local_20 = local_14 * fVar1;
    local_1c = local_10 * fVar1;
    local_18 = local_c * fVar1;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x38))();
    local_54 = local_18 + pfVar3[2];
    local_38 = local_20 + *pfVar3 + local_2c;
    fStack_34 = local_1c + pfVar3[1] + local_28;
    fStack_30 = local_54 + local_24;
    local_20 = local_38;
    local_1c = fStack_34;
    local_18 = fStack_30;
    (**(code **)(*DAT_00d368a8 + 4))(param_2,&local_38,0,0x41200000);
    (**(code **)(*DAT_00d368a8 + 4))(&local_38,param_3,0,0x41200000);
    local_5c = local_38;
    fStack_58 = fStack_34;
    local_54 = fStack_30;
    local_2c = *param_2;
    local_28 = param_2[1];
    local_24 = param_2[2];
    cVar2 = (**(code **)(*DAT_00d35248 + 0x50))(&local_2c,&local_5c,param_4,0,0,1);
    if (cVar2 == '\0') {
      local_5c = *param_3;
      fStack_58 = param_3[1];
      local_54 = param_3[2];
      local_2c = local_38;
      local_28 = fStack_34;
      local_24 = fStack_30;
      cVar2 = (**(code **)(*DAT_00d35248 + 0x50))(&local_2c,&local_5c,param_4,0,0,1);
      if (cVar2 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}


