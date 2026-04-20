/*
 * Program: Battlefield 1942
 * Function: FUN_0078cf4c
 * Entry: 0078cf4c
 * Naming: address-based
 */


ulonglong FUN_0078cf4c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::WeaponTemplateManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


