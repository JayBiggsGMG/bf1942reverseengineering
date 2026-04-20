// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D7D60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass236::executeObjectMethod() */

ConsoleClass236 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass236::executeObjectMethod(ConsoleClass236 *this)

{
  ConsoleClass236 CVar1;
  ConsoleClass236 *pCVar2;
  StrategyManager *this_00;
  StrategyCondition *this_01;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass236)0x1;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (StrategyCondition *)StrategyManager::getActiveCondition(this_00);
    CVar1 = (ConsoleClass236)StrategyCondition::isAbortCondition(this_01);
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass236 *)0x0;
  }
  return pCVar2;
}

