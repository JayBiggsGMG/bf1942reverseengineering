// Original: ~FreeCamera
// Cleaned: FreeCamera
// Address: 0x081B87B0


/* dice::ref2::world::FreeCamera::~FreeCamera() */

void __thiscall dice::ref2::world::FreeCamera::~FreeCamera(FreeCamera *this)

{
  *(undefined ***)this = &PTR_addRef_086ce8c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086cea9c;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ceab4;
  *(undefined ***)(this + 0x108) = &PTR_addRef_086ceb0c;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_086ceb2c;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x13c),*(int *)(this + 0x144) - (int)*(int **)(this + 0x13c) >> 2);
  if (*(int *)(this + 0x130) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 300) + 4));
    *(int *)(*(int *)(this + 300) + 8) = *(int *)(this + 300);
    *(undefined4 *)(*(int *)(this + 300) + 4) = 0;
    *(int *)(*(int *)(this + 300) + 0xc) = *(int *)(this + 300);
    *(undefined4 *)(this + 0x130) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 300),1);
  std::
  _List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
  clear((_List_base<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
         *)(this + 0x128));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x128),0xc);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x114),
             *(int *)(this + 0x11c) - (int)*(IObject ***)(this + 0x114) >> 2);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

