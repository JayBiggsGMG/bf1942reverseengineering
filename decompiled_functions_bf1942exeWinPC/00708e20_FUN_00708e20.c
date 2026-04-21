// Function: FUN_00708e20
// Address: 00708e20


undefined4 * __fastcall FUN_00708e20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    iVar1 = **(int **)(param_1 + 0x20);
    uVar2 = **(undefined4 **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00722910();
    iVar3 = FUN_00722df0();
    *(undefined4 *)(iVar3 + 0x78 + iVar1 * 4) = uVar2;
    *(undefined4 *)(iVar3 + 0x70 + iVar1 * 4) = uVar2;
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


