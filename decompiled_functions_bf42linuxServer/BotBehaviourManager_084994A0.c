// Original: ~BotBehaviourManager
// Cleaned: BotBehaviourManager
// Address: 0x084994A0


/* dice::bf::ai::BotBehaviourManager::~BotBehaviourManager() */

void __thiscall dice::bf::ai::BotBehaviourManager::~BotBehaviourManager(BotBehaviourManager *this)

{
  int iVar1;
  string *psVar2;
  string *this_00;
  int local_30;
  int local_2c;
  
  *(undefined ***)this = &PTR__BotBehaviourManager_086fd148;
  m_instance = 0;
  reset(this);
  local_30 = *(int *)(*(int *)(this + 4) + 8);
  iVar1 = *(int *)(*(int *)(this + 4) + 8);
  local_2c = iVar1;
  while (local_30 != iVar1) {
    operator_delete(*(void **)(local_30 + 0x14));
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
  }
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  psVar2 = *(string **)(this + 0x2c);
  for (this_00 = *(string **)(this + 0x28); this_00 != psVar2; this_00 = this_00 + 4) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
            (*(string **)(this + 0x28),*(int *)(this + 0x30) - (int)*(string **)(this + 0x28) >> 2);
  if (*(int *)(this + 0x20) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::UrgeCurve*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x1c));
    *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
    *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
    *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1c),1);
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

