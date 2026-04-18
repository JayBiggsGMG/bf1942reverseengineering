// Function: FUN_00709550
// Address: 00709550


undefined1 * __fastcall FUN_00709550(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar2 = FUN_00722df0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x18b + iVar1);
    return (undefined1 *)(param_1 + 0xa4);
  }
  return (undefined1 *)0x0;
}


