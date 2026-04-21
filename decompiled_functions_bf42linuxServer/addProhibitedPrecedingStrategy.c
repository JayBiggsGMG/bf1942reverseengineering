// Original: addProhibitedPrecedingStrategy
// Cleaned: addProhibitedPrecedingStrategy
// Address: 0x0851F870


/* dice::bf::ai::StrategyManager::addProhibitedPrecedingStrategy(std::string) */

undefined1 __thiscall
dice::bf::ai::StrategyManager::addProhibitedPrecedingStrategy(StrategyManager *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  Strategy *pSVar4;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_2);
  pSVar4 = (Strategy *)getStrategy(this,(string *)local_1c);
  uVar3 = Strategy::addProhibitedPrecedingStrategy(*(Strategy **)(this + 8),pSVar4);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

