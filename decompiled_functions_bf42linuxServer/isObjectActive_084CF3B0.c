// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084CF3B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass200::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass200::isObjectActive(void)

{
  StrategyManager *this;
  int iVar1;
  
  this = (StrategyManager *)StrategyManager::getInstance();
  iVar1 = StrategyManager::getActiveStrategy(this);
  return iVar1 != 0;
}

