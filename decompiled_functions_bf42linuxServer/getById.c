// Original: getById
// Cleaned: getById
// Address: 0x081AD9A0


/* dice::ref2::world::SpawnPointManager::getById(unsigned int) */

undefined4 dice::ref2::world::SpawnPointManager::getById(uint param_1)

{
  undefined4 uVar1;
  uint local_2c [9];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
  ::find(local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(uint *)(param_1 + 8)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

