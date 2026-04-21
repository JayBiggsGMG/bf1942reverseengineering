// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FF180


/* dice::bf::ai::(anonymous namespace)::ConsoleClass448::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass448::executeObjectMethod(ConsoleClass448 *this)

{
  AIStrategicObjectManager *this_00;
  AIStrategicObject *this_01;
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass448)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicObject *)AIStrategicObjectManager::getActiveArea(this_00);
    AIStrategicObject::setSide(this_01,iVar1);
  }
  return 0;
}

