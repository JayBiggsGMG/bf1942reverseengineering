// Original: NetworkableInfoManager
// Cleaned: NetworkableInfoManager
// Address: 0x08237440


/* dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager() */

void __thiscall
dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager(NetworkableInfoManager *this)

{
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *this_00;
  undefined4 *puVar1;
  StringHashFunc local_16d [349];
  
  *(undefined ***)this = &PTR_addRef_086d9008;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::INetworkableInfo*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  this_00 = (Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *)
            (this + 0x18);
  *(undefined4 *)(this + 0x14) = 0;
  local_16d[0] = SUB41(this_00,0);
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>::Hash
            (this_00,local_16d,0xbc3);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x28) = puVar1;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x28) + 4) = 0;
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  *(int *)(*(int *)(this + 0x28) + 0xc) = *(int *)(this + 0x28);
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
  Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc>::clear
            (this_00);
  return;
}

