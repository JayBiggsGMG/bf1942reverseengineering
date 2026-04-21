// Original: addCondition
// Cleaned: addCondition
// Address: 0x0851FF20


/* dice::bf::ai::StrategyManager::addCondition(std::string) */

void __thiscall dice::bf::ai::StrategyManager::addCondition(StrategyManager *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  StrategyCondition *pSVar3;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_2);
  pSVar3 = (StrategyCondition *)getCondition(this,(string *)local_1c);
  StrategyPrerequisite::addCondition(*(StrategyPrerequisite **)(this + 0x20),pSVar3,1.0);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

