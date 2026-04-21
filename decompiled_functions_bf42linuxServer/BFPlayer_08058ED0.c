// Original: ~BFPlayer
// Cleaned: BFPlayer
// Address: 0x08058ED0


/* dice::bf::BFPlayer::~BFPlayer() */

void __thiscall dice::bf::BFPlayer::~BFPlayer(BFPlayer *this)

{
  int *piVar1;
  int iVar2;
  ActionBuffer *this_00;
  int iVar3;
  
  this_00 = *(ActionBuffer **)(this + 0x144);
  *(undefined ***)this = &PTR_addRef_086bb028;
  *(undefined ***)(this + 4) = &PTR_addRef_086bb0ac;
  *(undefined ***)(this + 8) = &PTR_addRef_086bb0c4;
  if (this_00 != (ActionBuffer *)0x0) {
    ActionBuffer::~ActionBuffer(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x144) = 0;
  }
  if (*(void **)(this + 0x170) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x170));
    *(undefined4 *)(this + 0x170) = 0;
  }
  iVar3 = *(int *)(this + 0x19c);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x194);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::
  _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
  clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
         *)(this + 0x140));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x140),0xc);
  if (*(int *)(this + 0x134) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0x130),*(_Rb_tree_node **)(*(int *)(this + 0x130) + 4));
    *(int *)(*(int *)(this + 0x130) + 8) = *(int *)(this + 0x130);
    *(undefined4 *)(*(int *)(this + 0x130) + 4) = 0;
    *(int *)(*(int *)(this + 0x130) + 0xc) = *(int *)(this + 0x130);
    *(undefined4 *)(this + 0x134) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x130),1);
  if (*(int *)(this + 0x128) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0x124),*(_Rb_tree_node **)(*(int *)(this + 0x124) + 4));
    *(int *)(*(int *)(this + 0x124) + 8) = *(int *)(this + 0x124);
    *(undefined4 *)(*(int *)(this + 0x124) + 4) = 0;
    *(int *)(*(int *)(this + 0x124) + 0xc) = *(int *)(this + 0x124);
    *(undefined4 *)(this + 0x128) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x124),1);
  if (*(int *)(this + 0x11c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0x118),*(_Rb_tree_node **)(*(int *)(this + 0x118) + 4));
    *(int *)(*(int *)(this + 0x118) + 8) = *(int *)(this + 0x118);
    *(undefined4 *)(*(int *)(this + 0x118) + 4) = 0;
    *(int *)(*(int *)(this + 0x118) + 0xc) = *(int *)(this + 0x118);
    *(undefined4 *)(this + 0x11c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x118),1);
  if (*(int *)(this + 0xe0) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xdc),*(_Rb_tree_node **)(*(int *)(this + 0xdc) + 4));
    *(int *)(*(int *)(this + 0xdc) + 8) = *(int *)(this + 0xdc);
    *(undefined4 *)(*(int *)(this + 0xdc) + 4) = 0;
    *(int *)(*(int *)(this + 0xdc) + 0xc) = *(int *)(this + 0xdc);
    *(undefined4 *)(this + 0xe0) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xdc),1);
  if (*(int *)(this + 0xd4) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xd0),*(_Rb_tree_node **)(*(int *)(this + 0xd0) + 4));
    *(int *)(*(int *)(this + 0xd0) + 8) = *(int *)(this + 0xd0);
    *(undefined4 *)(*(int *)(this + 0xd0) + 4) = 0;
    *(int *)(*(int *)(this + 0xd0) + 0xc) = *(int *)(this + 0xd0);
    *(undefined4 *)(this + 0xd4) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xd0),1);
  if (*(int *)(this + 200) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xc4),*(_Rb_tree_node **)(*(int *)(this + 0xc4) + 4));
    *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
    *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
    *(int *)(*(int *)(this + 0xc4) + 0xc) = *(int *)(this + 0xc4);
    *(undefined4 *)(this + 200) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,unsigned_short>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xc4),1);
  iVar3 = *(int *)(this + 0x60);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x44);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_086bb148;
  if (this[0x1c] == (BFPlayer)0x0) {
    ref2::Malloc::free(this);
  }
  else {
    (**(code **)(*ref2::world::NetworkableBase::mMemoryPool + 0x10))
              (ref2::world::NetworkableBase::mMemoryPool,this,0xffffffff,0xffffffff);
  }
  return;
}

