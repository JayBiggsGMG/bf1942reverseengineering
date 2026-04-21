// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D1060


/* dice::bf::ai::(anonymous namespace)::ConsoleClass207::executeObjectMethod() */

ConsoleClass207 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass207::executeObjectMethod(ConsoleClass207 *this)

{
  ConsoleClass207 *pCVar1;
  StrategyManager *pSVar2;
  Strategy *pSVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass207)0x1;
    pSVar2 = (StrategyManager *)StrategyManager::getInstance();
    pSVar3 = (Strategy *)StrategyManager::getActiveStrategy(pSVar2);
    uVar4 = Strategy::getNumberOfAttacks(pSVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar5 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass207)0x0;
      pSVar2 = (StrategyManager *)StrategyManager::getInstance();
      pSVar3 = (Strategy *)StrategyManager::getActiveStrategy(pSVar2);
      Strategy::setNumberOfAttacks(pSVar3,uVar5);
    }
    pCVar1 = (ConsoleClass207 *)0x0;
  }
  return pCVar1;
}

