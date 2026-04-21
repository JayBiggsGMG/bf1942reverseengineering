// Original: NetworkManager
// Cleaned: NetworkManager
// Address: 0x084327D0


/* dice::ref2::io::NetworkManager::NetworkManager() */

void __thiscall dice::ref2::io::NetworkManager::NetworkManager(NetworkManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__NetworkManager_086f9be8;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x14) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x14) = puVar1;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x20) = puVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x2c) = puVar1;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x38) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,bool>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x38) = puVar1;
  *(undefined4 *)(this + 0x3c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
  *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
  *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x44) = 100;
  *(undefined4 *)(this + 0x48) = 0x4b0;
  *(undefined4 *)(this + 0x4c) = 1;
  this[0x52] = (NetworkManager)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x54) = puVar1;
  *(undefined4 *)(this + 0x58) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
  *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
  *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
  *(undefined2 *)(this + 0x12) = 1;
  *(undefined2 *)(this + 0x10) = 0x201;
  return;
}

