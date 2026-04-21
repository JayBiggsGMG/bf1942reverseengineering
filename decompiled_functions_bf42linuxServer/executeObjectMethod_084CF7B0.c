// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CF7B0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass201::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass201::executeObjectMethod(ConsoleClass201 *this)

{
  StrategyManager *this_00;
  Strategy *this_01;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass201)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    Strategy::setPrerequisiteWeight(this_01,fVar1);
  }
  return 0;
}

