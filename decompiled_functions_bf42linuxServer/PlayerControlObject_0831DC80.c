// Original: ~PlayerControlObject
// Cleaned: PlayerControlObject
// Address: 0x0831DC80


/* dice::ref2::world::PlayerControlObject::~PlayerControlObject() */

void __thiscall
dice::ref2::world::PlayerControlObject::~PlayerControlObject(PlayerControlObject *this)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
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
  uVar2 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar2 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar4 = local_11c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar3,paVar4,uVar2);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    uVar2 = std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar2,uVar2);
  return;
}

