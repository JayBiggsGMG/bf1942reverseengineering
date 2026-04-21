// Original: ~PlayerControlObject
// Cleaned: PlayerControlObject
// Address: 0x0831DAD0


/* dice::ref2::world::PlayerControlObject::~PlayerControlObject() */

void __thiscall
dice::ref2::world::PlayerControlObject::~PlayerControlObject(PlayerControlObject *this)

{
  int *piVar1;
  
  piVar1 = objectManager;
  *(undefined ***)this = &PTR_addRef_086ec9c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ecb60;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ecb78;
  (**(code **)(*piVar1 + 0x90))(piVar1,this);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x160),
             *(int *)(this + 0x168) - (int)*(IObject ***)(this + 0x160) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x154),
             *(int *)(this + 0x15c) - (int)*(IObject ***)(this + 0x154) >> 2);
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x150));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x150),0xc);
  std::
  _List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
  clear((_List_base<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
         *)(this + 0x14c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14c),0xc);
  if (*(int *)(this + 0x144) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x140) + 4));
    *(int *)(*(int *)(this + 0x140) + 8) = *(int *)(this + 0x140);
    *(undefined4 *)(*(int *)(this + 0x140) + 4) = 0;
    *(int *)(*(int *)(this + 0x140) + 0xc) = *(int *)(this + 0x140);
    *(undefined4 *)(this + 0x144) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x140),1);
  if (*(int *)(this + 0x138) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x134) + 4));
    *(int *)(*(int *)(this + 0x134) + 8) = *(int *)(this + 0x134);
    *(undefined4 *)(*(int *)(this + 0x134) + 4) = 0;
    *(int *)(*(int *)(this + 0x134) + 0xc) = *(int *)(this + 0x134);
    *(undefined4 *)(this + 0x138) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x134),1);
  std::
  _List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
  clear((_List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
         *)(this + 300));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 300),0xc);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

