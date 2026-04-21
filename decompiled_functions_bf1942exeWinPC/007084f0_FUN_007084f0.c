// Function: FUN_007084f0
// Address: 007084f0


undefined4 * __fastcall FUN_007084f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar1 = FUN_00722df0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0x114);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar1 + 0x118);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


