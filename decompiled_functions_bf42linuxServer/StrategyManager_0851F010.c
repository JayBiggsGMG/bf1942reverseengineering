// Original: ~StrategyManager
// Cleaned: StrategyManager
// Address: 0x0851F010


/* dice::bf::ai::StrategyManager::~StrategyManager() */

void __thiscall dice::bf::ai::StrategyManager::~StrategyManager(StrategyManager *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__StrategyManager_0870a958;
  reset(this);
  if (m_instance == this) {
    m_instance = (StrategyManager *)0x0;
  }
  std::_List_base<dice::bf::ai::SCArea*,std::allocator<dice::bf::ai::SCArea*>>::clear
            ((_List_base<dice::bf::ai::SCArea*,std::allocator<dice::bf::ai::SCArea*>> *)
             (this + 0x40));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x40),0xc);
  if (*(int *)(this + 0x38) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x34) + 4));
    *(int *)(*(int *)(this + 0x34) + 8) = *(int *)(this + 0x34);
    *(undefined4 *)(*(int *)(this + 0x34) + 4) = 0;
    *(int *)(*(int *)(this + 0x34) + 0xc) = *(int *)(this + 0x34);
    *(undefined4 *)(this + 0x38) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x34),1);
  if (*(int *)(this + 0x28) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x24) + 4));
    *(int *)(*(int *)(this + 0x24) + 8) = *(int *)(this + 0x24);
    *(undefined4 *)(*(int *)(this + 0x24) + 4) = 0;
    *(int *)(*(int *)(this + 0x24) + 0xc) = *(int *)(this + 0x24);
    *(undefined4 *)(this + 0x28) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::StrategyPrerequisite*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x24),1);
  iVar3 = *(int *)(this + 0x1c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::
  _List_base<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
  ::clear((_List_base<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
           *)(this + 0x18));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18),0x14);
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xc) + 4));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc),1);
  iVar3 = *(int *)(this + 4);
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

