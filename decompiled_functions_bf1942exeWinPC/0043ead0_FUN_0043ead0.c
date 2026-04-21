// Function: FUN_0043ead0
// Address: 0043ead0


undefined1 * __fastcall FUN_0043ead0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = uRam000000a9;
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      if (DAT_0097d76c != (int *)0x0) {
        iVar2 = (**(code **)(*DAT_0097d76c + 0x50))();
        *(undefined1 *)(iVar2 + 0xa9) = uVar1;
        return (undefined1 *)0x0;
      }
    }
    uRam000000a9 = uVar1;
    return (undefined1 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_0097d76c == (int *)0x0) {
    *(undefined1 *)(param_1 + 0xa4) = uRam000000a9;
    return (undefined1 *)(param_1 + 0xa4);
  }
  iVar2 = (**(code **)(*DAT_0097d76c + 0x50))();
  *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0xa9);
  return (undefined1 *)(param_1 + 0xa4);
}


