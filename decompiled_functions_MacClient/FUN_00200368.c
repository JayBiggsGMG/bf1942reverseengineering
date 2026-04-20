/*
 * Program: Battlefield 1942
 * Function: FUN_00200368
 * Entry: 00200368
 * Naming: address-based
 */


undefined8 FUN_00200368(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  if (*(int *)(param_1 + 0x1c) == 3) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    uVar2 = **(undefined1 **)(param_1 + 0x24);
    uVar3 = **(undefined1 **)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::saveSpawners
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm,uVar1,uVar2,uVar3);
  }
  return 0;
}


