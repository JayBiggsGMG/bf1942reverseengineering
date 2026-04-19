// Function: FUN_0043ee80
// Address: 0043ee80


undefined4 * __fastcall FUN_0043ee80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = uRam000000c4;
    if (*(int *)(param_1 + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      if (DAT_0097d76c != (int *)0x0) {
        iVar2 = (**(code **)(*DAT_0097d76c + 0x50))();
        *(undefined4 *)(iVar2 + 0xc4) = uVar1;
        return (undefined4 *)0x0;
      }
    }
    uRam000000c4 = uVar1;
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  if (DAT_0097d76c == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = uRam000000c4;
    return (undefined4 *)(param_1 + 0xa4);
  }
  iVar2 = (**(code **)(*DAT_0097d76c + 0x50))();
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0xc4);
  return (undefined4 *)(param_1 + 0xa4);
}


