/*
 * Program: BF1942_r.exe
 * Function: FUN_008c20ff
 * Entry: 008c20ff
 * Naming: address-based
 */


undefined4
FUN_008c20ff(float param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined4 param_5,
            undefined4 param_6,float param_7)

{
  int iVar1;
  undefined4 in_EDX;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  double dVar5;
  float local_50;
  undefined4 uStack_4c;
  float fStack_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_14;
  float local_10;
  float local_c;
  char local_5;
  
  local_30 = 0.0;
  local_2c = 0.0;
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  local_38 = 0.0;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\InfanteryControl.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x6f;
  local_34 = 0.0;
  local_44 = *(float *)(param_2 + 0x20);
  local_28 = 0.0;
  local_40 = *(undefined4 *)(param_2 + 0x24);
  local_24 = 0.0;
  local_3c = *(undefined4 *)(param_2 + 0x28);
  local_14 = in_EDX;
  FUN_00847041();
  FUN_00847041();
  FUN_0070d050();
  FUN_008470a0();
  FUN_0070d050();
  if (local_28 * local_28 + local_24 * local_24 == 0.0) {
    local_5 = '\0';
    local_c = 0.0;
    local_10 = 1.0;
  }
  else {
    local_5 = '\x01';
    fVar3 = (float10)FUN_007832fb(0xbf800000,local_28 * local_38 + local_24 * local_34,0x3f800000);
    fVar3 = (float10)thunk_FUN_0049a0a8((float)fVar3);
    local_c = (float)(fVar3 - (float10)1.5707964);
    local_10 = local_28 * local_30 + local_24 * local_2c;
  }
  local_20 = 0;
  fVar3 = (float10)FUN_0056a7c2(local_c);
  local_1c = (float)fVar3;
  pfVar2 = (float *)((int)param_1 + 0x30);
  local_50 = local_28 + *pfVar2;
  uStack_4c = *(undefined4 *)((int)param_1 + 0x34);
  fStack_48 = local_24 + *(float *)((int)param_1 + 0x38);
  local_44 = *pfVar2;
  local_40 = *(undefined4 *)((int)param_1 + 0x34);
  local_3c = *(undefined4 *)((int)param_1 + 0x38);
  (**(code **)(*DAT_00d368a8 + 4))(&local_44,&local_50,0xffff0000,0x3ccccccd);
  local_50 = local_38 + *pfVar2;
  uStack_4c = *(undefined4 *)((int)param_1 + 0x34);
  fStack_48 = local_34 + *(float *)((int)param_1 + 0x38);
  local_44 = *pfVar2;
  local_40 = *(undefined4 *)((int)param_1 + 0x34);
  local_3c = *(undefined4 *)((int)param_1 + 0x38);
  (**(code **)(*DAT_00d368a8 + 4))(&local_44,&local_50,0xff00ff00,0x3ccccccd);
  local_50 = local_30 + *pfVar2;
  uStack_4c = *(undefined4 *)((int)param_1 + 0x34);
  fStack_48 = local_2c + *(float *)((int)param_1 + 0x38);
  local_44 = *pfVar2;
  local_40 = *(undefined4 *)((int)param_1 + 0x34);
  local_3c = *(undefined4 *)((int)param_1 + 0x38);
  (**(code **)(*DAT_00d368a8 + 4))();
  if ((local_10 < 0.0) || (dVar5 = fabs((double)local_c), 0.5497787203145243 < dVar5)) {
    if (local_10 < 0.0) {
      local_c = local_1c * 1.5707964;
    }
    param_1 = 0.0;
    *param_4 = 1;
  }
  else {
    param_1 = param_7;
    *param_4 = 0;
  }
  if (local_5 == '\0') {
    local_50 = *(float *)(param_2 + 0x20);
    uStack_4c = *(undefined4 *)(param_2 + 0x24);
    fStack_48 = *(float *)(param_2 + 0x28);
  }
  FUN_008c3866(&local_20,&local_c,0,param_3,local_14,0);
  fVar3 = (float10)thunk_FUN_004273cc();
  fVar4 = (float10)FUN_008c1d4a();
  if (fVar4 < (float10)(float)fVar3 == (fVar4 == (float10)(float)fVar3)) {
    fVar3 = (float10)FUN_008c1d4a();
    fVar3 = (float10)param_1 / fVar3;
  }
  else {
    fVar3 = (float10)FUN_0056a7c2(param_1);
  }
  thunk_FUN_00422159(3,(float)fVar3);
  return 1;
}


