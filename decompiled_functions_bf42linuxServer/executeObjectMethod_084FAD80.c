// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FAD80


/* dice::bf::ai::(anonymous namespace)::ConsoleClass429::executeObjectMethod() */

ConsoleClass429 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass429::executeObjectMethod(ConsoleClass429 *this)

{
  ConsoleClass429 CVar1;
  ConsoleClass429 *pCVar2;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  Pos2 *pPVar3;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 1) {
    local_10 = (*(undefined4 **)(this + 0x20))[1];
    local_14 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass429)0x1;
    pPVar3 = (Pos2 *)&local_14;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getActiveArea(this_00);
    CVar1 = (ConsoleClass429)AIStrategicArea::setTopLeftCorner(this_01,pPVar3);
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    pCVar2 = (ConsoleClass429 *)0x0;
  }
  return pCVar2;
}

