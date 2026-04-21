/*
 * Program: Battlefield 1942
 * Function: FUN_00769b58
 * Entry: 00769b58
 * Naming: address-based
 */


ulonglong FUN_00769b58(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveCondition(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


