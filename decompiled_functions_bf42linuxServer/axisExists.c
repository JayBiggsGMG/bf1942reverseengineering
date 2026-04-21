// Original: axisExists
// Cleaned: axisExists
// Address: 0x083F8D60


/* dice::ref2::io::ControlMap::axisExists(int) const */

bool dice::ref2::io::ControlMap::axisExists(int param_1)

{
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
  ::find(&local_c);
  return local_c != *(int *)(param_1 + 0x10);
}

