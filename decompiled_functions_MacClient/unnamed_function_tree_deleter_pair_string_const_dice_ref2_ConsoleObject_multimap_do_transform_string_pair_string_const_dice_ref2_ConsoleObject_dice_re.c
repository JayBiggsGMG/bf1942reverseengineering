/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>::insert_multi
 * Entry: 0087df28
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, dice::ref2::ConsoleObject*>,
   std::__multimap_do_transform<std::string, std::pair<std::string const,
   dice::ref2::ConsoleObject*>, dice::ref2::ConsoleObject::NoCaseStringCompare,
   std::allocator<std::__multimap_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__multimap_do_transform> >::insert_multi(std::__multimap_do_transform const&)
    */

void std::
     __tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
     ::insert_multi(__multimap_do_transform *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  undefined1 auStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSO_4nodeERKT_RSS_Ru7__bool8SX_
                    (in_r4,in_r5,auStack_1c,&local_20,local_1f);
  uVar2 = __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref213ConsoleObjectEENSt23__multimap_do_transformISsS6_NS4_19NoCaseStringCompareESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSO_4nodeEu7__bool8u7__bool8RKS7_
                    (in_r4,uVar1,local_20,local_1f[0],in_r5);
  *(undefined4 *)param_1 = uVar2;
  return;
}


