// Function: FUN_0049b7b0
// Address: 0049b7b0


undefined4 * __fastcall FUN_0049b7b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = (**(code **)(*DAT_0097ac08 + 0x14))();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 4);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = (**(code **)(*DAT_0097ac08 + 0x14))();
    *(undefined4 *)(iVar2 + 4) = uVar1;
  }
  return (undefined4 *)0x0;
}


