/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 0087ea54
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, dice::ref2::SystemMemory>,
   std::__map_do_transform<std::string, std::pair<std::string const, dice::ref2::SystemMemory>,
   std::less<std::string >, std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,dice::ref2::SystemMemory>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref212SystemMemoryEENSt18__map_do_transformISsS5_St4lessISsESaIS6_ELu7__bool80EE13value_compareESaIS6_EE7destroyEPNSO_4nodeE
              ();
  }
  return;
}


