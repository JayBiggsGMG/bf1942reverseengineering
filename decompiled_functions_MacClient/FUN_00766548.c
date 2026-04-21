/*
 * Program: Battlefield 1942
 * Function: FUN_00766548
 * Entry: 00766548
 * Naming: address-based
 */


ulonglong FUN_00766548(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveStrategy(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


