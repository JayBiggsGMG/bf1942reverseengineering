// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FB080


/* dice::bf::ai::(anonymous namespace)::ConsoleClass430::executeObjectMethod() */

ConsoleClass430 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass430::executeObjectMethod(ConsoleClass430 *this)

{
  undefined4 uVar1;
  ConsoleClass430 *pCVar2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass430)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getActiveArea(this_00);
    uVar1 = *(undefined4 *)(iVar3 + 0x110);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x10c);
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass430 *)0x0;
  }
  return pCVar2;
}

