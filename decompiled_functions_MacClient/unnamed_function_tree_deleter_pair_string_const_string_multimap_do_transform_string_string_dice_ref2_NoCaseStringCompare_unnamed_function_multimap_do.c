/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>::insert_multi
 * Entry: 0084e134
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::string >,
   std::__multimap_do_transform<std::string, std::string, dice::ref2::NoCaseStringCompare,
   std::allocator<std::__multimap_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__multimap_do_transform> >::insert_multi(std::__multimap_do_transform const&)
    */

void std::
     __tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
     ::insert_multi(__multimap_do_transform *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  undefined1 auStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE9find_leafIS3_EEPNSM_4nodeERKT_RSQ_Ru7__bool8SV_
                    (in_r4,in_r5,auStack_1c,&local_20,local_1f);
  uVar2 = __ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE14insert_node_atEPNSM_4nodeEu7__bool8u7__bool8RKS3_
                    (in_r4,uVar1,local_20,local_1f[0],in_r5);
  *(undefined4 *)param_1 = uVar2;
  return;
}


