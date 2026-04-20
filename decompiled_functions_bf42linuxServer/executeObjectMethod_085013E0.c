// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085013E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass458::executeObjectMethod() */

ConsoleClass458 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass458::executeObjectMethod(ConsoleClass458 *this)

{
  int iVar1;
  ConsoleClass458 *pCVar2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass458)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x70 + iVar1 * 4);
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass458 *)0x0;
  }
  return pCVar2;
}

