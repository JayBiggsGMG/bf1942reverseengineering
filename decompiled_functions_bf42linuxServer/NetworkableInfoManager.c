// Original: NetworkableInfoManager
// Cleaned: NetworkableInfoManager
// Address: 0x082372F0


/* dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager() */

void __thiscall
dice::ref2::world::NetworkableInfoManager::NetworkableInfoManager(NetworkableInfoManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 local_16d [349];
  
  *(undefined ***)this = &PTR_addRef_086d9008;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar2 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 8) = puVar2;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  iVar1 = *(int *)(this + 8);
  *(int *)(iVar1 + 0xc) = iVar1;
  *(undefined4 *)(this + 0x14) = 0;
  local_16d[0] = (undefined1)iVar1;
  *(undefined4 *)(this + 0x1c) = 0xbc3;
  *(undefined1 **)(this + 0x20) = local_16d;
  pvVar3 = operator_new__(0x2f0c);
  uVar4 = 0;
  *(void **)(this + 0x18) = pvVar3;
  if (*(int *)(this + 0x1c) != 0) {
    do {
      *(undefined4 *)(*(int *)(this + 0x18) + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(this + 0x1c));
  }
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  puVar2 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x28) = puVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  *puVar2 = 0;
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
            ((Hash<std::string,dice::ref2::io::INetworkableInfo_const*,dice::ref2::StringHashFunc> *
             )(this + 0x18));
  return;
}

