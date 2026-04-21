/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
 * Entry: 00865ed4
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
               (longlong param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *this;
  undefined1 *local_a0 [16];
  undefined1 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 **local_24;
  
  if (*(int *)(param_2 + 4) != 0) {
    local_60 = 0;
    local_a0[0] = (undefined1 *)register0x0000000c;
    local_5c = operator_new(0x88);
    iVar1 = *(int *)(param_2 + 4);
    local_50 = (int)param_1 + 4;
    local_58 = local_5c;
    local_4c = local_5c;
    this = operator_new(0x7c,local_5c + 3);
    if (this != (pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *)0x0) {
      local_24 = local_a0;
      std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::pair
                (this,(pair *)(iVar1 + 0xc));
    }
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC1ERKSN_RKSaIS6_E
              (&local_48,param_1 + 8,param_1);
    puVar2 = local_4c;
    iVar1 = *(int *)(param_2 + 4);
    local_4c[1] = 0;
    *local_4c = 0;
    local_4c[2] = (uint)&local_44 | local_4c[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      local_4c[2] = local_4c[2] & 0xfffffffe;
    }
    else {
      local_4c[2] = local_4c[2] | 1;
    }
    local_48 = 1;
    local_44 = local_4c;
    local_40 = local_4c;
    local_4c = (void *)0x0;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_48,puVar2,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE13copy_childrenEPNSO_4nodeESR_u7__bool8
                (&local_48,local_44,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17AnimatedMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4swapERSO_
              (param_1,&local_48);
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
                       *)&local_48);
    if (local_4c != (void *)0x0) {
      operator_delete(local_4c);
    }
  }
  return;
}


