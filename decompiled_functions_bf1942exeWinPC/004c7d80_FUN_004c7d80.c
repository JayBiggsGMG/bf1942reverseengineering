// Function: FUN_004c7d80
// Address: 004c7d80


undefined4 * __fastcall FUN_004c7d80(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar5 = (**(code **)(*DAT_0097d764 + 0x58))();
    if (((iVar5 == 0) || (*(int **)(iVar5 + 0x4c) == (int *)0x0)) ||
       (iVar6 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(), iVar6 != DAT_008dcd3c)) {
      iVar5 = 0;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar5 + 0x170);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar5 + 0x174);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar5 + 0x178);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar5 = (**(code **)(*DAT_0097d764 + 0x58))();
    if (((iVar5 == 0) || (*(int **)(iVar5 + 0x4c) == (int *)0x0)) ||
       (iVar6 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(), iVar6 != DAT_008dcd3c)) {
      iVar5 = 0;
    }
    *(undefined4 *)(iVar5 + 0x170) = uVar2;
    *(undefined4 *)(iVar5 + 0x174) = uVar3;
    *(undefined4 *)(iVar5 + 0x178) = uVar4;
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


