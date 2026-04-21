// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FD000


/* dice::bf::ai::(anonymous namespace)::ConsoleClass438::executeObjectMethod() */

ConsoleClass438 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass438::executeObjectMethod(ConsoleClass438 *this)

{
  undefined4 uVar1;
  ConsoleClass438 *pCVar2;
  AIStrategicObjectManager *pAVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass438)0x1;
    pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x184);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass438)0x0;
      pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
      *(undefined4 *)(iVar4 + 0x184) = uVar1;
    }
    pCVar2 = (ConsoleClass438 *)0x0;
  }
  return pCVar2;
}

