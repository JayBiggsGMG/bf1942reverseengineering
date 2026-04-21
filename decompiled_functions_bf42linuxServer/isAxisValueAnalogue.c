// Original: isAxisValueAnalogue
// Cleaned: isAxisValueAnalogue
// Address: 0x083F8CD0


/* dice::ref2::io::ControlMap::isAxisValueAnalogue(int) const */

undefined1 dice::ref2::io::ControlMap::isAxisValueAnalogue(int param_1)

{
  undefined1 uVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 0x10)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(local_c + 0x14) + 0xa0);
  }
  return uVar1;
}

