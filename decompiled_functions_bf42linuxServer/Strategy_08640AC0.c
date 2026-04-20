// Original: ~Strategy
// Cleaned: Strategy
// Address: 0x08640AC0


/* dice::bf::ai::Strategy::~Strategy() */

void __thiscall dice::bf::ai::Strategy::~Strategy(Strategy *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  operator_delete(*(void **)this);
  iVar3 = *(int *)(this + 0x198);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x18c),*(int *)(this + 0x194) - (int)*(int **)(this + 0x18c) >> 2);
  if (*(int *)(this + 0x40) != 0) {
    std::
    _Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x3c) + 4));
    *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
    *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
    *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
    *(undefined4 *)(this + 0x40) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<dice::bf::ai::Strategy*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x3c),1);
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<dice::bf::ai::Strategy*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x30),1);
  return;
}

