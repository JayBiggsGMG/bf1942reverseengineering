/*
 * Program: BF1942_r.exe
 * Function: FUN_0089d6bf
 * Entry: 0089d6bf
 * Naming: address-based
 */


void FUN_0089d6bf(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_8;
  
  FUN_007f83a6();
  FUN_0082a4a2();
  *in_ECX = &PTR_FUN_00baefb0;
  in_ECX[1] = &PTR_LAB_00baef08;
  local_10._4_4_ = thunk_FUN_00494e6c(0x14);
  if (local_10._4_4_ == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00899100(0);
    iVar1 = local_10._4_4_;
  }
  in_ECX[2] = iVar1;
  local_10._4_4_ = thunk_FUN_00494e6c(0x14);
  if (local_10._4_4_ == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00899100(0);
    iVar1 = local_10._4_4_;
  }
  in_ECX[3] = iVar1;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0089bb7b();
  }
  in_ECX[4] = uVar2;
  local_10._4_4_ = thunk_FUN_00494e6c(0x14);
  if (local_10._4_4_ == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00899100(0);
    iVar1 = local_10._4_4_;
  }
  in_ECX[5] = iVar1;
  FUN_0089ad3a();
  FUN_0089ad62();
  FUN_00899100(0);
  thunk_FUN_0047fed0();
  thunk_FUN_0047fed0();
  thunk_FUN_0047fed0();
  thunk_FUN_0047b131(0);
  thunk_FUN_0047fed0();
  in_ECX[0x20] = DAT_00d23874;
  in_ECX[0x41] = 0;
  FUN_004daa00(0);
  FUN_0089ba45();
  FUN_00899100(0);
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  local_20 = 0x4008000000000000;
  local_18 = 0x3ff0000000000000;
  in_ECX[0x4d] = 0;
  local_10 = 0x3fe0000000000000;
  in_ECX[0x34] = 1;
  in_ECX[0x32] = 3;
  in_ECX[0x33] = 2;
  in_ECX[0x23] = 1;
  in_ECX[0x21] = 3;
  in_ECX[0x22] = 2;
  FUN_00898467(&local_10,&local_18,&local_20);
  local_20 = 0x4000000000000000;
  local_18 = 0x3fe999999999999a;
  local_10._0_4_ = 0x33333333;
  local_10._4_4_ = 0x3fd33333;
  FUN_008984b5(&local_10,&local_18,&local_20);
  in_ECX[0x24] = 2;
  in_ECX[0x25] = 2;
  FUN_0089851a(1,1);
  FUN_008985cd(0x14,0x28,0x28);
  uVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_0089b86d(uVar2);
  local_8 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar1) {
    do {
      iVar1 = thunk_FUN_00494e6c(4);
      if (iVar1 != 0) {
        FUN_00833946();
      }
      uVar2 = FUN_00898cfe();
      local_18 = CONCAT44(uVar2,(undefined4)local_18);
      iVar1 = (**(code **)(*DAT_00d349e0 + 8))();
      local_10._4_4_ = thunk_FUN_00494ed3(iVar1 << 2);
      iVar1 = thunk_FUN_00494e6c(0x14);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar6 = 0;
        uVar2 = local_10._4_4_;
        uVar3 = (**(code **)(*DAT_00d349e0 + 8))(0,local_10._4_4_);
        uVar2 = FUN_008cb374(uVar3,uVar6,uVar2);
      }
      iVar1 = thunk_FUN_00494e6c(0x288);
      local_20 = CONCAT44(iVar1,(undefined4)local_20);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_00494e6c(0x18);
        if (iVar1 != 0) {
          FUN_008ad34b();
        }
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = local_10._4_4_;
        uVar6 = FUN_00898d74(0,0,uVar2,local_10._4_4_);
        FUN_00844a2d(local_18._4_4_,local_8,0,0x3f800000,0x3f800000,0,0x3f000000,0,0,uVar6,uVar4,
                     uVar5,uVar2,uVar3);
      }
      uVar2 = FUN_00898dea();
      local_20 = CONCAT44(uVar2,(undefined4)local_20);
      FUN_0089a719(in_ECX[10],(int)&local_20 + 4);
      local_8 = local_8 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (local_8 < iVar1);
  }
  FUN_00515c90(0x100,0xffffffff);
  return;
}


