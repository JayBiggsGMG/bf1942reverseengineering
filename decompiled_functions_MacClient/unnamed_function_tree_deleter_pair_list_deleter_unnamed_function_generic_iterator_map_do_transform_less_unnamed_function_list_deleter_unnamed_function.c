/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>::find_or_insert<unsigned_int,__bool8>
 * Entry: 008882c0
 * Naming: semantic
 */


/* std::__list_deleter<unsigned int, std::allocator<unsigned int> >::generic_iterator<(__bool8)0>&
   std::__tree_deleter<std::pair<unsigned int const, std::__list_deleter<unsigned int,
   std::allocator<unsigned int> >::generic_iterator<(__bool8)0> >, std::__map_do_transform<unsigned
   int, __bool8, std::less<unsigned int>, std::allocator<std::__list_deleter<unsigned int,
   std::allocator<unsigned int> >::generic_iterator<(__bool8)0> >, (__bool8)0>::value_compare,
   std::allocator<std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)0> > >::find_or_insert<unsigned int, __bool8>(unsigned int const&)
    */

generic_iterator * __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
::find_or_insert<unsigned_int,__bool8>
          (__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
           *this,uint *param_1)

{
  undefined8 uVar1;
  undefined1 local_20;
  undefined1 local_1f [3];
  int local_1c;
  uint local_18 [6];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIjEEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,param_1,&local_1c,&local_20,local_1f);
  if ((local_1c == 0) || (*(uint *)(local_1c + 0xc) < *param_1)) {
    local_18[0] = *param_1;
    local_1c = __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                         (this,uVar1,local_20,local_1f[0],local_18);
  }
  return (generic_iterator *)(local_1c + 0xc);
}


