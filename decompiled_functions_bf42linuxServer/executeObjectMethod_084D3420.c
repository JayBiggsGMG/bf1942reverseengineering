// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D3420


/* dice::bf::ai::(anonymous namespace)::ConsoleClass216::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass216::executeObjectMethod(ConsoleClass216 *this)

{
  StrategyManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass216)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::completeStrategies(this_00);
  }
  return 0;
}

