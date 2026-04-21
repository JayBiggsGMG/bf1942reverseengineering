/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 008828dc
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, int>, std::__map_do_transform<std::string, int,
   dice::ref2::NoCaseStringCompare, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,int>,std::__map_do_transform<std::string,int,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsiENSt18__map_do_transformISsiN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE7destroyEPNSM_4nodeE
              ();
  }
  return;
}


