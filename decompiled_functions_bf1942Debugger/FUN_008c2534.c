/*
 * Program: BF1942_r.exe
 * Function: FUN_008c2534
 * Entry: 008c2534
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c2534(float param_1,undefined4 param_2,int *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int *in_EDX;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float local_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_8;
  
  pfVar1 = (float *)(**(code **)(*in_EDX + 0x24))();
  local_1c = 0.0;
  local_18 = 0.0;
  local_38 = pfVar1[8];
  local_34 = pfVar1[9];
  local_30 = pfVar1[10];
  FUN_00847041();
  local_14 = 0.0;
  local_10 = 0.0;
  local_38 = *pfVar1;
  local_34 = pfVar1[1];
  local_30 = pfVar1[2];
  FUN_00847041();
  pfVar3 = pfVar1 + 0xc;
  local_2c = 0;
  local_28 = 0;
  local_38 = *pfVar3;
  local_34 = pfVar1[0xd];
  local_30 = pfVar1[0xe];
  FUN_00847041();
  local_44 = local_14 * 3.0 + *pfVar3;
  fStack_40 = pfVar1[0xd];
  local_3c = local_10 * 3.0 + pfVar1[0xe];
  local_38 = *pfVar3;
  local_34 = pfVar1[0xd];
  local_30 = pfVar1[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_38,&local_44,0xff00ff00,0x3ccccccd);
  local_44 = local_1c * 3.0 + *pfVar3;
  fStack_40 = pfVar1[0xd];
  local_3c = local_18 * 3.0 + pfVar1[0xe];
  local_38 = *pfVar3;
  local_34 = pfVar1[0xd];
  local_30 = pfVar1[0xe];
  (**(code **)(*DAT_00d368a8 + 4))(&local_38,&local_44,0xff0000ff,0x3ccccccd);
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*param_3 + 0x10))();
  FUN_00847041();
  fVar4 = (float10)FUN_005ae6e8();
  local_c = (float)fVar4;
  if (local_8 == '\0') {
    param_3 = (int *)0xbf800000;
  }
  else {
    param_3 = (int *)0x3f800000;
  }
  fVar4 = (float10)FUN_0056a7c2(param_1);
  param_1 = _DAT_00bff6f8 * param_1 * param_1;
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  fVar5 = (float)-(fVar4 * (float10)(float)param_3);
  uVar2 = FUN_0084f2c2(fVar5);
  thunk_FUN_00422159(uVar2,fVar5);
  fVar5 = _DAT_00bff700;
  if (param_1 < local_c) {
    fVar5 = _DAT_00bff6fc;
  }
  fVar5 = (float)param_3 * fVar5;
  uVar2 = FUN_008c2408(fVar5);
  thunk_FUN_00422159(uVar2,fVar5);
  return;
}


