/*
 * Program: Battlefield 1942
 * Function: dice::ref2::console::Manager::registerNameForType
 * Entry: 003a5b60
 * Naming: semantic
 */


/* dice::ref2::console::Manager::registerNameForType(char const*, char const*) */

void __thiscall
dice::ref2::console::Manager::registerNameForType(Manager *this,char *param_1,char *param_2)

{
  __map_do_transform *p_Var1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_1);
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,char_const*>,std::__map_do_transform<std::string,std::pair<std::string_const,char_const*>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::pair<std::string_const,char_const*>>
                     ((__tree_deleter<std::pair<std::string_const,char_const*>,std::__map_do_transform<std::string,std::pair<std::string_const,char_const*>,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)(this + 0xc),asStack_20);
  *(char **)(p_Var1 + 0xc) = param_2;
  std::string::~string(asStack_20);
  return;
}


