// Function: FUN_004e2730
// Address: 004e2730


undefined4 * __fastcall FUN_004e2730(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar4 = FUN_005091c0();
    puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar4 + 0x200) + 0xec))();
    *(undefined4 *)(param_1 + 0xa4) = *puVar5;
    *(undefined4 *)(param_1 + 0xa8) = puVar5[1];
    *(undefined4 *)(param_1 + 0xac) = puVar5[2];
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar5 = *(undefined4 **)(param_1 + 0x20);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar4 = FUN_005091c0();
    (**(code **)(*(int *)(iVar4 + 0x200) + 0xe8))(uVar1,uVar2,uVar3);
  }
  return (undefined4 *)0x0;
}


