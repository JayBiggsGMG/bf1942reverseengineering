// Function: FUN_008019d0
// Address: 008019d0


undefined4 __fastcall FUN_008019d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045baf0(0x38);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined1 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(param_1 + 0xc) = iVar1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}


