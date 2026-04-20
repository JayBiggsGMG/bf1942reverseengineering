// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084D7680


/* dice::bf::ai::(anonymous namespace)::ConsoleClass234::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass234::isObjectActive(void)

{
  StrategyManager *this;
  int iVar1;
  
  this = (StrategyManager *)StrategyManager::getInstance();
  iVar1 = StrategyManager::getActiveCondition(this);
  return iVar1 != 0;
}

