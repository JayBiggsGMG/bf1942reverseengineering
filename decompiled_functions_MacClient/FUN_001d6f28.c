/*
 * Program: Battlefield 1942
 * Function: FUN_001d6f28
 * Entry: 001d6f28
 * Naming: address-based
 */


undefined8 FUN_001d6f28(int param_1)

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
    iVar5 = dice::ref2::tool::objectEditor;
    *(undefined4 *)(dice::ref2::tool::objectEditor + 0x70) = uVar2;
    *(undefined4 *)(iVar5 + 0x74) = uVar3;
    *(undefined4 *)(iVar5 + 0x78) = uVar4;
  }
  return 0;
}


