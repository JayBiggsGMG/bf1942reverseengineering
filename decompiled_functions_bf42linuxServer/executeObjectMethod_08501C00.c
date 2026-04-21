// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08501C00


/* dice::bf::ai::(anonymous namespace)::ConsoleClass460::executeObjectMethod() */

ConsoleClass460 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass460::executeObjectMethod(ConsoleClass460 *this)

{
  ConsoleClass460 *pCVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar3 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass460)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
    uVar2 = AIStrategicObject::getNumberOfAvailableAttackers(this_01,iVar3);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass460 *)0x0;
  }
  return pCVar1;
}

