// Original: removeMapping
// Cleaned: removeMapping
// Address: 0x083F8A90


/* dice::ref2::io::ControlMap::removeMapping(unsigned int) */

void dice::ref2::io::ControlMap::removeMapping(uint param_1)

{
  int iVar1;
  void *pvVar2;
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
  ::find(local_3c);
  local_2c = local_3c[0];
  iVar1 = *(int *)(param_1 + 0x1c);
  if (local_3c[0] == iVar1) {
    local_3c[0] = iVar1;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
    ::find(local_4c);
    local_3c[0] = local_4c[0];
    if (local_4c[0] == *(int *)(param_1 + 0x10)) {
      return;
    }
    pvVar2 = *(void **)(local_4c[0] + 0x14);
    local_4c[0] = *(int *)(param_1 + 0x10);
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
    ::erase((int *)(param_1 + 0x10));
  }
  else {
    pvVar2 = *(void **)(local_3c[0] + 0x14);
    local_3c[0] = iVar1;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
    ::erase((int *)(param_1 + 0x1c));
  }
  operator_delete(pvVar2);
  return;
}

