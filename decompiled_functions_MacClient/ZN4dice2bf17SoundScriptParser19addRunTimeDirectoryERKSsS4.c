/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_
 * Entry: 003d59a8
 * Naming: semantic
 */


void __ZN4dice2bf17SoundScriptParser19addRunTimeDirectoryERKSsS4_
               (undefined8 param_1,string *param_2)

{
  __map_do_transform *p_Var1;
  string asStack_20 [32];
  
  std::operator+((char *)asStack_20,(string *)"@");
  p_Var1 = std::
           __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::string,std::string>
                     ((__tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                       *)&dice::bf::SoundScriptParser::m_runTimeDirectoryMap,asStack_20);
  std::string::assign((string *)(p_Var1 + 0xc),param_2);
  std::string::~string(asStack_20);
  return;
}


