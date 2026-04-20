// Original: getCondition
// Cleaned: getCondition
// Address: 0x08520850


/* dice::bf::ai::StrategyManager::getCondition(std::string) */

undefined4 dice::bf::ai::StrategyManager::getCondition(int param_1)

{
  undefined4 uVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
  ::find((string *)local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(int *)(param_1 + 0x34)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

