/*
 * Program: Battlefield 1942
 * Function: FUN_0076a038
 * Entry: 0076a038
 * Naming: address-based
 */


ulonglong FUN_0076a038(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveCondition(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


