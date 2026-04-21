/*
 * Program: Battlefield 1942
 * Function: std::map<std::string,dice::ref2::menu::FontRenderer*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>::~map
 * Entry: 0087a5a4
 * Naming: semantic
 */


/* std::map<std::string, dice::ref2::menu::FontRenderer*, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::less> > >::~map() */

void __thiscall
std::
map<std::string,dice::ref2::menu::FontRenderer*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
::~map(map<std::string,dice::ref2::menu::FontRenderer*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
       *this)

{
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)this);
  return;
}


