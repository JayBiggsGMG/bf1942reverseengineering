// Original: ~PlayerManager
// Cleaned: PlayerManager
// Address: 0x08267920


/* dice::ref2::world::PlayerManager::~PlayerManager() */

void __thiscall dice::ref2::world::PlayerManager::~PlayerManager(PlayerManager *this)

{
  *(undefined ***)this = &PTR_addRef_086dc108;
  std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
            ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
             (this + 0xc));
  Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::clear
            ((Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc> *)
             (this + 0x14));
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
                *)(this + 0x2c),*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  if (*(int *)(this + 0x3c) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
                *)(this + 0x38),*(_Rb_tree_node **)(*(int *)(this + 0x38) + 4));
    *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
    *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
    *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x3c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x38),1);
  if (*(int *)(this + 0x30) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
                *)(this + 0x2c),*(_Rb_tree_node **)(*(int *)(this + 0x2c) + 4));
    *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
    *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
    *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
    *(undefined4 *)(this + 0x30) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x2c),1);
  if (*(int *)(this + 0x24) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::string>,std::_Select1st<std::pair<unsigned_int_const,std::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x20) + 4));
    *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
    *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
    *(undefined4 *)(this + 0x24) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x20),1);
  Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc>::clear
            ((Hash<std::string,dice::ref2::world::IPlayer*,dice::ref2::StringHashNoCaseHashFunc> *)
             (this + 0x14));
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
            ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
             (this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0xc);
  std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
            ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *)
             (this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0xc);
  operator_delete(this);
  return;
}

