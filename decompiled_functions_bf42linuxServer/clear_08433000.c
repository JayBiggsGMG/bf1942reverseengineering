// Original: clear
// Cleaned: clear
// Address: 0x08433000


/* dice::ref2::io::NetworkManager::clear() */

void __thiscall dice::ref2::io::NetworkManager::clear(NetworkManager *this)

{
  if (*(int *)(this + 8) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 4) + 4));
    *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
    *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
  }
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
  *(undefined2 *)(this + 0x12) = 1;
  *(undefined2 *)(this + 0x10) = 0x201;
  return;
}

