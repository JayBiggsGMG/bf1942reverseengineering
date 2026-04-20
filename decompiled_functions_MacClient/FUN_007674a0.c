/*
 * Program: Battlefield 1942
 * Function: FUN_007674a0
 * Entry: 007674a0
 * Naming: address-based
 */


undefined8 FUN_007674a0(int param_1)

{
  StrategyManager *this;
  Strategy *this_00;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (StrategyManager *)dice::bf::ai::StrategyManager::getInstance();
    this_00 = (Strategy *)dice::bf::ai::StrategyManager::getActiveStrategy(this);
    dice::bf::ai::Strategy::clearAllStrategicObjectsModifiers(this_00);
  }
  return 0;
}


