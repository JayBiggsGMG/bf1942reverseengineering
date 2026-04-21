// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D8CF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass242::executeObjectMethod() */

ConsoleClass242 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass242::executeObjectMethod(ConsoleClass242 *this)

{
  ConsoleClass242 CVar1;
  ConsoleClass242 *pCVar2;
  StrategyManager *pSVar3;
  undefined1 uVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass242)0x1;
    pSVar3 = (StrategyManager *)StrategyManager::getInstance();
    CVar1 = (ConsoleClass242)StrategyManager::getEnableDebug(pSVar3);
    this[0xa2] = CVar1;
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar4 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass242)0x0;
      pSVar3 = (StrategyManager *)StrategyManager::getInstance();
      StrategyManager::setEnableDebug(pSVar3,(bool)uVar4);
    }
    pCVar2 = (ConsoleClass242 *)0x0;
  }
  return pCVar2;
}

