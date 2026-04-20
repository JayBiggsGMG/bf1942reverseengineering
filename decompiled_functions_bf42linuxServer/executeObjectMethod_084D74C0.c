// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D74C0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass233::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass233::executeObjectMethod(ConsoleClass233 *this)

{
  StrategyManager *this_00;
  StrategyCondition *pSVar1;
  undefined4 uVar2;
  ConsoleClass233 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass233)0x0;
    pCVar3 = this;
    this_00 = (StrategyManager *)StrategyManager::getInstance();
    pSVar1 = (StrategyCondition *)StrategyManager::getActiveCondition(this_00);
    StrategyCondition::setConditionStrength(pSVar1,uVar2,this,pCVar3);
  }
  return 0;
}

