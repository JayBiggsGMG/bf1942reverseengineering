// Original: completeConditions
// Cleaned: completeConditions
// Address: 0x08520920


/* dice::bf::ai::StrategyManager::completeConditions() */

void __thiscall dice::bf::ai::StrategyManager::completeConditions(StrategyManager *this)

{
  int *local_1c;
  
  local_1c = (int *)**(int **)(this + 0x40);
  if (local_1c != *(int **)(this + 0x40)) {
    do {
      SCArea::updateArea((SCArea *)local_1c[2]);
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x40));
  }
  return;
}

