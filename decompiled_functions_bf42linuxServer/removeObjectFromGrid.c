// Original: removeObjectFromGrid
// Cleaned: removeObjectFromGrid
// Address: 0x081A3980


/* dice::ref2::world::ObjectManager::removeObjectFromGrid(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::removeObjectFromGrid(IObject *param_1)

{
  uint *puVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  
  removeObjectFromCuller(param_1);
  if ((*(byte *)(in_stack_00000008 + 5) & 2) == 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::erase((uint *)(in_stack_00000004 + 0x60));
    if ((*(byte *)(in_stack_00000008 + 4) & 8) == 0) {
      return;
    }
    puVar1 = (uint *)(in_stack_00000004 + 0x6c);
  }
  else {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::erase((uint *)(in_stack_00000004 + 0x48));
    if ((*(byte *)(in_stack_00000008 + 4) & 8) == 0) {
      return;
    }
    puVar1 = (uint *)(in_stack_00000004 + 0x54);
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::erase(puVar1);
  return;
}

