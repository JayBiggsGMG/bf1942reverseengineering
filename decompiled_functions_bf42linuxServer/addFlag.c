// Original: addFlag
// Cleaned: addFlag
// Address: 0x081AA3C0


/* dice::ref2::world::ObjectManager::addFlag(dice::ref2::world::IObject*) */

void __regparm1 dice::ref2::world::ObjectManager::addFlag(IObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0xfc);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x100)) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_insert_aux((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *
                  )(in_stack_00000004 + 0xf8),*(undefined4 *)(in_stack_00000004 + 0xfc),
                  &stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0xfc);
    }
    *(int *)(in_stack_00000004 + 0xfc) = iVar2 + 4;
  }
  return;
}

