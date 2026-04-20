/*
 * Program: Battlefield 1942
 * Function: FUN_00783a50
 * Entry: 00783a50
 * Naming: address-based
 */


ulonglong FUN_00783a50(void)

{
  AITemplateManager *this;
  ulonglong uVar1;
  
  this = (AITemplateManager *)dice::bf::ai::AITemplateManager::getInstance();
  uVar1 = dice::bf::ai::AITemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


