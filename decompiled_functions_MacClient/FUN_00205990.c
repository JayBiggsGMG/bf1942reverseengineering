/*
 * Program: Battlefield 1942
 * Function: FUN_00205990
 * Entry: 00205990
 * Naming: address-based
 */


undefined8 FUN_00205990(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm,0);
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    iVar1 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::tool::ObjectTemplateAdm::setActiveLayerId
              ((ObjectTemplateAdm *)&dice::ref2::tool::objectTemplateAdm,iVar1);
  }
  return 0;
}


