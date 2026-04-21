// Function: FUN_00738cf0
// Address: 00738cf0


undefined4 * __fastcall FUN_00738cf0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  LARGE_INTEGER *lpPerformanceCount;
  float10 fVar3;
  float fVar4;
  undefined1 local_d;
  float fStack_c;
  
  FUN_0074f5a0();
  FUN_006ee6f0();
  *param_1 = &PTR_FUN_00935d10;
  param_1[1] = &PTR_LAB_00935cb0;
  param_1[4] = 0x9999999a;
  param_1[5] = 0x3fc99999;
  param_1[6] = 0;
  param_1[7] = 0x3fec0000;
  param_1[8] = 0;
  param_1[9] = 0x3fc00000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x40080000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x21] = iVar1;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x27] = 1;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0xa7) = 1;
  *(undefined1 *)(param_1 + 0x2a) = 1;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0x20;
  param_1[0x32] = 0x20;
  fVar4 = std::numeric_limits<float>::max();
  param_1[0x37] = -fVar4;
  fVar4 = std::numeric_limits<float>::max();
  param_1[0x38] = -fVar4;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  iVar1 = FUN_0045baf0(0x1c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x3c] = iVar1;
  param_1[0x3d] = 0;
  FUN_007bc620(&local_d,&local_d);
  FUN_007a0e40();
  FUN_007a07d0();
  FUN_007a0180();
  (**(code **)(*DAT_00a89778 + 0x48))();
  (**(code **)(*DAT_00a89778 + 8))();
  fVar3 = (float10)(**(code **)(*DAT_00a89778 + 0xc))();
  fStack_c = (float)fVar3;
  (**(code **)(*DAT_00a89778 + 0x10))();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x25] = 0x42c80000;
  uVar2 = FUN_00804af0();
  FUN_00804af0(uVar2);
  FUN_007249d0(uVar2);
  FUN_00724a30(0x3f800000,0x3f800000,0x3f800000);
  lpPerformanceCount = (LARGE_INTEGER *)FUN_0045baf0(0x10);
  if (lpPerformanceCount == (LARGE_INTEGER *)0x0) {
    lpPerformanceCount = (LARGE_INTEGER *)0x0;
  }
  else {
    QueryPerformanceCounter(lpPerformanceCount);
    QueryPerformanceFrequency(lpPerformanceCount + 1);
  }
  param_1[0x33] = lpPerformanceCount;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079ece0();
  }
  param_1[0x34] = uVar2;
  iVar1 = FUN_0045baf0(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079d6c0();
  }
  param_1[0x35] = uVar2;
  iVar1 = FUN_0045baf0(0x40);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079a7f0();
  }
  param_1[0x36] = uVar2;
  iVar1 = FUN_0045baf0(0x140);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007993a0();
  }
  param_1[0x39] = uVar2;
  FUN_0071ee00(param_1[2]);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  return param_1;
}


