// Original: ~StrategyPrerequisite
// Cleaned: StrategyPrerequisite
// Address: 0x08641940


/* dice::bf::ai::StrategyPrerequisite::~StrategyPrerequisite() */

void __thiscall
dice::bf::ai::StrategyPrerequisite::~StrategyPrerequisite(StrategyPrerequisite *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::
  _List_base<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
  ::clear((_List_base<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
           *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0x10);
  return;
}

