/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::~SpawnPointManager
 * Entry: 001aa378
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::~SpawnPointManager() */

void __thiscall dice::ref2::world::SpawnPointManager::~SpawnPointManager(SpawnPointManager *this)

{
  *(undefined ***)this = &PTR_addRef_0090d418;
  (**(code **)(*(int *)this + 0x14))();
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


