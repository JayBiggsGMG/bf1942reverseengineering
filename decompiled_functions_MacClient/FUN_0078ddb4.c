/*
 * Program: Battlefield 1942
 * Function: FUN_0078ddb4
 * Entry: 0078ddb4
 * Naming: address-based
 */


ulonglong FUN_0078ddb4(void)

{
  WeaponTemplateManager *this;
  ulonglong uVar1;
  
  this = (WeaponTemplateManager *)dice::bf::ai::WeaponTemplateManager::getInstance();
  uVar1 = dice::bf::ai::WeaponTemplateManager::getActiveTemplate(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


