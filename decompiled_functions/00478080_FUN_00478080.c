// Function: FUN_00478080
// Address: 00478080


void __fastcall FUN_00478080(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0047ff80();
  iVar1 = FUN_00474ca0();
  while (iVar1 != 0) {
    FUN_00480590();
    iVar1 = FUN_00474ca0();
  }
  return;
}


