/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::completeConditions
 * Entry: 0071eb28
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::completeConditions() */

void __thiscall dice::bf::ai::StrategyManager::completeConditions(StrategyManager *this)

{
  StrategyManager *pSVar1;
  
  for (pSVar1 = *(StrategyManager **)(this + 0x60); pSVar1 != this + 0x5c;
      pSVar1 = *(StrategyManager **)(pSVar1 + 4)) {
    SCArea::updateArea(*(SCArea **)(pSVar1 + 8));
  }
  return;
}


