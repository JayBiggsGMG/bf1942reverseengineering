/*
 * Program: Battlefield 1942
 * Function: FUN_00783c98
 * Entry: 00783c98
 * Naming: address-based
 */


ulonglong FUN_00783c98(void)

{
  AITemplateManager *this;
  ulonglong uVar1;
  
  this = (AITemplateManager *)dice::bf::ai::AITemplateManager::getInstance();
  uVar1 = dice::bf::ai::AITemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


