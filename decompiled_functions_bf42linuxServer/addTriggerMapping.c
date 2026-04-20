// Original: addTriggerMapping
// Cleaned: addTriggerMapping
// Address: 0x083F8600


/* dice::ref2::io::ControlMap::addTriggerMapping(int, dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceButtons, float, bool) */

undefined4 __thiscall
dice::ref2::io::ControlMap::addTriggerMapping
          (ControlMap *this,int param_1,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          char param_6)

{
  bool bVar1;
  TriggerMapping *this_00;
  int local_94 [6];
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
  ::find(local_3c);
  local_2c = local_3c[0];
  if (local_3c[0] == *(int *)(this + 0x1c)) {
    if (param_6 != '\0') {
      return 0;
    }
    local_3c[0] = *(int *)(this + 0x1c);
    this_00 = operator_new(0x54);
    TriggerMapping::TriggerMapping(this_00);
    TriggerMapping::TriggerMapping(this_00 + 0x28);
    if (this_00 == (TriggerMapping *)0x0) {
      return 0;
    }
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
    ::lower_bound(local_4c);
    local_5c = *(int *)(this + 0x1c);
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
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
      ::insert_unique(local_6c,this + 0x1c,local_94 + 2,local_94);
      local_4c[0] = local_6c[0];
    }
    *(TriggerMapping **)(local_4c[0] + 0x14) = this_00;
  }
  else {
    this_00 = *(TriggerMapping **)(local_3c[0] + 0x14);
  }
  if (param_6 == '\0') {
    *(undefined4 *)(this_00 + 4) = 2;
    *(undefined4 *)this_00 = param_3;
    *(undefined4 *)(this_00 + 8) = param_4;
    *(undefined4 *)(this_00 + 0x24) = param_5;
  }
  else {
    *(undefined4 *)(this_00 + 0x2c) = 2;
    *(undefined4 *)(this_00 + 0x4c) = param_5;
    *(undefined4 *)(this_00 + 0x28) = param_3;
    *(undefined4 *)(this_00 + 0x30) = param_4;
  }
  return 1;
}

