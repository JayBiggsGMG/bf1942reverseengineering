/*
 * Program: Battlefield 1942
 * Function: FUN_00766738
 * Entry: 00766738
 * Naming: address-based
 */


ulonglong FUN_00766738(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


