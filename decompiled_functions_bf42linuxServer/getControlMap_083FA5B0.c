// Original: getControlMap
// Cleaned: getControlMap
// Address: 0x083FA5B0


/* dice::ref2::io::ControlMapManager::getControlMap(int) const */

undefined4 dice::ref2::io::ControlMapManager::getControlMap(int param_1)

{
  undefined4 uVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::IControlMap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::IControlMap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::IControlMap*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 0x14);
  }
  return uVar1;
}

