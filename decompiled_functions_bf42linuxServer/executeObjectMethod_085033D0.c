// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x085033D0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass466::executeObjectMethod() */

ConsoleClass466 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass466::executeObjectMethod(ConsoleClass466 *this)

{
  undefined1 uVar1;
  ConsoleClass466 *pCVar2;
  AIStrategicObjectManager *pAVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass466)0x1;
    pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
    this[0xa2] = *(ConsoleClass466 *)(iVar4 + 0x162);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass466)0x0;
      pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      iVar4 = AIStrategicObjectManager::getActiveArea(pAVar3);
      *(undefined1 *)(iVar4 + 0x162) = uVar1;
    }
    pCVar2 = (ConsoleClass466 *)0x0;
  }
  return pCVar2;
}

