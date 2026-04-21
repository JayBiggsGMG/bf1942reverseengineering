// Function: FUN_005d41f0
// Address: 005d41f0


undefined4 * __fastcall FUN_005d41f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar5 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
    if (piVar5 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x34))();
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar6 + 100);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar6 + 0x68);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar6 + 0x6c);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar5 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_009034c8);
    if (piVar5 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x34))();
    }
    *(undefined4 *)(iVar6 + 100) = uVar2;
    *(undefined4 *)(iVar6 + 0x68) = uVar3;
    *(undefined4 *)(iVar6 + 0x6c) = uVar4;
    FUN_00654af0();
  }
  return (undefined4 *)0x0;
}


