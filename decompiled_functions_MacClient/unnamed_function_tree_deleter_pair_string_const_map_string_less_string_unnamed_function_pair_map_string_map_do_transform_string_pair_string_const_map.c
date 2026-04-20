/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::clear
 * Entry: 008895e8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, std::map<std::string, std::string,
   std::less<std::string >, std::allocator<std::pair<std::map, std::string > > > >,
   std::__map_do_transform<std::string, std::pair<std::string const, std::map<std::string,
   std::string, std::less<std::string >, std::allocator<std::pair<std::map, std::string > > > >,
   std::pair<std::map, std::string >, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform> >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::clear(__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE7destroyEPNSP_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::map,std::string>>>>,std::pair<std::map,std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      **)(this + 8) = this + 4;
  }
  return;
}


