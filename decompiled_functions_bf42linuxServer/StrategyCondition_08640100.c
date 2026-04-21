// Original: ~StrategyCondition
// Cleaned: StrategyCondition
// Address: 0x08640100


/* dice::bf::ai::StrategyCondition::~StrategyCondition() */

void __thiscall dice::bf::ai::StrategyCondition::~StrategyCondition(StrategyCondition *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x20);
  *(undefined ***)this = &PTR__StrategyCondition_08710898;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

