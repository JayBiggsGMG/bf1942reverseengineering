/*
 * Program: Battlefield 1942
 * Function: FUN_0078e240
 * Entry: 0078e240
 * Naming: address-based
 */


ulonglong FUN_0078e240(void)

{
  WeaponTemplateManager *this;
  ulonglong uVar1;
  
  this = (WeaponTemplateManager *)dice::bf::ai::WeaponTemplateManager::getInstance();
  uVar1 = dice::bf::ai::WeaponTemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


