/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviourManager::getBehaviourId
 * Entry: 0071a1f4
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviourManager::getBehaviourId(std::string) */

ulonglong dice::bf::ai::BotBehaviourManager::getBehaviourId(int param_1)

{
  ulonglong uVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 0x14) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(local_20[0] + 0x18);
  }
  return uVar1;
}


