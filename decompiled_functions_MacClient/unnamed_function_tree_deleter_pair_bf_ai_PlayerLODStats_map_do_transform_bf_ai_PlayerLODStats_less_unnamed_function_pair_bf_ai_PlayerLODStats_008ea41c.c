/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>::insert_one
 * Entry: 008ea41c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::bf::ai::PlayerLODStats>,
   std::__map_do_transform<int, dice::bf::ai::PlayerLODStats, std::less<int>,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> > >::insert_one(std::pair<int
   const, dice::bf::ai::PlayerLODStats> const&) */

void std::
     __tree_deleter<std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::__map_do_transform<int,dice::bf::ai::PlayerLODStats,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE9find_leafIS6_EEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKiN4dice2bf2ai14PlayerLODStatsEENSt18__map_do_transformIiS5_St4lessIiESaIS6_ELu7__bool80EE13value_compareESaIS6_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS6_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_00945f80;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_00945f81;
  }
  return;
}


