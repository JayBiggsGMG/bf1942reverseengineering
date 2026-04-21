// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FC7D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass436::executeObjectMethod() */

ConsoleClass436 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass436::executeObjectMethod(ConsoleClass436 *this)

{
  int iVar1;
  undefined4 uVar2;
  ConsoleClass436 *pCVar3;
  AIStrategicObjectManager *this_00;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    iVar1 = **(int **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass436)0x1;
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar4 = AIStrategicObjectManager::getActiveArea(this_00);
    *(undefined4 *)(iVar4 + 0x78 + iVar1 * 4) = uVar2;
    *(undefined4 *)(iVar4 + 0x70 + iVar1 * 4) = uVar2;
    pCVar3 = this + 0xa4;
    *(undefined4 *)(this + 0xa4) = uVar2;
  }
  else {
    pCVar3 = (ConsoleClass436 *)0x0;
  }
  return pCVar3;
}

