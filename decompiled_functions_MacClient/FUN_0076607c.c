/*
 * Program: Battlefield 1942
 * Function: FUN_0076607c
 * Entry: 0076607c
 * Naming: address-based
 */


ulonglong FUN_0076607c(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveStrategy(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


