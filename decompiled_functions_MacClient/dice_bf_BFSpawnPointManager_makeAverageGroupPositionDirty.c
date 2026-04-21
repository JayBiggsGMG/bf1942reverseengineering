/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::makeAverageGroupPositionDirty
 * Entry: 003c0448
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::makeAverageGroupPositionDirty(int) */

void dice::bf::BFSpawnPointManager::makeAverageGroupPositionDirty(int param_1)

{
  uint local_1c [7];
  
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(local_1c);
  if ((local_1c[0] != param_1 + 0x58U) && (*(int *)(local_1c[0] + 0x10) != 0)) {
    *(undefined1 *)(*(int *)(local_1c[0] + 0x10) + 0x2c) = 1;
  }
  return;
}


