/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17AnimatedMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE7destroyEPNSS_4nodeE
 * Entry: 0086607c
 * Naming: semantic
 */


void __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17AnimatedMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE7destroyEPNSS_4nodeE
               (undefined8 param_1,int *param_2)

{
  if (*param_2 != 0) {
    __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17AnimatedMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE7destroyEPNSS_4nodeE
              ();
  }
  if (param_2[1] != 0) {
    __ZNSt14__tree_deleterISt4pairIKjSt3mapIjN4dice4ref24geom17AnimatedMeshBlockESt4lessIjESaIS0_IS1_S6_EEEENSt18__map_do_transformIjSL_S8_SaISM_ELu7__bool80EE13value_compareESaISM_EE7destroyEPNSS_4nodeE
              (param_1);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>,std::__map_do_transform<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>
                     *)(param_2 + 4));
  operator_delete(param_2);
  return;
}


