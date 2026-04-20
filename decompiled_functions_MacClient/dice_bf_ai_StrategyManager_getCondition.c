/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::getCondition
 * Entry: 0071ea40
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::getCondition(std::string) */

undefined4 dice::bf::ai::StrategyManager::getCondition(int param_1)

{
  undefined4 uVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 0x50) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return uVar1;
}


