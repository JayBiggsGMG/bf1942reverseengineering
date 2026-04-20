/*
 * Program: BF1942_r.exe
 * Function: FUN_00846207
 * Entry: 00846207
 * Naming: address-based
 */


void FUN_00846207(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  undefined4 uVar5;
  int iVar6;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 *local_10;
  float local_c;
  int local_8;
  
  local_24 = FUN_004db6f1();
  iVar3 = 0;
  local_20 = 0;
  iVar1 = (**(code **)(*in_ECX + 0xf8))();
  if (0 < iVar1) {
    do {
      iVar6 = iVar3;
      piVar2 = (int *)(**(code **)(*in_ECX + 0x100))(iVar3);
      local_1c = piVar2[2];
      local_18 = (undefined4 *)*piVar2;
      local_34 = (float)(int)local_18;
      local_14 = local_1c;
      local_10 = local_18;
      local_c = (float)local_1c;
      local_8 = (int)local_18;
      fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))((float)(int)local_18,(float)local_1c);
      fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                                 ((float)(int)local_18,(float)local_14,(float)fVar4);
      fVar4 = (float10)FUN_004ef93d((float)fVar4,iVar6);
      local_30 = (float)(fVar4 + (float10)1.0);
      local_2c = (float)local_1c;
      FUN_0050f691(local_24,&local_34);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00845b4b(0x3e4ccccd);
  FUN_008265e4();
  iVar1 = (**(code **)(*in_ECX + 0x104))();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar6 = iVar3;
      piVar2 = (int *)(**(code **)(*in_ECX + 0x10c))(iVar3);
      local_18 = (undefined4 *)piVar2[2];
      local_1c = *piVar2;
      local_34 = (float)local_1c;
      local_14 = local_1c;
      local_10 = local_18;
      local_c = (float)local_1c;
      local_8 = (int)local_18;
      fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))((float)local_1c,(float)(int)local_18);
      fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                                 ((float)(int)local_c,(float)(int)local_10,(float)fVar4);
      fVar4 = (float10)FUN_004ef93d((float)fVar4,iVar6);
      local_30 = (float)(fVar4 + (float10)1.0);
      local_2c = (float)local_8;
      FUN_0050f691(local_24,&local_34);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00845b4b(0x3e4ccccd);
  iVar1 = (**(code **)(*in_ECX + 0x108))();
  if (iVar1 != -1) {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x10c))(iVar1);
    local_18 = (undefined4 *)piVar2[2];
    local_1c = *piVar2;
    local_34 = (float)local_1c + 0.5;
    local_14 = local_1c;
    local_10 = local_18;
    local_c = (float)local_1c;
    local_8 = (int)local_18;
    fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))((float)local_1c,(float)(int)local_18);
    fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                               ((float)(int)local_c,(float)(int)local_10,(float)fVar4);
    fVar4 = (float10)FUN_004ef93d((float)fVar4,iVar1);
    local_30 = (float)(fVar4 + (float10)1.0);
    local_2c = (float)local_8 + 0.5;
    FUN_006a2801(0,0x3f800000,0,local_34,local_30,local_2c,0x3f000000,0xffff00ff);
  }
  (**(code **)(*in_ECX + 0x110))();
  iVar1 = (**(code **)(*in_ECX + 0x110))();
  local_18 = (undefined4 *)(**(code **)(*in_ECX + 0x110))();
  local_14 = (**(code **)(*in_ECX + 0x110))();
  local_10 = (undefined4 *)(**(code **)(*in_ECX + 0x110))();
  (**(code **)(*in_ECX + 0x110))();
  local_1c = FUN_00921ea8();
  local_c = (float)local_1c + 0.5;
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(*local_18,*(undefined4 *)(iVar1 + 4));
  uVar5 = *local_10;
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                             (uVar5,*(undefined4 *)(local_14 + 4),(float)fVar4);
  FUN_004ef93d((float)fVar4,uVar5);
  local_1c = FUN_00921ea8();
  local_34 = 0.0;
  local_30 = 1.0;
  local_2c = 0.0;
  FUN_006a2801(0,0x3f800000,0,(float)local_1c + 0.5,(float)extraout_ST0,local_c,0x3f000000,
               0xff00ffff);
  FUN_004deab4();
  return;
}


