// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084D7870


/* dice::bf::ai::(anonymous namespace)::ConsoleClass235::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass235::isObjectActive(void)

{
  StrategyManager *this;
  int iVar1;
  
  this = (StrategyManager *)StrategyManager::getInstance();
  iVar1 = StrategyManager::getActiveCondition(this);
  return iVar1 != 0;
}

