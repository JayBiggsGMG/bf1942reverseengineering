// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D77A0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass234::executeObjectMethod() */

ConsoleClass234 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass234::executeObjectMethod(ConsoleClass234 *this)

{
  ConsoleClass234 *pCVar1;
  StrategyManager *this_00;
  StrategyCondition *this_01;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass234)0x1;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (StrategyCondition *)StrategyManager::getActiveCondition(this_00);
    uVar2 = StrategyCondition::getConditionStrength(this_01);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass234 *)0x0;
  }
  return pCVar1;
}

