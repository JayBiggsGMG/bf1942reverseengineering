// Original: removeObjectFromUpdate
// Cleaned: removeObjectFromUpdate
// Address: 0x081A2E20


/* dice::ref2::world::ObjectManager::removeObjectFromUpdate(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::removeObjectFromUpdate(IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  if (*(char *)(in_stack_00000004 + 0x2c) == '\0') {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::erase((uint *)(in_stack_00000004 + 0x3c));
  }
  else {
    puVar1 = *(undefined4 **)(in_stack_00000004 + 0x34);
    if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x38)) {
      std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
      _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                     *)(in_stack_00000004 + 0x30),*(undefined4 *)(in_stack_00000004 + 0x34),
                    &stack0x00000008,param_1);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = in_stack_00000008;
        iVar2 = *(int *)(in_stack_00000004 + 0x34);
      }
      *(int *)(in_stack_00000004 + 0x34) = iVar2 + 4;
    }
  }
  return;
}

