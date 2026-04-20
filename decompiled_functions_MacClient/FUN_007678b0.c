/*
 * Program: Battlefield 1942
 * Function: FUN_007678b0
 * Entry: 007678b0
 * Naming: address-based
 */


undefined8 FUN_007678b0(int param_1)

{
  StrategyManager *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
    dice::bf::ai::StrategyManager::completeStrategies(this);
  }
  return 0;
}


