// Original: triggerExists
// Cleaned: triggerExists
// Address: 0x083F8DA0


/* dice::ref2::io::ControlMap::triggerExists(int) const */

bool dice::ref2::io::ControlMap::triggerExists(int param_1)

{
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
  ::find(&local_c);
  return local_c != *(int *)(param_1 + 0x1c);
}

