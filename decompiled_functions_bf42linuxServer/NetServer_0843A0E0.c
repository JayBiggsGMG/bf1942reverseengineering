// Original: ~NetServer
// Cleaned: NetServer
// Address: 0x0843A0E0


/* dice::ref2::io::NetServer::~NetServer() */

void __thiscall dice::ref2::io::NetServer::~NetServer(NetServer *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(this + 0xf0);
  *(undefined ***)this = &PTR_addRef_086f9cc8;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  std::
  _List_base<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
  ::clear((_List_base<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
           *)(this + 0x108));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x108),0x14);
  iVar3 = *(int *)(this + 0x100);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  Mutex::~Mutex((Mutex *)(this + 0xec));
  Mutex::~Mutex((Mutex *)(this + 0xe8));
  iVar3 = *(int *)(this + 0xe4);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0xc0) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xbc) + 4));
    *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
    *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
    *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
    *(undefined4 *)(this + 0xc0) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xbc),1);
  if (*(int *)(this + 0xb4) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xb0));
    *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
    *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
    *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
    *(undefined4 *)(this + 0xb4) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xb0),1);
  iVar3 = *(int *)(this + 0x94);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x90);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x8c);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x80);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::_Deque_base<int,std::allocator<int>>::~_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)(this + 0x24));
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x18),*(int *)(this + 0x20) - (int)*(int **)(this + 0x18) >> 2);
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

