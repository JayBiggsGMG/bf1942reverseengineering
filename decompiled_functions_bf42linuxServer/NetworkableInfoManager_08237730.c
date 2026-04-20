// Original: ~NetworkableInfoManager
// Cleaned: NetworkableInfoManager
// Address: 0x08237730


/* dice::ref2::world::NetworkableInfoManager::~NetworkableInfoManager() */

void __thiscall
dice::ref2::world::NetworkableInfoManager::~NetworkableInfoManager(NetworkableInfoManager *this)

{
  *(undefined ***)this = &PTR_addRef_086d9008;
  if (*(int *)(this + 0x2c) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x28) + 4));
    *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
    *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
    *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x28),1);
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>::clear
            ((Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *
             )(this + 0x18));
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::INetworkableInfo*>,std::_Select1st<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::INetworkableInfo*>,std::_Select1st<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>>
                *)(this + 8),*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

