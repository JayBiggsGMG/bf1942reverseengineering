// Original: getBehaviourId
// Cleaned: getBehaviourId
// Address: 0x084998E0


/* dice::bf::ai::BotBehaviourManager::getBehaviourId(std::string) */

undefined4 dice::bf::ai::BotBehaviourManager::getBehaviourId(int param_1)

{
  undefined4 uVar1;
  int local_1c [5];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find((string *)local_1c);
  uVar1 = 0xffffffff;
  if (local_1c[0] != *(int *)(param_1 + 0x10)) {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x14);
  }
  return uVar1;
}

