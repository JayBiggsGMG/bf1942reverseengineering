// Original: addSpawnPoint
// Cleaned: addSpawnPoint
// Address: 0x0816DD30


/* dice::bf::BFSpawnGroup::addSpawnPoint(dice::ref2::world::ISpawnPoint*) */

void __regparm1 dice::bf::BFSpawnGroup::addSpawnPoint(ISpawnPoint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + 0x1c);
  if (puVar1 == *(undefined4 **)(in_stack_00000004 + 0x20)) {
    std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>::
    _M_insert_aux((vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>
                   *)(in_stack_00000004 + 0x18),*(undefined4 *)(in_stack_00000004 + 0x1c),
                  &stack0x00000008,param_1,param_1);
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000008;
      iVar2 = *(int *)(in_stack_00000004 + 0x1c);
    }
    *(int *)(in_stack_00000004 + 0x1c) = iVar2 + 4;
  }
  *(undefined1 *)(in_stack_00000004 + 0x24) = 1;
  return;
}

