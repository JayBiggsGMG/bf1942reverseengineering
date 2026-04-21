/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 0084fc18
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, dice::ref2::io::FlatArchive::File>,
   std::__map_do_transform<std::string, std::pair<std::string const,
   dice::ref2::io::FlatArchive::File>, dice::ref2::io::NoCaseStringCompare,
   std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io11FlatArchive4FileEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE7destroyEPNSP_4nodeE
              ();
  }
  return;
}


