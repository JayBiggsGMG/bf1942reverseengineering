/*
 * Program: Battlefield 1942
 * Function: dice::bf::GroupVolumeManager::getGroup
 * Entry: 003c9604
 * Naming: semantic
 */


/* dice::bf::GroupVolumeManager::getGroup(std::string&) */

undefined4 dice::bf::GroupVolumeManager::getGroup(string *param_1)

{
  undefined4 uVar1;
  undefined4 *local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == &DAT_00a61bbc) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_20[0][6];
  }
  return uVar1;
}


