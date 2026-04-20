// Original: isBotAssigned
// Cleaned: isBotAssigned
// Address: 0x0863D5D0


/* dice::bf::ai::SAI::isBotAssigned(int) const */

bool dice::bf::ai::SAI::isBotAssigned(int param_1)

{
  int local_c;
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(&local_c);
  return local_c != *(int *)(param_1 + 0xdc);
}

