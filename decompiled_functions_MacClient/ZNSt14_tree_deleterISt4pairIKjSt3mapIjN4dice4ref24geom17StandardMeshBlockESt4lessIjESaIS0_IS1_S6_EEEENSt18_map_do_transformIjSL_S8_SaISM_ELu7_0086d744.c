/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17StandardMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertIjSL_EERSM_RKT_
 * Entry: 0086d744
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17StandardMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14find_or_insertIjSL_EERSM_RKT_
              (undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 local_40;
  undefined1 local_3f [3];
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30 [2];
  uint local_28;
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
  a_Stack_24 [36];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17StandardMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE9find_leafIjEEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_1,param_2,&local_3c,&local_40,local_3f);
  if ((local_3c == 0) || (uVar2 = local_3c, *(uint *)(local_3c + 0xc) < *param_2)) {
    local_28 = *param_2;
    local_30[0] = &local_34;
    local_38 = 0;
    local_34 = 0;
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EEC2ERKSN_RKSaIS6_E
              (a_Stack_24,local_30,&local_38);
    __ZNSt14__tree_deleterISt4pairIKjN4dice4ref24geom17StandardMeshBlockEENSt18__map_do_transformIjS5_St4lessIjESaIS6_ELu7__bool80EE13value_compareESaIS6_EE4copyERKSO_
              (a_Stack_24,&local_38);
    uVar2 = __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17StandardMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSM_
                      (param_1,uVar1,local_40,local_3f[0],&local_28);
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
    ::~__tree_deleter(a_Stack_24);
    std::
    __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>
                       *)&local_38);
  }
  return uVar2 + 0xc;
}


