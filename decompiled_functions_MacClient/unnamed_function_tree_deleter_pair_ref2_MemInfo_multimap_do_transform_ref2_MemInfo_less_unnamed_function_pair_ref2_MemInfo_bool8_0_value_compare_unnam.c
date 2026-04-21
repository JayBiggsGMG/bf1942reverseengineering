/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>::insert_multi
 * Entry: 00880204
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::ref2::MemInfo>, std::__multimap_do_transform<int,
   dice::ref2::MemInfo, std::less<int>, std::allocator<std::pair<int const, dice::ref2::MemInfo> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<int const, dice::ref2::MemInfo> >
   >::insert_multi(std::pair<int const, dice::ref2::MemInfo> const&) */

void std::
     __tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
     ::insert_multi(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  undefined1 auStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKiN4dice4ref27MemInfoEENSt23__multimap_do_transformIiS4_St4lessIiESaIS5_ELu7__bool80EE13value_compareESaIS5_EE9find_leafIS5_EEPNSN_4nodeERKT_RSR_Ru7__bool8SW_
                    (in_r4,in_r5,auStack_1c,&local_20,local_1f);
  uVar2 = __ZNSt14__tree_deleterISt4pairIKiN4dice4ref27MemInfoEENSt23__multimap_do_transformIiS4_St4lessIiESaIS5_ELu7__bool80EE13value_compareESaIS5_EE14insert_node_atEPNSN_4nodeEu7__bool8u7__bool8RKS5_
                    (in_r4,uVar1,local_20,local_1f[0],in_r5);
  *(undefined4 *)param_1 = uVar2;
  return;
}


