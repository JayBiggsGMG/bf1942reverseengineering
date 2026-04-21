// Original: ~ServerData
// Cleaned: ServerData
// Address: 0x0810DDB0


/* dice::matchmaking::ServerData::~ServerData() */

void __thiscall dice::matchmaking::ServerData::~ServerData(ServerData *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(this + 0x54) != 0) {
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x50) + 4));
    *(int *)(*(int *)(this + 0x50) + 8) = *(int *)(this + 0x50);
    *(undefined4 *)(*(int *)(this + 0x50) + 4) = 0;
    *(int *)(*(int *)(this + 0x50) + 0xc) = *(int *)(this + 0x50);
    *(undefined4 *)(this + 0x54) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x50),1);
  if (*(int *)(this + 0x48) != 0) {
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x44) + 4));
    *(int *)(*(int *)(this + 0x44) + 8) = *(int *)(this + 0x44);
    *(undefined4 *)(*(int *)(this + 0x44) + 4) = 0;
    *(int *)(*(int *)(this + 0x44) + 0xc) = *(int *)(this + 0x44);
    *(undefined4 *)(this + 0x48) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x44),1);
  if (*(int *)(this + 0x3c) != 0) {
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x38) + 4));
    *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
    *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
    *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x38),1);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<std::pair<int,std::string>,std::pair<std::pair<int,std::string>const,std::string>,std::_Select1st<std::pair<std::pair<int,std::string>const,std::string>>,std::less<std::pair<int,std::string>>,std::allocator<std::pair<std::pair<int,std::string>const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x20) + 4));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  iVar3 = *(int *)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

