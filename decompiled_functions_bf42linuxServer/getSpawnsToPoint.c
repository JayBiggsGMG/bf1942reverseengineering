// Original: getSpawnsToPoint
// Cleaned: getSpawnsToPoint
// Address: 0x0863E030


/* dice::bf::ai::SAI::getSpawnsToPoint(int) const */

undefined4 dice::bf::ai::SAI::getSpawnsToPoint(int param_1)

{
  undefined4 uVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 0x220)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 0x14);
  }
  return uVar1;
}

