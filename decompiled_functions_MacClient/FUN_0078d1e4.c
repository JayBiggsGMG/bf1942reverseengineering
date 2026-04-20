/*
 * Program: Battlefield 1942
 * Function: FUN_0078d1e4
 * Entry: 0078d1e4
 * Naming: address-based
 */


ulonglong FUN_0078d1e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::WeaponTemplateManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


