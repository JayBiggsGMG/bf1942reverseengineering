// Original: isObjectActive
// Cleaned: isObjectActive
// Address: 0x084D1290


/* dice::bf::ai::(anonymous namespace)::ConsoleClass208::isObjectActive() const */

bool dice::bf::ai::(anonymous_namespace)::ConsoleClass208::isObjectActive(void)

{
  StrategyManager *this;
  int iVar1;
  
  this = (StrategyManager *)StrategyManager::getInstance();
  iVar1 = StrategyManager::getActiveStrategy(this);
  return iVar1 != 0;
}

