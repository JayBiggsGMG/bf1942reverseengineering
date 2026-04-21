// Original: ~SpawnPointManager
// Cleaned: SpawnPointManager
// Address: 0x081AD6D0


/* dice::ref2::world::SpawnPointManager::~SpawnPointManager() */

void __thiscall dice::ref2::world::SpawnPointManager::~SpawnPointManager(SpawnPointManager *this)

{
  *(undefined ***)this = &PTR_addRef_086ce108;
  removeAll(this);
  if (*(int *)(this + 0xc) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
                *)(this + 8),*(_Rb_tree_node **)(*(int *)(this + 8) + 4));
    *(int *)(*(int *)(this + 8) + 8) = *(int *)(this + 8);
    *(undefined4 *)(*(int *)(this + 8) + 4) = 0;
    *(int *)(*(int *)(this + 8) + 0xc) = *(int *)(this + 8);
    *(undefined4 *)(this + 0xc) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 8),1);
  operator_delete(this);
  return;
}

