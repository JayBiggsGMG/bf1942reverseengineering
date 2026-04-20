// Original: ~MaterialManager
// Cleaned: MaterialManager
// Address: 0x0817BB60


/* dice::ref2::world::MaterialManager::~MaterialManager() */

void __thiscall dice::ref2::world::MaterialManager::~MaterialManager(MaterialManager *this)

{
  *(undefined ***)this = &PTR_addRef_086caea8;
  removeAll();
  if (*(int *)(this + 0x2c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
                *)(this + 0x28),*(_Rb_tree_node **)(*(int *)(this + 0x28) + 4));
    *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
    *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x28),1);
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::Material*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::Material*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::Material*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::Material*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

