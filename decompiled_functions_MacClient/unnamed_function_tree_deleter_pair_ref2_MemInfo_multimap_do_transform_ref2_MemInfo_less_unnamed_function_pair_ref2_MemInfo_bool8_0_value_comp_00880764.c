/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>::~__tree_deleter
 * Entry: 00880764
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, dice::ref2::MemInfo>, std::__multimap_do_transform<int,
   dice::ref2::MemInfo, std::less<int>, std::allocator<std::pair<int const, dice::ref2::MemInfo> >,
   (__bool8)0>::value_compare, std::allocator<std::pair<int const, dice::ref2::MemInfo> >
   >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,dice::ref2::MemInfo>,std::__multimap_do_transform<int,dice::ref2::MemInfo,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::MemInfo>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKiN4dice4ref27MemInfoEENSt23__multimap_do_transformIiS4_St4lessIiESaIS5_ELu7__bool80EE13value_compareESaIS5_EE7destroyEPNSN_4nodeE
              ();
  }
  return;
}


