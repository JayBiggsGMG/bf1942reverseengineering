// Original: ControlMap
// Cleaned: ControlMap
// Address: 0x083F76E0


/* dice::ref2::io::ControlMap::ControlMap() */

void __thiscall dice::ref2::io::ControlMap::ControlMap(ControlMap *this)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f6f28;
  *(undefined4 *)(this + 4) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 8) = &DAT_0871273c;
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x1c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1c) = puVar1;
  *(undefined4 *)(this + 0x20) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
  *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
  *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
  *(undefined4 *)(this + 0x28) = 0x3a83126f;
  *(undefined4 *)(this + 0x2c) = 0x3a83126f;
  if (*(int *)(this + 0x14) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>>
                *)(this + 0x10),*(_Rb_tree_node **)(*(int *)(this + 0x10) + 4));
    *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
    *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
    *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
    *(undefined4 *)(this + 0x14) = 0;
  }
  if (*(int *)(this + 0x20) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>,std::_Select1st<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>>
                *)(this + 0x1c),*(_Rb_tree_node **)(*(int *)(this + 0x1c) + 4));
    *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
    *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
    *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
    *(undefined4 *)(this + 0x20) = 0;
  }
  return;
}

