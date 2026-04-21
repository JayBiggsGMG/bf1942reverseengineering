// Original: SpawnPointManager
// Cleaned: SpawnPointManager
// Address: 0x081AD570


/* dice::ref2::world::SpawnPointManager::SpawnPointManager() */

void __thiscall dice::ref2::world::SpawnPointManager::SpawnPointManager(SpawnPointManager *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086ce108;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
  *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
  *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
  return;
}

