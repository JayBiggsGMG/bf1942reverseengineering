/*
 * Program: Battlefield 1942
 * Function: std::map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::~map
 * Entry: 0084633c
 * Naming: semantic
 */


/* std::map<std::string, std::string, std::less<std::string >, std::allocator<std::pair<std::string
   const, std::string > > >::~map() */

void __thiscall
std::
map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::~map(map<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
       *this)

{
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)this);
  return;
}


