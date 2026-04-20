// Original: add
// Cleaned: add
// Address: 0x0816EA20


/* dice::bf::BFSpawnPointManager::add(dice::ref2::world::ISpawnPoint*) */

undefined4 __regparm1 dice::bf::BFSpawnPointManager::add(ISpawnPoint *param_1)

{
  bool bVar1;
  int iVar2;
  ISpawnPoint *pIVar3;
  undefined4 uVar4;
  int in_stack_00000004;
  int *in_stack_00000008;
  undefined4 local_74;
  undefined4 local_70;
  ISpawnPoint *local_6c [4];
  ISpawnPoint *local_5c;
  ISpawnPoint *local_4c [4];
  ISpawnPoint *local_3c [4];
  ISpawnPoint *local_2c [7];
  
  uVar4 = 0;
  if (in_stack_00000008 != (int *)0x0) {
    iVar2 = (**(code **)(*in_stack_00000008 + 8))();
    uVar4 = 0;
    if (iVar2 != 0) {
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
      ::find((uint *)local_2c);
      local_3c[0] = *(ISpawnPoint **)(in_stack_00000004 + 0x4c);
      if (local_2c[0] == local_3c[0]) {
        uVar4 = 0;
      }
      else {
        local_2c[0] = *(ISpawnPoint **)(in_stack_00000004 + 0x3c);
        local_3c[0] = (ISpawnPoint *)
                      std::
                      __simple_alloc<std::_List_node<dice::ref2::world::ISpawnPoint*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
        if (local_3c[0] != (ISpawnPoint *)0xfffffff8) {
          *(int **)(local_3c[0] + 8) = in_stack_00000008;
        }
        *(ISpawnPoint **)local_3c[0] = local_2c[0];
        *(undefined4 *)(local_3c[0] + 4) = *(undefined4 *)(local_2c[0] + 4);
        **(uint **)(local_2c[0] + 4) = (uint)local_3c[0];
        *(ISpawnPoint **)(local_2c[0] + 4) = local_3c[0];
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
        ::lower_bound((uint *)local_3c);
        local_2c[0] = *(ISpawnPoint **)(in_stack_00000004 + 0x4c);
        bVar1 = false;
        pIVar3 = local_2c[0];
        if ((local_3c[0] == local_2c[0]) ||
           (pIVar3 = *(ISpawnPoint **)(local_3c[0] + 0x10),
           *(ISpawnPoint **)(in_stack_00000004 + 0x58) < pIVar3)) {
          bVar1 = true;
        }
        if (bVar1) {
          local_5c = local_3c[0];
          local_74 = *(undefined4 *)(in_stack_00000004 + 0x58);
          local_6c[0] = local_3c[0];
          local_70 = 0;
          pIVar3 = (ISpawnPoint *)
                   std::
                   _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
                   ::insert_unique(local_4c,in_stack_00000004 + 0x4c,local_6c,&local_74);
          local_3c[0] = local_4c[0];
        }
        iVar2 = *(int *)(local_3c[0] + 0x14);
        if (iVar2 != 0) {
          BFSpawnGroup::addSpawnPoint(pIVar3);
          *(undefined1 *)(iVar2 + 0x24) = 1;
        }
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

