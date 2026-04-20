/*
 * Program: Battlefield 1942
 * Function: FUN_00766304
 * Entry: 00766304
 * Naming: address-based
 */


ulonglong FUN_00766304(void)

{
  StrategyManager *this;
  ulonglong uVar1;
  
  this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
  uVar1 = dice::bf::ai::StrategyManager::getActiveStrategy(this);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


