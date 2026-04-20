/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>::~__tree_deleter
 * Entry: 008884c0
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<unsigned int const, std::__list_deleter<unsigned int,
   std::allocator<unsigned int> >::generic_iterator<(__bool8)0> >, std::__map_do_transform<unsigned
   int, __bool8, std::less<unsigned int>, std::allocator<std::__list_deleter<unsigned int,
   std::allocator<unsigned int> >::generic_iterator<(__bool8)0> >, (__bool8)0>::value_compare,
   std::allocator<std::__list_deleter<unsigned int, std::allocator<unsigned int>
   >::generic_iterator<(__bool8)0> > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
::~__tree_deleter(__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE7destroyEPNSP_4nodeE
              ();
  }
  return;
}


