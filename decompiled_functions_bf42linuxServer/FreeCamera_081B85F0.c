// Original: ~FreeCamera
// Cleaned: FreeCamera
// Address: 0x081B85F0


/* dice::ref2::world::FreeCamera::~FreeCamera() */

void __thiscall dice::ref2::world::FreeCamera::~FreeCamera(FreeCamera *this)

{
  undefined4 extraout_ECX;
  Debug *this_00;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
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
    ::_M_erase(*(_Rb_tree_node **)(this + 300));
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
  this_00 = *(Debug **)(this + 0x128);
  std::__default_alloc_template<true,0>::deallocate(this_00,0xc);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x114),
             *(int *)(this + 0x11c) - (int)*(IObject ***)(this + 0x114) >> 2);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar2 = local_11c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar2);
    this_00 = local_10c;
    Debug::Debug(this_00,4,(string *)local_12c,0,local_14c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(this_00);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,this_00,this_00);
  return;
}

