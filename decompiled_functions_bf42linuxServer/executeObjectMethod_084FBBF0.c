// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FBBF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass433::executeObjectMethod() */

ConsoleClass433 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass433::executeObjectMethod(ConsoleClass433 *this)

{
  ConsoleClass433 *pCVar1;
  AIStrategicObjectManager *this_00;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar3 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass433)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    uVar2 = AIStrategicObjectManager::setObjectTypeFlags(this_00,iVar3);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass433 *)0x0;
  }
  return pCVar1;
}

