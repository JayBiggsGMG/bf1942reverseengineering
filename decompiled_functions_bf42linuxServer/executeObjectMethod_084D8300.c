// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D8300


/* dice::bf::ai::(anonymous namespace)::ConsoleClass238::executeObjectMethod() */

ConsoleClass238 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass238::executeObjectMethod(ConsoleClass238 *this)

{
  ConsoleClass238 *pCVar1;
  StrategyManager *pSVar2;
  StrategyCondition *pSVar3;
  longdouble lVar4;
  float fVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass238)0x1;
    pSVar2 = (StrategyManager *)StrategyManager::getInstance();
    pSVar3 = (StrategyCondition *)StrategyManager::getActiveCondition(pSVar2);
    lVar4 = (longdouble)StrategyCondition::getTargetValue(pSVar3);
    pCVar1 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar5 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass238)0x0;
      pSVar2 = (StrategyManager *)StrategyManager::getInstance();
      pSVar3 = (StrategyCondition *)StrategyManager::getActiveCondition(pSVar2);
      StrategyCondition::setTargetValue(pSVar3,fVar5);
    }
    pCVar1 = (ConsoleClass238 *)0x0;
  }
  return pCVar1;
}

