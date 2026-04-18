// Function: FUN_00654fa0
// Address: 00654fa0


int __fastcall FUN_00654fa0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  _OSVERSIONINFOA local_94;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x5c) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x60) = 0x3e99999a;
  *(undefined4 *)(param_1 + 100) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x70) = 0x3fd9999a;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0x40a00000;
  FUN_00654e30(0x80);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = FUN_00673de0();
  if (iVar1 != 0) {
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if ((local_94.dwPlatformId == 1) &&
       ((4 < local_94.dwMajorVersion ||
        ((local_94.dwMajorVersion == 4 && (local_94.dwMinorVersion != 0)))))) {
      uVar2 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x7c) = uVar2;
  return param_1;
}


