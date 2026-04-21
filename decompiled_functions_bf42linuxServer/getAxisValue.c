// Original: getAxisValue
// Cleaned: getAxisValue
// Address: 0x083F8C90


/* dice::ref2::io::ControlMap::getAxisValue(int) const */

longdouble dice::ref2::io::ControlMap::getAxisValue(int param_1)

{
  longdouble lVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 0x10)) {
    lVar1 = (longdouble)0;
  }
  else {
    lVar1 = (longdouble)*(float *)(*(int *)(local_c + 0x14) + 0xa4);
  }
  return lVar1;
}

