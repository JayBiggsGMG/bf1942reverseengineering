/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::getActiveCondition
 * Entry: 0071e96c
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::getActiveCondition() */

undefined4 __thiscall dice::bf::ai::StrategyManager::getActiveCondition(StrategyManager *this)

{
  if (*(StrategyManager **)(this + 0x48) != this + 0x50) {
    return *(undefined4 *)(*(StrategyManager **)(this + 0x48) + 0x18);
  }
  return 0;
}


