// Original: addFireCallback
// Cleaned: addFireCallback
// Address: 0x08296A60


/* dice::ref2::world::FireArms::addFireCallback(dice::ref2::world::FireArmsCallback*) */

void __regparm1 dice::ref2::world::FireArms::addFireCallback(FireArmsCallback *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x21c);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x220)) {
    std::
    vector<dice::ref2::world::FireArmsCallback*,std::allocator<dice::ref2::world::FireArmsCallback*>>
    ::_M_insert_aux((vector<dice::ref2::world::FireArmsCallback*,std::allocator<dice::ref2::world::FireArmsCallback*>>
                     *)(in_stack_00000004 + 0x218),*(undefined4 *)(in_stack_00000004 + 0x21c),
                    &stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x21c);
    }
    *(int *)(in_stack_00000004 + 0x21c) = iVar2 + 4;
  }
  return;
}

