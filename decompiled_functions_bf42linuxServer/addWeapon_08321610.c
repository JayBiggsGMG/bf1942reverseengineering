// Original: addWeapon
// Cleaned: addWeapon
// Address: 0x08321610


/* dice::ref2::world::PlayerControlObject::addWeapon(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::PlayerControlObject::addWeapon(IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x158);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x15c)) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *
                  )(in_stack_00000004 + 0x154),*(undefined4 *)(in_stack_00000004 + 0x158),
                  &stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x158);
    }
    *(int *)(in_stack_00000004 + 0x158) = iVar2 + 4;
  }
  return;
}

