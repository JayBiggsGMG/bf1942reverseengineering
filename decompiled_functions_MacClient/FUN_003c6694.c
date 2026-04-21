/*
 * Program: Battlefield 1942
 * Function: FUN_003c6694
 * Entry: 003c6694
 * Naming: address-based
 */


undefined8 FUN_003c6694(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar5 = dice::ref2::world::getActiveTemplate((uint)5.33124e-41);
    *(undefined4 *)(iVar5 + 0x17c) = uVar2;
    *(undefined4 *)(iVar5 + 0x180) = uVar3;
    *(undefined4 *)(iVar5 + 0x184) = uVar4;
  }
  return 0;
}


