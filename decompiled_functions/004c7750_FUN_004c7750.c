// Function: FUN_004c7750
// Address: 004c7750


undefined4 * __fastcall FUN_004c7750(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = (**(code **)(*DAT_0097d764 + 0x58))();
    if (((iVar2 == 0) || (*(int **)(iVar2 + 0x4c) == (int *)0x0)) ||
       (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar3 != DAT_008dcd3c)) {
      iVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar2 + 0x158);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = (**(code **)(*DAT_0097d764 + 0x58))();
    if (((iVar2 == 0) || (*(int **)(iVar2 + 0x4c) == (int *)0x0)) ||
       (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar3 != DAT_008dcd3c)) {
      iVar2 = 0;
    }
    *(undefined4 *)(iVar2 + 0x158) = uVar1;
    *(undefined4 *)(iVar2 + 0x154) = uVar1;
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


