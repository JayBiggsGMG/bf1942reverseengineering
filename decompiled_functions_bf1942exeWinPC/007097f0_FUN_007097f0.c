// Function: FUN_007097f0
// Address: 007097f0


undefined4 * __fastcall FUN_007097f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar1 = FUN_00722df0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 0x94);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


