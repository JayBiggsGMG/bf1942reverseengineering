/*
 * Program: Battlefield 1942
 * Function: FUN_00209c70
 * Entry: 00209c70
 * Naming: address-based
 */


undefined8 FUN_00209c70(int param_1)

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
    iVar5 = dice::ref2::tool::getObjectEditor();
    *(undefined4 *)(iVar5 + 0x2d0) = uVar2;
    *(undefined4 *)(iVar5 + 0x2d4) = uVar3;
    *(undefined4 *)(iVar5 + 0x2d8) = uVar4;
    *(undefined1 *)(iVar5 + 0x2dc) = 1;
  }
  return 0;
}


