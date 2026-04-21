// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FE010


/* dice::bf::ai::(anonymous namespace)::ConsoleClass443::executeObjectMethod() */

ConsoleClass443 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass443::executeObjectMethod(ConsoleClass443 *this)

{
  ConsoleClass443 *pCVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass443)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar2 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar2 + 0x94);
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass443 *)0x0;
  }
  return pCVar1;
}

