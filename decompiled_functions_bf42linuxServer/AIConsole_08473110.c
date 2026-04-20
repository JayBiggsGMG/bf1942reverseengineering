// Original: ~AIConsole
// Cleaned: AIConsole
// Address: 0x08473110


/* dice::bf::ai::AIConsole::~AIConsole() */

void __thiscall dice::bf::ai::AIConsole::~AIConsole(AIConsole *this)

{
  int iVar1;
  int *piVar2;
  _Rb_tree_node *p_Var3;
  _Rb_tree_node *local_30;
  _Rb_tree_node *local_2c;
  
  iVar1 = *(int *)(this + 0x3c);
  *(undefined ***)this = &PTR__AIConsole_086fc908;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 4) + 4))(iVar1 + 4);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  reset(this);
  local_30 = *(_Rb_tree_node **)(*(int *)(this + 0x20) + 8);
  p_Var3 = *(_Rb_tree_node **)(this + 0x20);
  m_instance = 0;
  local_2c = p_Var3;
  while (local_30 != p_Var3) {
    piVar2 = *(int **)(local_30 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
  }
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x20));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
    p_Var3 = (_Rb_tree_node *)(this + 0x20);
  }
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
    p_Var3 = (_Rb_tree_node *)(this + 4);
  }
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  local_2c = *(_Rb_tree_node **)(this + 0x10);
  *(_Rb_tree_node **)(this + 0x1c) = local_2c;
  (**(code **)(*game + 0xac))(game,0,p_Var3,p_Var3);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::_M_erase((_Rb_tree_node *)(this + 0x20));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,float*>,std::_Select1st<std::pair<std::string_const,float*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,float*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,float*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>>
    ::_M_erase((_Rb_tree_node *)(this + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::BotMoralAdmin*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

