/*
 * Program: Battlefield 1942
 * Function: FUN_00790344
 * Entry: 00790344
 * Naming: address-based
 */


ulonglong FUN_00790344(void)

{
  KitTemplateManager *this;
  ulonglong uVar1;
  
  this = (KitTemplateManager *)dice::bf::ai::KitTemplateManager::getInstance();
  uVar1 = dice::bf::ai::KitTemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


