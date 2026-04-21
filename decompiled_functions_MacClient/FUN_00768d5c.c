/*
 * Program: Battlefield 1942
 * Function: FUN_00768d5c
 * Entry: 00768d5c
 * Naming: address-based
 */


ulonglong FUN_00768d5c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


