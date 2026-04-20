// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FA970


/* dice::bf::ai::(anonymous namespace)::ConsoleClass428::executeObjectMethod() */

ConsoleClass428 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass428::executeObjectMethod(ConsoleClass428 *this)

{
  ConsoleClass428 *pCVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass428)0x1;
    AIStrategicObjectManager::getInstance();
    AIStrategicObjectManager::getPosition();
    *(undefined4 *)(this + 0xa8) = local_10;
    *(undefined4 *)(this + 0xa4) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass428 *)0x0;
  }
  return pCVar1;
}

