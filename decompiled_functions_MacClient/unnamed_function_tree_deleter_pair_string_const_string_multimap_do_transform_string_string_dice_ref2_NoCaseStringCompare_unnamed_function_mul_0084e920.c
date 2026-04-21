/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>::~__tree_deleter
 * Entry: 0084e920
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::string >,
   std::__multimap_do_transform<std::string, std::string, dice::ref2::NoCaseStringCompare,
   std::allocator<std::__multimap_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__multimap_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSsENSt23__multimap_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE7destroyEPNSM_4nodeE
              ();
  }
  return;
}


