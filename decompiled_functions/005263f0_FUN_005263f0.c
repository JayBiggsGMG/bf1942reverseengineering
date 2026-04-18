// Function: FUN_005263f0
// Address: 005263f0


undefined4 * __fastcall FUN_005263f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_1b0 [107];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005091c0();
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0x1240);
    puVar4 = (undefined4 *)(param_1 + 0xa4);
    for (iVar2 = 0x6a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    puVar4 = local_1b0;
    for (iVar1 = 0x6a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = FUN_005091c0();
    puVar3 = local_1b0;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0x1240);
    for (iVar2 = 0x6a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return (undefined4 *)0x0;
}


