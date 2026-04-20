/*
 * Program: Battlefield 1942
 * Function: FUN_001ff004
 * Entry: 001ff004
 * Naming: address-based
 */


undefined8 FUN_001ff004(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::deleteAllObjects
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm);
  }
  return 0;
}


