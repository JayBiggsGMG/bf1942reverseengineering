// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FF860


/* dice::bf::ai::(anonymous namespace)::ConsoleClass450::executeObjectMethod() */

ConsoleClass450 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass450::executeObjectMethod(ConsoleClass450 *this)

{
  ConsoleClass450 CVar1;
  ConsoleClass450 *pCVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    CVar1 = **(ConsoleClass450 **)(this + 0x20);
    this[0xa0] = (ConsoleClass450)0x1;
    iVar3 = AIStrategicObjectManager::getInstance();
    *(ConsoleClass450 *)(iVar3 + 0x1c) = CVar1;
    pCVar2 = this + 0xa2;
    this[0xa2] = CVar1;
  }
  else {
    pCVar2 = (ConsoleClass450 *)0x0;
  }
  return pCVar2;
}

