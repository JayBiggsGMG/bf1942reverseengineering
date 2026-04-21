// Original: BFSpawnPointManager
// Cleaned: BFSpawnPointManager
// Address: 0x0816E240


/* dice::bf::BFSpawnPointManager::BFSpawnPointManager() */

void __thiscall dice::bf::BFSpawnPointManager::BFSpawnPointManager(BFSpawnPointManager *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  allocator local_2c [28];
  
  uVar1 = ref2::world::NetworkableBase::g_memBlockSize;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086c9e88;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086bb108;
  this[0x20] = (BFSpawnPointManager)(0x34 < uVar1);
  this[0x10] = (BFSpawnPointManager)0x1;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  this[0x18] = (BFSpawnPointManager)0x1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x21] = (BFSpawnPointManager)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9e44;
  *(undefined ***)this = &PTR_addRef_086c9e08;
  *(undefined4 *)(this + 0x38) = 1;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::ISpawnPoint*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x3c) + 4) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x40) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x40) = puVar3;
  *(undefined4 *)(this + 0x44) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x40) + 4) = 0;
  *(int *)(*(int *)(this + 0x40) + 8) = *(int *)(this + 0x40);
  *(int *)(*(int *)(this + 0x40) + 0xc) = *(int *)(this + 0x40);
  *(undefined4 *)(this + 0x4c) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x4c) = puVar3;
  *(undefined4 *)(this + 0x50) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x4c) + 4) = 0;
  *(int *)(*(int *)(this + 0x4c) + 8) = *(int *)(this + 0x4c);
  *(int *)(*(int *)(this + 0x4c) + 0xc) = *(int *)(this + 0x4c);
  uVar2 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x5c) + 4) = *(int *)(this + 0x5c);
  this[0x60] = (BFSpawnPointManager)0x0;
  std::string::string((string *)(this + 100),"soldier_spawn",local_2c);
  std::string::string((string *)(this + 0x68),"vehicle_spawn",local_2c);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (BFSpawnPointManager)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  return;
}

