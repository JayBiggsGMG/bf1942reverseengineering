// Function: FUN_0049b610
// Address: 0049b610


undefined4 * __fastcall FUN_0049b610(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined4 *)(**(code **)(*DAT_0097ac08 + 0x14))();
    *(undefined4 *)(param_1 + 0xa4) = *puVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar2 = (undefined4 *)(**(code **)(*DAT_0097ac08 + 0x14))();
    *puVar2 = uVar1;
  }
  return (undefined4 *)0x0;
}


