// Original: getTriggerState
// Cleaned: getTriggerState
// Address: 0x083F8D20


/* dice::ref2::io::ControlMap::getTriggerState(int) const */

undefined1 dice::ref2::io::ControlMap::getTriggerState(int param_1)

{
  undefined1 uVar1;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 0x1c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(local_c + 0x14) + 0x50);
  }
  return uVar1;
}

