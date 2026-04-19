// Function: FUN_00525b60
// Address: 00525b60


undefined4 * __fastcall FUN_00525b60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_6a8 [425];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_005091c0();
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0xb8c);
    puVar4 = (undefined4 *)(param_1 + 0xa4);
    for (iVar2 = 0x1a8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    return (undefined4 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar3 = *(undefined4 **)(param_1 + 0x20);
    puVar4 = local_6a8;
    for (iVar1 = 0x1a8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = FUN_005091c0();
    puVar3 = local_6a8;
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0xb8c);
    for (iVar2 = 0x1a8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return (undefined4 *)0x0;
}


