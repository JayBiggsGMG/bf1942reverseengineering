/*
 * Program: Battlefield 1942
 * Function: FUN_00206de0
 * Entry: 00206de0
 * Naming: address-based
 */


undefined1 * FUN_00206de0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)(param_1 + 0xa2);
    *puVar2 = dice::ref2::tool::objectTemplateAdm;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::setShowEntryPoints
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm,uVar1);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


