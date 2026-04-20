/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 008c806c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::list<unsigned int, std::allocator<unsigned
   int> > >, std::__map_do_transform<std::string, std::pair<std::string const, std::list<unsigned
   int, std::allocator<unsigned int> > >, dice::ref2::NoCaseStringCompare,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::list<unsigned_int,std::allocator<unsigned_int>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt4listIjSaIjEEENSt18__map_do_transformISsS5_N4dice4ref219NoCaseStringCompareESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSP_4nodeE
              ();
  }
  return;
}


