// Original: getObjectSpawner
// Cleaned: getObjectSpawner
// Address: 0x0816EF80


/* dice::bf::BFSpawnPointManager::getObjectSpawner(unsigned int) */

uint dice::bf::BFSpawnPointManager::getObjectSpawner(uint param_1)

{
  uint local_1c [5];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
  ::find(local_1c);
  return local_1c[0] + 0x14 & (local_1c[0] == *(uint *)(param_1 + 0x40)) - 1;
}

