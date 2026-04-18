// Function: FUN_00478040
// Address: 00478040


void __fastcall FUN_00478040(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_0047ff90();
  iVar1 = FUN_004808d0();
  if (iVar1 == 4) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_0047ff80();
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


