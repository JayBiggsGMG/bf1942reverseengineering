/*
 * Program: Battlefield 1942
 * Function: FUN_007835c0
 * Entry: 007835c0
 * Naming: address-based
 */


ulonglong FUN_007835c0(void)

{
  AITemplateManager *this;
  ulonglong uVar1;
  
  this = (AITemplateManager *)dice::bf::ai::AITemplateManager::getInstance();
  uVar1 = dice::bf::ai::AITemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


