// Original: ~ObjectManager
// Cleaned: ObjectManager
// Address: 0x081A1C60


/* dice::ref2::world::ObjectManager::~ObjectManager() */

void __thiscall dice::ref2::world::ObjectManager::~ObjectManager(ObjectManager *this)

{
  int *piVar1;
  IObject **ppIVar2;
  int iVar3;
  ObjectManager *pOVar4;
  
  *(undefined ***)this = &PTR_addRef_086cdf08;
  deleteAllRegisteredObjects(this);
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x144),
             *(int *)(this + 0x14c) - (int)*(IObject ***)(this + 0x144) >> 2);
  std::
  _List_base<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
  ::clear((_List_base<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
           *)(this + 0x13c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x140),0x14);
  std::
  _List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
  ::clear((_List_base<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
           *)(this + 0x134));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x134),0xc);
  if (*(int *)(this + 300) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x128) + 4));
    *(int *)(*(int *)(this + 0x128) + 8) = *(int *)(this + 0x128);
    *(undefined4 *)(*(int *)(this + 0x128) + 4) = 0;
    *(int *)(*(int *)(this + 0x128) + 0xc) = *(int *)(this + 0x128);
    *(undefined4 *)(this + 300) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x128),1);
  if (*(int *)(this + 0x120) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x11c) + 4));
    *(int *)(*(int *)(this + 0x11c) + 8) = *(int *)(this + 0x11c);
    *(undefined4 *)(*(int *)(this + 0x11c) + 4) = 0;
    *(int *)(*(int *)(this + 0x11c) + 0xc) = *(int *)(this + 0x11c);
    *(undefined4 *)(this + 0x120) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x11c),1);
  if (*(int *)(this + 0x114) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x110) + 4));
    *(int *)(*(int *)(this + 0x110) + 8) = *(int *)(this + 0x110);
    *(undefined4 *)(*(int *)(this + 0x110) + 4) = 0;
    *(int *)(*(int *)(this + 0x110) + 0xc) = *(int *)(this + 0x110);
    *(undefined4 *)(this + 0x114) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x110),1);
  if (*(int *)(this + 0x108) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x104) + 4));
    *(int *)(*(int *)(this + 0x104) + 8) = *(int *)(this + 0x104);
    *(undefined4 *)(*(int *)(this + 0x104) + 4) = 0;
    *(int *)(*(int *)(this + 0x104) + 0xc) = *(int *)(this + 0x104);
    *(undefined4 *)(this + 0x108) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x104),1);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0xf8),
             *(int *)(this + 0x100) - (int)*(IObject ***)(this + 0xf8) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0xec),
             *(int *)(this + 0xf4) - (int)*(IObject ***)(this + 0xec) >> 2);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0xd8),
             *(int *)(this + 0xe0) - (int)*(IObject ***)(this + 0xd8) >> 2);
  if (this != (ObjectManager *)0xffffff44) {
    pOVar4 = this + 0xd4;
    while (this + 0xbc != pOVar4) {
      ppIVar2 = *(IObject ***)(pOVar4 + -0xc);
      std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
      deallocate(ppIVar2,*(int *)(pOVar4 + -4) - (int)ppIVar2 >> 2);
      pOVar4 = pOVar4 + -0xc;
    }
  }
  if (*(int *)(this + 0xb0) != 0) {
    std::
    _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
    ::_M_erase((_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
                *)(this + 0xac),*(_Rb_tree_node **)(*(int *)(this + 0xac) + 4));
    *(int *)(*(int *)(this + 0xac) + 8) = *(int *)(this + 0xac);
    *(undefined4 *)(*(int *)(this + 0xac) + 4) = 0;
    *(int *)(*(int *)(this + 0xac) + 0xc) = *(int *)(this + 0xac);
    *(undefined4 *)(this + 0xb0) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xac),1);
  if (*(int *)(this + 0xa4) != 0) {
    std::
    _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
    ::_M_erase((_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
                *)(this + 0xa0),*(_Rb_tree_node **)(*(int *)(this + 0xa0) + 4));
    *(int *)(*(int *)(this + 0xa0) + 8) = *(int *)(this + 0xa0);
    *(undefined4 *)(*(int *)(this + 0xa0) + 4) = 0;
    *(int *)(*(int *)(this + 0xa0) + 0xc) = *(int *)(this + 0xa0);
    *(undefined4 *)(this + 0xa4) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0xa0),1);
  if (*(int *)(this + 0x98) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x94) + 4));
    *(int *)(*(int *)(this + 0x94) + 8) = *(int *)(this + 0x94);
    *(undefined4 *)(*(int *)(this + 0x94) + 4) = 0;
    *(int *)(*(int *)(this + 0x94) + 0xc) = *(int *)(this + 0x94);
    *(undefined4 *)(this + 0x98) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x94),1);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x84),
             *(int *)(this + 0x8c) - (int)*(IObject ***)(this + 0x84) >> 2);
  for (iVar3 = *(int *)(this + 0x78); iVar3 != *(int *)(this + 0x7c); iVar3 = iVar3 + 8) {
  }
  std::
  __simple_alloc<std::pair<float,dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
  ::deallocate(*(pair **)(this + 0x78),*(int *)(this + 0x80) - (int)*(pair **)(this + 0x78) >> 3);
  if (*(int *)(this + 0x70) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x6c) + 4));
    *(int *)(*(int *)(this + 0x6c) + 8) = *(int *)(this + 0x6c);
    *(undefined4 *)(*(int *)(this + 0x6c) + 4) = 0;
    *(int *)(*(int *)(this + 0x6c) + 0xc) = *(int *)(this + 0x6c);
    *(undefined4 *)(this + 0x70) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x6c),1);
  if (*(int *)(this + 100) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x60) + 4));
    *(int *)(*(int *)(this + 0x60) + 8) = *(int *)(this + 0x60);
    *(undefined4 *)(*(int *)(this + 0x60) + 4) = 0;
    *(int *)(*(int *)(this + 0x60) + 0xc) = *(int *)(this + 0x60);
    *(undefined4 *)(this + 100) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x60),1);
  if (*(int *)(this + 0x58) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x54) + 4));
    *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
    *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
    *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
    *(undefined4 *)(this + 0x58) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x54),1);
  if (*(int *)(this + 0x4c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x48) + 4));
    *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
    *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
    *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
    *(undefined4 *)(this + 0x4c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x48),1);
  if (*(int *)(this + 0x40) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x3c) + 4));
    *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
    *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
    *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
    *(undefined4 *)(this + 0x40) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x3c),1);
  std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::deallocate
            (*(IObject ***)(this + 0x30),
             *(int *)(this + 0x38) - (int)*(IObject ***)(this + 0x30) >> 2);
  Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc>::clear
            ((Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc> *)
             (this + 0x20));
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  operator_delete(this);
  return;
}

