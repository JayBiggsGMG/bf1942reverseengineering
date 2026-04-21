// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084FCBF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass437::executeObjectMethod() */

ConsoleClass437 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass437::executeObjectMethod(ConsoleClass437 *this)

{
  undefined4 uVar1;
  ConsoleClass437 *pCVar2;
  AIStrategicObjectManager *pAVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass437)0x1;
    pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0xf8);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass437)0x0;
      pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
      *(undefined4 *)(iVar4 + 0xf8) = uVar1;
    }
    pCVar2 = (ConsoleClass437 *)0x0;
  }
  return pCVar2;
}

