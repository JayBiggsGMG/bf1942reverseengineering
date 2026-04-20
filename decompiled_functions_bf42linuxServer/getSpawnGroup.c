// Original: getSpawnGroup
// Cleaned: getSpawnGroup
// Address: 0x0816EED0


/* dice::bf::BFSpawnPointManager::getSpawnGroup(int) */

undefined4 dice::bf::BFSpawnPointManager::getSpawnGroup(int param_1)

{
  undefined4 uVar1;
  uint local_2c [9];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
  ::find(local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(uint *)(param_1 + 0x4c)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

