// Function: FUN_00736390
// Address: 00736390


undefined4 __fastcall FUN_00736390(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  LARGE_INTEGER *lpPerformanceCount;
  int *piVar3;
  int local_c;
  
  local_c = 1;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
  if (1 < iVar1 + 1) {
    piVar3 = (int *)(param_1 + 0xb8);
    do {
      if (*piVar3 != 0) {
        FUN_0045bb60(*piVar3);
        *piVar3 = 0;
      }
      local_c = local_c + 1;
      piVar3 = piVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x38))();
    } while (local_c < iVar1 + 1);
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 0xcc));
  if (*(undefined4 **)(param_1 + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xd0))(1);
  }
  if (*(undefined4 **)(param_1 + 0xd8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xd8))(1);
  }
  if (*(undefined4 **)(param_1 + 0xe4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xe4))(1);
  }
  if (*(undefined4 **)(param_1 + 0xd4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xd4))(1);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0x20;
  *(undefined4 *)(param_1 + 200) = 0x20;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 1;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x9999999a;
  *(undefined4 *)(param_1 + 0x14) = 0x3fc99999;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3fe80000;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3fd00000;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x40080000;
  (**(code **)(*DAT_00a89778 + 0x48))();
  (**(code **)(*DAT_00a89778 + 8))();
  (**(code **)(*DAT_00a89778 + 0xc))();
  (**(code **)(*DAT_00a89778 + 0x10))();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0x42c80000;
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
  *(LARGE_INTEGER **)(param_1 + 0xcc) = lpPerformanceCount;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079ece0();
  }
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  iVar1 = FUN_0045baf0(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079d6c0();
  }
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  iVar1 = FUN_0045baf0(0x40);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0079a7f0();
  }
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  iVar1 = FUN_0045baf0(0x140);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007993a0();
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar2;
  (**(code **)(*DAT_00a8b618 + 0x14))();
  (**(code **)(*DAT_00a89cd8 + 200))();
  (**(code **)(*DAT_00a897d4 + 0x40))();
  return 1;
}


