/*
 * Program: Battlefield 1942
 * Function: FUN_00784310
 * Entry: 00784310
 * Naming: address-based
 */


ulonglong FUN_00784310(void)

{
  AITemplateManager *this;
  ulonglong uVar1;
  
  this = (AITemplateManager *)dice::bf::ai::AITemplateManager::getInstance();
  uVar1 = dice::bf::ai::AITemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


