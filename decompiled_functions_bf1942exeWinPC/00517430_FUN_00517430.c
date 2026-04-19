// Function: FUN_00517430
// Address: 00517430


undefined4 * __fastcall FUN_00517430(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar5 = FUN_005091c0();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar5 + 0x1b8);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar5 + 0x1bc);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar5 + 0x1c0);
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar5 = FUN_005091c0();
    *(undefined4 *)(iVar5 + 0x1b8) = uVar2;
    *(undefined4 *)(iVar5 + 0x1bc) = uVar3;
    *(undefined4 *)(iVar5 + 0x1c0) = uVar4;
  }
  return (undefined4 *)0x0;
}


