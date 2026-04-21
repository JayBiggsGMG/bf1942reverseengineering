// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FD9D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass441::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass441::executeObjectMethod(ConsoleClass441 *this)

{
  AIStrategicObjectManager *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass441)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::removeAllObjectTypeFlags(this_00);
  }
  return 0;
}

