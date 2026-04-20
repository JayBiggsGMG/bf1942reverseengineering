// Original: getActiveConditionName
// Cleaned: getActiveConditionName
// Address: 0x085207A0


/* dice::bf::ai::StrategyManager::getActiveConditionName() */

string * dice::bf::ai::StrategyManager::getActiveConditionName(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  int local_1c [5];
  
  local_1c[0] = *(int *)(in_stack_00000008 + 0x34);
  if (*(int *)(in_stack_00000008 + 0x30) == local_1c[0]) {
    std::string::string(in_stack_00000004,"",(allocator *)local_1c);
  }
  else {
    std::string::string(in_stack_00000004,(string *)(*(int *)(in_stack_00000008 + 0x30) + 0x10));
  }
  return in_stack_00000004;
}

