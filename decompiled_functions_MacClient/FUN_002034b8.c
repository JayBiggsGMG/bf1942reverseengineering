/*
 * Program: Battlefield 1942
 * Function: FUN_002034b8
 * Entry: 002034b8
 * Naming: address-based
 */


undefined8 FUN_002034b8(int param_1)

{
  IObjectTemplate *pIVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    pIVar1 = (IObjectTemplate *)**(undefined4 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::quickReloadTemplate
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm,pIVar1);
  }
  return 0;
}


