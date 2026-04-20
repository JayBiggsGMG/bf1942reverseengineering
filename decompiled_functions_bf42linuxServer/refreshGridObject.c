// Original: refreshGridObject
// Cleaned: refreshGridObject
// Address: 0x081A3410


/* dice::ref2::world::ObjectManager::refreshGridObject(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::refreshGridObject(IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x88);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x8c)) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *
                  )(in_stack_00000004 + 0x84),*(undefined4 *)(in_stack_00000004 + 0x88),
                  &stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x88);
    }
    *(int *)(in_stack_00000004 + 0x88) = iVar2 + 4;
  }
  return;
}

