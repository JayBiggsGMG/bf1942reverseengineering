/*
 * Program: Battlefield 1942
 * Function: FUN_00203a74
 * Entry: 00203a74
 * Naming: address-based
 */


undefined8 FUN_00203a74(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::saveAllEffects
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm);
  }
  return 0;
}


