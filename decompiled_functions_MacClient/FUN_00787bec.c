/*
 * Program: Battlefield 1942
 * Function: FUN_00787bec
 * Entry: 00787bec
 * Naming: address-based
 */


int * FUN_00787bec(int param_1)

{
  AITemplatePlugInManager *this;
  int *piVar1;
  int iVar2;
  
  this = (AITemplatePlugInManager *)dice::bf::ai::AITemplatePlugInManager::getInstance();
  piVar1 = (int *)dice::bf::ai::AITemplatePlugInManager::getActiveTemplatePlugIn(this);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (param_1 != iVar2) {
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}


