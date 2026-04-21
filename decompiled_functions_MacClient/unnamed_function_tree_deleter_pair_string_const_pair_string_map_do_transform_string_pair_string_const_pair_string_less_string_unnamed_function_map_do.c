/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 008d3980
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::pair<float, std::string > >,
   std::__map_do_transform<std::string, std::pair<std::string const, std::pair<float, std::string >
   >, std::less<std::string >, std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsS0_IfSsEENSt18__map_do_transformISsS3_St4lessISsESaIS4_ELu7__bool80EE13value_compareESaIS4_EE7destroyEPNSM_4nodeE
              ();
  }
  return;
}


