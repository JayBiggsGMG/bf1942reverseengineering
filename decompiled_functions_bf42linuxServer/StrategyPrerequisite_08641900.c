// Original: StrategyPrerequisite
// Cleaned: StrategyPrerequisite
// Address: 0x08641900


/* dice::bf::ai::StrategyPrerequisite::StrategyPrerequisite(std::string const&) */

void __thiscall
dice::bf::ai::StrategyPrerequisite::StrategyPrerequisite(StrategyPrerequisite *this,string *param_1)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<std::pair<dice::bf::ai::StrategyCondition*,float>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  std::string::string((string *)(this + 4),param_1);
  std::
  _List_base<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
  ::clear((_List_base<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
           *)this);
  return;
}

