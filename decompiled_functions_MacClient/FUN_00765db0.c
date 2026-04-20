/*
 * Program: Battlefield 1942
 * Function: FUN_00765db0
 * Entry: 00765db0
 * Naming: address-based
 */


ulonglong FUN_00765db0(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveStrategy(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


