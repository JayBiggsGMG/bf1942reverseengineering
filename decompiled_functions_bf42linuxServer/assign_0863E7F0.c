// Original: assign
// Cleaned: assign
// Address: 0x0863E7F0


/* dice::bf::ai::SAI::BotInfo::assign(bool, dice::bf::ai::SAI*) */

void __thiscall dice::bf::ai::SAI::BotInfo::assign(BotInfo *this,bool param_1,SAI *param_2)

{
  int local_160 [77];
  int local_2c [7];
  
  (**(code **)(**(int **)this + 0xe0))(*(int **)this);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_2c);
  local_160[0] = local_2c[0];
  assign(this,(_Rb_tree_iterator *)local_160,param_1,param_2);
  return;
}

