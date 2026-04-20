/*
 * Program: Battlefield 1942
 * Function: FUN_00765810
 * Entry: 00765810
 * Naming: address-based
 */


ulonglong FUN_00765810(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


