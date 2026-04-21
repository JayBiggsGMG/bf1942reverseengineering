/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>::insert_one
 * Entry: 0084aadc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor>,
   std::__map_do_transform<int, dice::ref2::io::NetworkManager::ObjectDescriptor, std::less<int>,
   std::allocator<std::pair<int const, dice::ref2::io::NetworkManager::ObjectDescriptor> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> > >::insert_one(std::pair<int const,
   dice::ref2::io::NetworkManager::ObjectDescriptor> const&) */

void std::
     __tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
     ::insert_one(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  int *in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c [7];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (in_r4,in_r5,local_1c,&local_20,local_1f);
  if ((local_1c[0] == 0) || (*(int *)(local_1c[0] + 0xc) < *in_r5)) {
    uVar2 = __ZNSt14__tree_deleterISt4pairIKiN4dice4ref22io14NetworkManager16ObjectDescriptorEENSt18__map_do_transformIiS6_St4lessIiESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                      (in_r4,uVar1,local_20,local_1f[0],in_r5);
    *(undefined4 *)param_1 = uVar2;
    param_1[4] = DAT_0091a218;
  }
  else {
    *(int *)param_1 = local_1c[0];
    param_1[4] = DAT_0091a219;
  }
  return;
}


