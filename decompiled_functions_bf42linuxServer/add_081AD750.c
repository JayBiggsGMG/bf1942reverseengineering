// Original: add
// Cleaned: add
// Address: 0x081AD750


/* dice::ref2::world::SpawnPointManager::add(dice::ref2::world::ISpawnPoint*) */

undefined4 __regparm1 dice::ref2::world::SpawnPointManager::add(ISpawnPoint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int in_stack_00000004;
  int *in_stack_00000008;
  uint local_7c [3];
  uint local_70;
  uint local_6c [4];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  uVar3 = 0;
  if (in_stack_00000008 != (int *)0x0) {
    iVar2 = (**(code **)(*in_stack_00000008 + 8))();
    uVar3 = 0;
    if (iVar2 != 0) {
      local_70 = (**(code **)(*in_stack_00000008 + 0xc))();
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
      ::lower_bound(local_2c);
      local_3c = *(uint *)(in_stack_00000004 + 8);
      bVar1 = false;
      if ((local_2c[0] == local_3c) || (local_70 < *(uint *)(local_2c[0] + 0x10))) {
        bVar1 = true;
      }
      if (bVar1) {
        local_7c[0] = local_70;
        local_5c = local_2c[0];
        local_6c[0] = local_2c[0];
        local_7c[1] = 0;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::ISpawnPoint*>>>
        ::insert_unique(local_4c,in_stack_00000004 + 8,local_6c,local_7c);
        local_2c[0] = local_4c[0];
      }
      *(int **)(local_2c[0] + 0x14) = in_stack_00000008;
      uVar3 = 1;
    }
  }
  return uVar3;
}

