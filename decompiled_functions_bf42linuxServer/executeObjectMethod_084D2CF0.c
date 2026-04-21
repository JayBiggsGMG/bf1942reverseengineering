// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D2CF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass214::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass214::executeObjectMethod(ConsoleClass214 *this)

{
  StrategyManager *this_00;
  Strategy *this_01;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass214)0x0;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    this_01 = (Strategy *)StrategyManager::getActiveStrategy(this_00);
    Strategy::clearAllStrategicObjectsModifiers(this_01);
  }
  return 0;
}

