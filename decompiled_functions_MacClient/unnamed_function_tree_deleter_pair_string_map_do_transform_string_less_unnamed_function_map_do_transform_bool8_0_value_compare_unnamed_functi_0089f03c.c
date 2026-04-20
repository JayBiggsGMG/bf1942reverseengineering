/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::~__tree_deleter
 * Entry: 0089f03c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<int const, std::string >, std::__map_do_transform<int, std::string,
   std::less<int>, std::allocator<std::__map_do_transform>, (__bool8)0>::value_compare,
   std::allocator<std::__map_do_transform> >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::~__tree_deleter(__tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE7destroyEPNSL_4nodeE
              (this,*(undefined4 *)(this + 4));
  }
  return;
}


