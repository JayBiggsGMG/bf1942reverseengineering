/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::getSpawnGroup
 * Entry: 003c03c8
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::getSpawnGroup(int) */

undefined4 dice::bf::BFSpawnPointManager::getSpawnGroup(int param_1)

{
  undefined4 uVar1;
  uint local_1c [7];
  
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(local_1c);
  if (local_1c[0] == param_1 + 0x58U) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x10);
  }
  return uVar1;
}


