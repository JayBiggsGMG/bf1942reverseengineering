// Original: PlayerManager
// Cleaned: PlayerManager
// Address: 0x08267300


/* dice::ref2::world::PlayerManager::PlayerManager() */

void __thiscall dice::ref2::world::PlayerManager::PlayerManager(PlayerManager *this)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_1d [17];
  
  *(undefined ***)this = &PTR_addRef_086dc108;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayer*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  iVar1 = *(int *)(this + 0x10);
  *(int *)(iVar1 + 4) = iVar1;
  local_1d[0] = (undefined1)iVar1;
  *(undefined4 *)(this + 0x18) = 0xbc3;
  *(undefined1 **)(this + 0x1c) = local_1d;
  pvVar3 = operator_new__(0x2f0c);
  uVar5 = 0;
  *(void **)(this + 0x14) = pvVar3;
  if (*(int *)(this + 0x18) != 0) {
    do {
      *(undefined4 *)(*(int *)(this + 0x14) + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x20) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x20) = puVar4;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x2c) = puVar4;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x38) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x38) = puVar4;
  *(undefined4 *)(this + 0x3c) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
  *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
  *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}

