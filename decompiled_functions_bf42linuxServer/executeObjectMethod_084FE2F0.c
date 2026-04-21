// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FE2F0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass444::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass444::executeObjectMethod(ConsoleClass444 *this)

{
  undefined4 uVar1;
  AIStrategicObjectManager *this_00;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass444)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar2 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined4 *)(iVar2 + 0x94) = uVar1;
  }
  return 0;
}

