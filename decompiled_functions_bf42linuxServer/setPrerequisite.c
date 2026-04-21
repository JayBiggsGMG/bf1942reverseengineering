// Original: setPrerequisite
// Cleaned: setPrerequisite
// Address: 0x0851F7B0


/* dice::bf::ai::StrategyManager::setPrerequisite(std::string) */

void __thiscall
dice::bf::ai::StrategyManager::setPrerequisite(StrategyManager *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  StrategyPrerequisite *pSVar3;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_2);
  pSVar3 = (StrategyPrerequisite *)getPrerequisite(this,(string *)local_1c);
  Strategy::setPrerequisite(*(Strategy **)(this + 8),pSVar3);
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

