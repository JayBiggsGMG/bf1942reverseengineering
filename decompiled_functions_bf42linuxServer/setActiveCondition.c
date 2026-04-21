// Original: setActiveCondition
// Cleaned: setActiveCondition
// Address: 0x085207F0


/* dice::bf::ai::StrategyManager::setActiveCondition(std::string) */

undefined4 dice::bf::ai::StrategyManager::setActiveCondition(int param_1)

{
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::StrategyCondition*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::StrategyCondition*>>>
  ::find((string *)local_2c);
  if (local_2c[0] == *(int *)(param_1 + 0x34)) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x34);
  }
  else {
    *(int *)(param_1 + 0x30) = local_2c[0];
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x14);
}

