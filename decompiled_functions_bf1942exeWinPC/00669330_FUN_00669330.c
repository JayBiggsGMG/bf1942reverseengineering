// Function: FUN_00669330
// Address: 00669330


void __fastcall FUN_00669330(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00692db0();
  FUN_00692db0();
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)(param_1 + 0xd0));
  QueryPerformanceFrequency((LARGE_INTEGER *)(param_1 + 0xd8));
  iVar1 = *(int *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  while (iVar1 != 0) {
    if (*(int *)(param_1 + 0x104) != 0) {
      uVar2 = *(int *)(param_1 + 0x100) + 1;
      *(uint *)(param_1 + 0x100) = uVar2;
      if ((uint)(*(int *)(param_1 + 0xfc) << 4) <= uVar2) {
        *(undefined4 *)(param_1 + 0x100) = 0;
      }
      iVar1 = *(int *)(param_1 + 0x104) + -1;
      *(int *)(param_1 + 0x104) = iVar1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x100) = 0;
      }
    }
    iVar1 = *(int *)(param_1 + 0x104);
  }
  return;
}


