/*
 * Program: Battlefield 1942
 * Function: FUN_0078ed9c
 * Entry: 0078ed9c
 * Naming: address-based
 */


ulonglong FUN_0078ed9c(void)

{
  WeaponTemplateManager *this;
  ulonglong uVar1;
  
  this = (WeaponTemplateManager *)dice::bf::ai::WeaponTemplateManager::getInstance();
  uVar1 = dice::bf::ai::WeaponTemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


