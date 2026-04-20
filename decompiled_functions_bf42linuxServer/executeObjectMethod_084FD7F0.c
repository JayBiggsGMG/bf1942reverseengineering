// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FD7F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass440::executeObjectMethod() */

ConsoleClass440 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass440::executeObjectMethod(ConsoleClass440 *this)

{
  int iVar1;
  ConsoleClass440 *pCVar2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass440)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getActiveArea(this_00);
    this[0xa2] = *(ConsoleClass440 *)(iVar3 + 0x15f + iVar1);
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass440 *)0x0;
  }
  return pCVar2;
}

