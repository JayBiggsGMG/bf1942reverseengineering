// Original: addAxisMapping
// Cleaned: addAxisMapping
// Address: 0x083F8340


/* dice::ref2::io::ControlMap::addAxisMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, dice::ref2::io::InputDeviceButtons, bool) */

undefined4 __thiscall
dice::ref2::io::ControlMap::addAxisMapping
          (ControlMap *this,int param_1,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  bool bVar1;
  AxisMapping *this_00;
  int local_94 [6];
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
  ::find(local_3c);
  local_2c = local_3c[0];
  if (local_3c[0] == *(int *)(this + 0x10)) {
    if (param_6 != '\0') {
      return 0;
    }
    local_3c[0] = *(int *)(this + 0x10);
    this_00 = operator_new(0xa8);
    AxisMapping::AxisMapping(this_00);
    AxisMapping::AxisMapping(this_00 + 0x50);
    if (this_00 == (AxisMapping *)0x0) {
      return 0;
    }
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
    ::lower_bound(local_4c);
    local_5c = *(int *)(this + 0x10);
    bVar1 = false;
    if ((local_4c[0] == local_5c) || (param_1 < *(int *)(local_4c[0] + 0x10))) {
      bVar1 = true;
    }
    if (bVar1) {
      local_94[0] = param_1;
      local_7c = local_4c[0];
      local_94[2] = local_4c[0];
      local_94[1] = 0;
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
      ::insert_unique(local_6c,this + 0x10,local_94 + 2,local_94);
      local_4c[0] = local_6c[0];
    }
    *(AxisMapping **)(local_4c[0] + 0x14) = this_00;
  }
  else {
    this_00 = *(AxisMapping **)(local_3c[0] + 0x14);
  }
  if (param_6 == '\0') {
    *(undefined4 *)this_00 = param_3;
    *(undefined4 *)(this_00 + 0x10) = param_4;
    *(undefined4 *)(this_00 + 4) = 2;
    *(undefined4 *)(this_00 + 0x14) = param_5;
    this_00[0x4c] = (AxisMapping)0x0;
  }
  else {
    *(undefined4 *)(this_00 + 0x50) = param_3;
    *(undefined4 *)(this_00 + 0x60) = param_4;
    *(undefined4 *)(this_00 + 0x54) = 2;
    *(undefined4 *)(this_00 + 100) = param_5;
    this_00[0x9c] = (AxisMapping)0x0;
  }
  return 1;
}

