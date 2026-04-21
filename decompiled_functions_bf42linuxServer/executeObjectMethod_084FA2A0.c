// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FA2A0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass426::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass426::executeObjectMethod(ConsoleClass426 *this)

{
  AIStrategicObjectManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass426)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::removeAllNeighbours(this_00);
  }
  return 0;
}

