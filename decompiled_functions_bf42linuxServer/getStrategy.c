// Original: getStrategy
// Cleaned: getStrategy
// Address: 0x0851F6E0


/* dice::bf::ai::StrategyManager::getStrategy(std::string) */

undefined4 dice::bf::ai::StrategyManager::getStrategy(int param_1)

{
  undefined4 uVar1;
  int local_2c [9];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::Strategy*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::Strategy*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::Strategy*>>>
  ::find((string *)local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(int *)(param_1 + 0xc)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

