/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::addVertexBlockMapper
 * Entry: 0024de98
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::addVertexBlockMapper(dice::ref2::rend::IDX8VertexBlockMapperImpl*)
    */

void __thiscall
dice::ref2::rend::DX8BlockCluster::addVertexBlockMapper
          (DX8BlockCluster *this,IDX8VertexBlockMapperImpl *param_1)

{
  uint uVar2;
  ulonglong uVar1;
  int iVar3;
  undefined1 *puVar4;
  IDX8VertexBlockMapperImpl *pIStack0000001c;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 auStack_48 [4];
  undefined1 local_44 [12];
  undefined1 auStack_38 [4];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 *local_24;
  __list_deleter<void_const*,std::allocator<void_const*>> local_20 [4];
  undefined1 auStack_1c [4];
  undefined4 local_18;
  
  pIStack0000001c = param_1;
  uVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  uVar1 = getVertexBlockMapperStdList(this,uVar2);
  if ((uVar1 & 0xffffffff) == 0) {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(local_20);
    puVar4 = &stack0x00000000 + -0x1c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (&stack0x00000000 + -0x48,&stack0x00000000 + -0x20,&stack0x00000000 + -0x44,
               &stack0x00000000 + 0x1c);
    iVar3 = __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIjS9_EERSK_RKT_
                      ((longlong)(int)this + 0xc,&stack0x00000000 + -0x4c);
    if ((__list_imp<void_const*,std::allocator<void_const*>> *)(iVar3 + 4) !=
        (__list_imp<void_const*,std::allocator<void_const*>> *)(&stack0x00000000 + -0x20)) {
      std::__list_imp<void_const*,std::allocator<void_const*>>::advance_to((ulong)&local_30);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      do_assign<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
                ((__list_imp<void_const*,std::allocator<void_const*>> *)(iVar3 + 4),local_18,
                 local_30,puVar4);
    }
    local_50 = (uint)local_50._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x18,&stack0x00000000 + -0x4c,local_50);
    local_28 = local_18;
    local_24 = puVar4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (&stack0x00000000 + -0x2c,&stack0x00000000 + -0x20,&stack0x00000000 + -0x28,
               &stack0x00000000 + -0x24);
  }
  else {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (&stack0x00000000 + -0x38,uVar1,&stack0x00000000 + -0x34,&stack0x00000000 + 0x1c);
  }
  return;
}


