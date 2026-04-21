// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CF1C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass199::executeObjectMethod() */

ConsoleClass199 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass199::executeObjectMethod(ConsoleClass199 *this)

{
  undefined4 uVar1;
  ConsoleClass199 *pCVar2;
  StrategyManager *pSVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass199)0x1;
    pSVar3 = (StrategyManager *)StrategyManager::getInstance();
    iVar4 = StrategyManager::getActiveStrategy(pSVar3);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x20);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass199)0x0;
      pSVar3 = (StrategyManager *)StrategyManager::getInstance();
      iVar4 = StrategyManager::getActiveStrategy(pSVar3);
      *(undefined4 *)(iVar4 + 0x20) = uVar1;
    }
    pCVar2 = (ConsoleClass199 *)0x0;
  }
  return pCVar2;
}

