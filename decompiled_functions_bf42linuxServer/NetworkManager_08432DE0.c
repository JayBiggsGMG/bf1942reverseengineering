// Original: ~NetworkManager
// Cleaned: NetworkManager
// Address: 0x08432DE0


/* dice::ref2::io::NetworkManager::~NetworkManager() */

void __thiscall dice::ref2::io::NetworkManager::~NetworkManager(NetworkManager *this)

{
  *(undefined ***)this = &PTR__NetworkManager_086f9be8;
  clear(this);
  if (*(int *)(this + 0x58) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
                *)(this + 0x54),*(_Rb_tree_node **)(*(int *)(this + 0x54) + 4));
    *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
    *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
    *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
    *(undefined4 *)(this + 0x58) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x54),1);
  if (*(int *)(this + 0x3c) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,bool>,std::_Select1st<std::pair<int_const,bool>>,std::less<int>,std::allocator<std::pair<int_const,bool>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,bool>,std::_Select1st<std::pair<int_const,bool>>,std::less<int>,std::allocator<std::pair<int_const,bool>>>
                *)(this + 0x38),*(_Rb_tree_node **)(*(int *)(this + 0x38) + 4));
    *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
    *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
    *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,bool>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x38),1);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
                *)(this + 0x2c),*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
                *)(this + 0x20),*(_Rb_tree_node **)(*(int *)(this + 0x20) + 4));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
                *)(this + 0x14),*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x14),1);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 4),1);
  operator_delete(this);
  return;
}

