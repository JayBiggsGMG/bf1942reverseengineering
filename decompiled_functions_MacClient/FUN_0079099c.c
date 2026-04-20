/*
 * Program: Battlefield 1942
 * Function: FUN_0079099c
 * Entry: 0079099c
 * Naming: address-based
 */


ulonglong FUN_0079099c(void)

{
  KitTemplateManager *this;
  ulonglong uVar1;
  
  this = (KitTemplateManager *)dice::bf::ai::KitTemplateManager::getInstance();
  uVar1 = dice::bf::ai::KitTemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


