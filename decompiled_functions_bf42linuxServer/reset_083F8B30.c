// Original: reset
// Cleaned: reset
// Address: 0x083F8B30


/* dice::ref2::io::ControlMap::reset() */

void __thiscall dice::ref2::io::ControlMap::reset(ControlMap *this)

{
  int iVar1;
  int local_2c [4];
  int local_1c [4];
  
  local_1c[0] = *(int *)(*(int *)(this + 0x1c) + 8);
  local_2c[0] = *(int *)(this + 0x1c);
  if (local_1c[0] != local_2c[0]) {
    do {
      operator_delete(*(void **)(local_1c[0] + 0x14));
      local_2c[0] = local_1c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
      local_2c[0] = *(int *)(this + 0x1c);
    } while (local_1c[0] != local_2c[0]);
  }
  if (*(int *)(this + 0x20) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
                *)(this + 0x1c),*(_Rb_tree_node **)(local_2c[0] + 4));
    *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
    *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
    *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  local_2c[0] = *(int *)(*(int *)(this + 0x10) + 8);
  iVar1 = *(int *)(this + 0x10);
  if (local_2c[0] != iVar1) {
    do {
      operator_delete(*(void **)(local_2c[0] + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      iVar1 = *(int *)(this + 0x10);
    } while (local_2c[0] != iVar1);
  }
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
                *)(this + 0x10),*(_Rb_tree_node **)(iVar1 + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  return;
}

