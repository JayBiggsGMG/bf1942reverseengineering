/*
 * Program: BF1942_r.exe
 * Function: FUN_00827321
 * Entry: 00827321
 * Naming: address-based
 */


void FUN_00827321(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float local_50;
  float local_4c;
  float *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float *local_28;
  undefined4 local_24;
  float *local_20;
  float *local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float local_c;
  float *local_8;
  
  local_40 = FUN_004db6f1();
  local_3c = 0;
  pfVar2 = (float *)FUN_00831b29();
  fVar7 = *pfVar2;
  iVar3 = FUN_00831b29();
  local_8 = *(float **)(iVar3 + 4);
  local_30 = fVar7;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
  local_28 = local_8;
  local_2c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_30);
  pfVar2 = (float *)FUN_00831b29();
  fVar7 = *pfVar2;
  iVar3 = FUN_00831b2c();
  local_8 = *(float **)(iVar3 + 4);
  local_30 = fVar7;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
  local_28 = local_8;
  local_2c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_30);
  pfVar2 = (float *)FUN_00831b2c();
  fVar7 = *pfVar2;
  iVar3 = FUN_00831b2c();
  local_8 = *(float **)(iVar3 + 4);
  local_30 = fVar7;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
  local_28 = local_8;
  local_2c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_30);
  pfVar2 = (float *)FUN_00831b2c();
  fVar7 = *pfVar2;
  iVar3 = FUN_00831b29();
  local_8 = *(float **)(iVar3 + 4);
  local_30 = fVar7;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
  local_28 = local_8;
  local_2c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_30);
  pfVar2 = (float *)FUN_00831b29();
  fVar7 = *pfVar2;
  iVar3 = FUN_00831b29();
  local_8 = *(float **)(iVar3 + 4);
  local_30 = fVar7;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
  local_28 = local_8;
  local_2c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_30);
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  pfVar2 = (float *)FUN_00831b29();
  local_c = *pfVar2;
  while( true ) {
    pfVar4 = (float *)FUN_00831b2c();
    pfVar2 = DAT_00d35248;
    if (*pfVar4 <= local_c) break;
    local_18 = DAT_00d35248;
    local_10 = (float *)FUN_00831b29();
    local_14 = (float *)FUN_00831b29();
    local_1c = (float *)FUN_00831b29();
    fVar7 = local_14[1];
    local_20 = *(float **)((int)local_10 + 4);
    local_30 = local_c;
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0xb0))(local_c,fVar7);
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0x98))(local_c,local_1c[1],(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,fVar7);
    local_28 = local_20;
    local_2c = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_40,&local_30);
    local_c = local_c + 2.0;
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  iVar3 = FUN_00831b29();
  local_10 = *(float **)(iVar3 + 4);
  while( true ) {
    iVar3 = FUN_00831b2c();
    pfVar2 = DAT_00d35248;
    if (*(float *)(iVar3 + 4) <= (float)local_10) break;
    local_1c = DAT_00d35248;
    local_20 = (float *)FUN_00831b29();
    local_18 = (float *)FUN_00831b29();
    local_14 = (float *)FUN_00831b29();
    pfVar4 = local_10;
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0xb0))(*local_20,local_10);
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0x98))(*local_18,local_10,(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,pfVar4);
    local_30 = *local_14;
    local_2c = (float)(fVar6 + (float10)1.0);
    local_28 = local_10;
    FUN_0050f691(local_40,&local_30);
    local_10 = (float *)((float)local_10 + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  pfVar2 = (float *)FUN_00831b29();
  local_c = *pfVar2;
  while( true ) {
    pfVar4 = (float *)FUN_00831b2c();
    pfVar2 = DAT_00d35248;
    if (*pfVar4 <= local_c) break;
    local_18 = DAT_00d35248;
    local_20 = (float *)FUN_00831b2c();
    local_1c = (float *)FUN_00831b2c();
    local_14 = (float *)FUN_00831b2c();
    fVar7 = local_1c[1];
    local_28 = (float *)local_20[1];
    local_50 = local_c;
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0xb0))(local_c,fVar7);
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0x98))(local_c,local_14[1],(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,fVar7);
    local_48 = local_28;
    local_4c = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_40,&local_50);
    local_c = local_c + 2.0;
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  iVar3 = FUN_00831b29();
  local_10 = *(float **)(iVar3 + 4);
  while( true ) {
    iVar3 = FUN_00831b2c();
    pfVar2 = DAT_00d35248;
    if (*(float *)(iVar3 + 4) <= (float)local_10) break;
    local_20 = DAT_00d35248;
    local_28 = (float *)FUN_00831b2c();
    local_1c = (float *)FUN_00831b2c();
    local_18 = (float *)FUN_00831b2c();
    pfVar4 = local_10;
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0xb0))(*local_28,local_10);
    fVar6 = (float10)(**(code **)((int)*pfVar2 + 0x98))(*local_1c,local_10,(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,pfVar4);
    local_50 = *local_18;
    local_4c = (float)(fVar6 + (float10)1.0);
    local_48 = local_10;
    FUN_0050f691(local_40,&local_50);
    local_10 = (float *)((float)local_10 + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  local_38 = 0.0;
  local_34 = 0;
  pfVar2 = (float *)FUN_00831b2c();
  local_28 = (float *)pfVar2[1];
  local_2c = *pfVar2;
  puVar5 = (undefined4 *)FUN_00831b29();
  local_20 = (float *)puVar5[1];
  local_24 = *puVar5;
  FUN_008a88f9(&local_2c);
  FUN_008265e4();
  iVar3 = FUN_00831b13();
  if (iVar3 == 0) {
    pfVar2 = (float *)FUN_00831b29();
    fVar7 = *pfVar2;
    iVar3 = FUN_00831b29();
    local_8 = *(float **)(iVar3 + 4);
    local_50 = fVar7;
    fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
    local_48 = local_8;
    local_4c = (float)(fVar6 + (float10)39.0);
    FUN_0050f691(local_40,&local_50);
    pfVar2 = (float *)FUN_00831b29();
LAB_00827a82:
    param_1 = *pfVar2;
    iVar3 = FUN_00831b2c();
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        pfVar2 = (float *)FUN_00831b2c();
        param_1 = *pfVar2;
        iVar3 = FUN_00831b29();
      }
      else {
        if (iVar3 != 3) goto LAB_00827ad5;
        pfVar2 = (float *)FUN_00831b29();
        param_1 = *pfVar2;
        iVar3 = FUN_00831b2c();
      }
      local_8 = *(float **)(iVar3 + 4);
      local_50 = param_1;
      fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(param_1,local_8);
      local_48 = local_8;
      local_4c = (float)(fVar6 + (float10)39.0);
      FUN_0050f691(local_40,&local_50);
      pfVar2 = (float *)FUN_00831b2c();
      goto LAB_00827a82;
    }
    pfVar2 = (float *)FUN_00831b29();
    fVar7 = *pfVar2;
    iVar3 = FUN_00831b29();
    local_8 = *(float **)(iVar3 + 4);
    local_50 = fVar7;
    fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(fVar7,local_8);
    local_48 = local_8;
    local_4c = (float)(fVar6 + (float10)39.0);
    FUN_0050f691(local_40,&local_50);
    pfVar2 = (float *)FUN_00831b2c();
    param_1 = *pfVar2;
    iVar3 = FUN_00831b29();
  }
  local_8 = *(float **)(iVar3 + 4);
  local_50 = param_1;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(param_1,local_8);
  local_48 = local_8;
  local_4c = (float)(fVar6 + (float10)39.0);
  FUN_0050f691(local_40,&local_50);
LAB_00827ad5:
  FUN_00845b4b(0x3f800000);
  FUN_008265e4();
  uVar1 = local_34;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_38,local_34);
  local_50 = local_38;
  local_48 = (float *)uVar1;
  local_4c = (float)(fVar6 + (float10)40.0);
  FUN_0050f691(local_40,&local_50);
  FUN_0050f691(local_40,param_2);
  FUN_00845b4b(0x3e4ccccd);
  FUN_004deab4();
  return;
}


