// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D7F40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass237::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass237::executeObjectMethod(ConsoleClass237 *this)

{
  StrategyManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass237)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    StrategyManager::completeConditions(this_00);
  }
  return 0;
}

