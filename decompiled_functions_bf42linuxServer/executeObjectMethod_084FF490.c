// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FF490


/* dice::bf::ai::(anonymous namespace)::ConsoleClass449::executeObjectMethod() */

ConsoleClass449 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass449::executeObjectMethod(ConsoleClass449 *this)

{
  ConsoleClass449 *pCVar1;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass449)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
    uVar2 = AIStrategicObject::getSide(this_01);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass449 *)0x0;
  }
  return pCVar1;
}

