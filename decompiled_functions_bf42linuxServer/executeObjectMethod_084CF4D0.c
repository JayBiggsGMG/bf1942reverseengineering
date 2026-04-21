// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CF4D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass200::executeObjectMethod() */

ConsoleClass200 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass200::executeObjectMethod(ConsoleClass200 *this)

{
  ConsoleClass200 *pCVar1;
  StrategyManager *this_00;
  Strategy *this_01;
  longdouble lVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass200)0x1;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    lVar2 = (longdouble)Strategy::getPrerequisiteWeight(this_01);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar2;
  }
  else {
    pCVar1 = (ConsoleClass200 *)0x0;
  }
  return pCVar1;
}

