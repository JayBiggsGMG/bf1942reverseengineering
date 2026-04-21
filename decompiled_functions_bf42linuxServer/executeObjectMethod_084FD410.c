// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FD410


/* dice::bf::ai::(anonymous namespace)::ConsoleClass439::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass439::executeObjectMethod(ConsoleClass439 *this)

{
  undefined1 uVar1;
  int iVar2;
  AIStrategicObjectManager *this_00;
  int iVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar2 = **(int **)(this + 0x20);
    uVar1 = **(undefined1 **)(this + 0x24);
    this[0xa0] = (ConsoleClass439)0x0;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar3 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined1 *)(iVar3 + 0x15f + iVar2) = uVar1;
  }
  return 0;
}

