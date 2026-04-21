// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08501000


/* dice::bf::ai::(anonymous namespace)::ConsoleClass457::executeObjectMethod() */

ConsoleClass457 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass457::executeObjectMethod(ConsoleClass457 *this)

{
  int iVar1;
  ConsoleClass457 *pCVar2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass457)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x9c + iVar1 * 4);
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass457 *)0x0;
  }
  return pCVar2;
}

