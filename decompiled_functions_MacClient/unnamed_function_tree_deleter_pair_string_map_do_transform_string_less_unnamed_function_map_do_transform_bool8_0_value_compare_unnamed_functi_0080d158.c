/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::insert_one
 * Entry: 0080d158
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, std::string >, std::__map_do_transform<int, std::string,
   std::less<int>, std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::insert_one(std::__map_do_transform const&) */

void std::
     __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
     ::insert_one(__map_do_transform *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSL_4nodeERKT_RSP_Ru7__bool8SU_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSL_4nodeEu7__bool8u7__bool8RKS3_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_008f6598;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_008f6599;
  }
  return;
}


