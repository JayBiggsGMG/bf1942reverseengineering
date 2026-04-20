/*
 * Program: Battlefield 1942
 * Function: FUN_00767168
 * Entry: 00767168
 * Naming: address-based
 */


ulonglong FUN_00767168(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveStrategy(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


