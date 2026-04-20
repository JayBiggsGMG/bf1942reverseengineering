/*
 * Program: Battlefield 1942
 * Function: FUN_0078f850
 * Entry: 0078f850
 * Naming: address-based
 */


ulonglong FUN_0078f850(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::KitTemplateManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


