// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084D72B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass233::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass233::isObjectActive(void)

{
  StrategyManager *this;
  int iVar1;
  
  this = (StrategyManager *)StrategyManager::getInstance();
  iVar1 = StrategyManager::getActiveCondition(this);
  return iVar1 != 0;
}

