// Function: FUN_0070aff0
// Address: 0070aff0


undefined4 * __fastcall FUN_0070aff0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar2 = FUN_00722df0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0x70 + iVar1 * 4);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


