// Original: makeAverageGroupPositionDirty
// Cleaned: makeAverageGroupPositionDirty
// Address: 0x0816EF30


/* dice::bf::BFSpawnPointManager::makeAverageGroupPositionDirty(int) */

void dice::bf::BFSpawnPointManager::makeAverageGroupPositionDirty(int param_1)

{
  uint local_2c [9];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
  ::find(local_2c);
  if ((local_2c[0] != *(uint *)(param_1 + 0x4c)) && (*(int *)(local_2c[0] + 0x14) != 0)) {
    *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + 0x24) = 1;
  }
  return;
}

