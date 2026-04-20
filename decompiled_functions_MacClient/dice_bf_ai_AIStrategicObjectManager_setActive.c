/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::setActive
 * Entry: 0062088c
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::setActive(std::string) */

bool dice::bf::ai::AIStrategicObjectManager::setActive(int param_1)

{
  bool bVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  bVar1 = local_20[0] != param_1 + 0x24;
  if (bVar1) {
    *(int *)(param_1 + 0x38) = local_20[0];
  }
  else {
    *(int *)(param_1 + 0x38) = local_20[0];
  }
  return bVar1;
}


