/*
 * Program: Battlefield 1942
 * Function: FUN_001fd274
 * Entry: 001fd274
 * Naming: address-based
 */


undefined8 FUN_001fd274(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::updateAllTemplates
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm);
  }
  return 0;
}


