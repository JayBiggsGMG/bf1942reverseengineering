// Original: ~ControlMap
// Cleaned: ControlMap
// Address: 0x083F79D0


/* dice::ref2::io::ControlMap::~ControlMap() */

void __thiscall dice::ref2::io::ControlMap::~ControlMap(ControlMap *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086f6f28;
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
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::ControlMap::TriggerRemap*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1c),1);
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
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::ControlMap::AxisRemap*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x10),1);
  iVar3 = *(int *)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

