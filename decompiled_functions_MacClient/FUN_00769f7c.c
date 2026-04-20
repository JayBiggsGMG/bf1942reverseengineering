/*
 * Program: Battlefield 1942
 * Function: FUN_00769f7c
 * Entry: 00769f7c
 * Naming: address-based
 */


undefined8 FUN_00769f7c(int param_1)

{
  StrategyManager *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
    dice::bf::ai::StrategyManager::completeConditions(this);
  }
  return 0;
}


