// Original: findState
// Cleaned: findState
// Address: 0x0832F680


/* dice::anim::AnimationStateMachine::findState(std::string const&, bool) const */

undefined4 dice::anim::AnimationStateMachine::findState(string *param_1,bool param_2)

{
  undefined4 uVar1;
  int local_10 [2];
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,int>>>
  ::find((string *)local_10);
  if (local_10[0] == *(int *)(param_1 + 0x41c)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(local_10[0] + 0x14);
  }
  return uVar1;
}

