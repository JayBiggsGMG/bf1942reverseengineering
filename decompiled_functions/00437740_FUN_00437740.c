// Function: FUN_00437740
// Address: 00437740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00437740(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar1 = (int *)0x0;
    if (DAT_0095f8d4 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(120000);
    }
    uVar2 = (**(code **)(*piVar1 + 0x118))();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (DAT_0095f8d4 == (int *)0x0) {
      (**(code **)(_DAT_00000000 + 0x114))(uVar2);
      return (undefined4 *)0x0;
    }
    piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(120000);
    (**(code **)(*piVar1 + 0x114))(uVar2);
  }
  return (undefined4 *)0x0;
}


