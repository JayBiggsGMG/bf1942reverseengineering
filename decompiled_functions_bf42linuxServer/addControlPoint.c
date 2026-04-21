// Original: addControlPoint
// Cleaned: addControlPoint
// Address: 0x081AA350


/* dice::ref2::world::ObjectManager::addControlPoint(dice::ref2::world::IObject*) */

int __regparm1 dice::ref2::world::ObjectManager::addControlPoint(IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0xf0);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0xf4)) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *
                  )(in_stack_00000004 + 0xec),*(undefined4 *)(in_stack_00000004 + 0xf0),
                  &stack0x00000008,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0xf0);
    }
    *(int *)(in_stack_00000004 + 0xf0) = iVar2 + 4;
  }
  return (*(int *)(in_stack_00000004 + 0xf0) - *(int *)(in_stack_00000004 + 0xec) >> 2) + -1;
}

