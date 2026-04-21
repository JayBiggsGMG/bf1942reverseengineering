/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::getCategoryFromName
 * Entry: 00620e68
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::getCategoryFromName(std::string const&) const */

undefined4 dice::bf::ai::AIStrategicObjectManager::getCategoryFromName(string *param_1)

{
  int local_10 [4];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_10);
  return *(undefined4 *)(local_10[0] + 0x18);
}


