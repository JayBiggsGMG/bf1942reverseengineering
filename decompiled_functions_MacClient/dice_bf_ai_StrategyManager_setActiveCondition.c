/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::setActiveCondition
 * Entry: 0071e9e4
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::setActiveCondition(std::string) */

undefined4 dice::bf::ai::StrategyManager::setActiveCondition(int param_1)

{
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 0x50) {
    *(int *)(param_1 + 0x48) = param_1 + 0x50;
  }
  else {
    *(int *)(param_1 + 0x48) = local_20[0];
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18);
}


