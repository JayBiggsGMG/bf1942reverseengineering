// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D7A80


/* dice::bf::ai::(anonymous namespace)::ConsoleClass235::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass235::executeObjectMethod(ConsoleClass235 *this)

{
  StrategyManager *this_00;
  StrategyCondition *this_01;
  undefined1 uVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass235)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (StrategyCondition *)StrategyManager::getActiveCondition(this_00);
    StrategyCondition::setIsAbortCondition(this_01,(bool)uVar1);
  }
  return 0;
}

