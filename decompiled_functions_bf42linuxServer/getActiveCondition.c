// Original: getActiveCondition
// Cleaned: getActiveCondition
// Address: 0x08520780


/* dice::bf::ai::StrategyManager::getActiveCondition() */

undefined4 __thiscall dice::bf::ai::StrategyManager::getActiveCondition(StrategyManager *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x30) != *(int *)(this + 0x34)) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x30) + 0x14);
  }
  return uVar1;
}

