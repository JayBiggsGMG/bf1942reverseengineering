/*
 * Program: Battlefield 1942
 * Function: std::map<std::string,dice::mills::pc::LoadedSampleData,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>::~map
 * Entry: 0083ac04
 * Naming: semantic
 */


/* std::map<std::string, dice::mills::pc::LoadedSampleData, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::less> > >::~map() */

void __thiscall
std::
map<std::string,dice::mills::pc::LoadedSampleData,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
::~map(map<std::string,dice::mills::pc::LoadedSampleData,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
       *this)

{
  __tree_deleter<std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::mills::pc::LoadedSampleData>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)this);
  return;
}


