/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::removeAll
 * Entry: 001aa524
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::removeAll() */

void __thiscall dice::ref2::world::SpawnPointManager::removeAll(SpawnPointManager *this)

{
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 8));
  return;
}


