// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FBF00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass434::executeObjectMethod() */

ConsoleClass434 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass434::executeObjectMethod(ConsoleClass434 *this)

{
  ConsoleClass434 *pCVar1;
  AIStrategicObjectManager *this_00;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass434)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    uVar2 = AIStrategicObjectManager::getObjectTypeFlags(this_00);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass434 *)0x0;
  }
  return pCVar1;
}

