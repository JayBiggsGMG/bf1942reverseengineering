/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setIntroMoviePath
 * Entry: 005e3eec
 * Naming: semantic
 */


/* dice::bf::Setup::setIntroMoviePath(std::string, std::string const&) */

void __thiscall
dice::bf::Setup::setIntroMoviePath(undefined8 param_1,string *param_2,string *param_3)

{
  __map_do_transform a_Stack_60 [8];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  std::string::string(asStack_58,param_2);
  std::string::string(asStack_4c,param_3);
  std::make_pair<std::string,std::string>(asStack_40,asStack_58,asStack_4c);
  std::string::string(asStack_28,asStack_40);
  std::string::string(asStack_1c,asStack_34);
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__map_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one(a_Stack_60);
  std::string::~string(asStack_1c);
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  return;
}


