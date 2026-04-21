// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CEDB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass198::executeObjectMethod() */

ConsoleClass198 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass198::executeObjectMethod(ConsoleClass198 *this)

{
  ConsoleClass198 *pCVar1;
  StrategyManager *pSVar2;
  Strategy *pSVar3;
  longdouble lVar4;
  float fVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass198)0x1;
    pSVar2 = (StrategyManager *)StrategyManager::getInstance();
    pSVar3 = (Strategy *)StrategyManager::getActiveStrategy(pSVar2);
    lVar4 = (longdouble)Strategy::getAggression(pSVar3);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass198)0x0;
      pSVar2 = (StrategyManager *)StrategyManager::getInstance();
      pSVar3 = (Strategy *)StrategyManager::getActiveStrategy(pSVar2);
      Strategy::setAggression(pSVar3,fVar5);
    }
    pCVar1 = (ConsoleClass198 *)0x0;
  }
  return pCVar1;
}

