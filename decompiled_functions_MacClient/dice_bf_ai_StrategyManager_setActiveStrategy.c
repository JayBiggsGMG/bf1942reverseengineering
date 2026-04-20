/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyManager::setActiveStrategy
 * Entry: 0071dc08
 * Naming: semantic
 */


/* dice::bf::ai::StrategyManager::setActiveStrategy(std::string) */

undefined4 dice::bf::ai::StrategyManager::setActiveStrategy(int param_1)

{
  int local_40;
  string asStack_3c [12];
  string asStack_30 [12];
  undefined4 local_24;
  string asStack_20 [12];
  undefined4 local_14;
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)&local_40);
  if (local_40 == param_1 + 0x18) {
    std::string::string(asStack_3c,"NULL");
    std::string::string(asStack_30,asStack_3c);
    local_24 = 0;
    std::string::assign((string *)(param_1 + 4),asStack_30);
    *(undefined4 *)(param_1 + 0x10) = local_24;
    std::string::~string(asStack_30);
    std::string::~string(asStack_3c);
  }
  else {
    std::string::string(asStack_20,(string *)(local_40 + 0xc));
    local_14 = *(undefined4 *)(local_40 + 0x18);
    std::string::assign((string *)(param_1 + 4),asStack_20);
    *(undefined4 *)(param_1 + 0x10) = local_14;
    std::string::~string(asStack_20);
  }
  return *(undefined4 *)(param_1 + 0x10);
}


