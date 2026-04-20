/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io11FileManager15addPathOverloadERKSsS5_
 * Entry: 0028732c
 * Naming: semantic
 */


undefined8
__ZN4dice4ref22io11FileManager15addPathOverloadERKSsS5_
          (undefined8 param_1,string *param_2,string *param_3)

{
  int iVar1;
  __multimap_do_transform a_Stack_50 [4];
  ref2 arStack_4c [12];
  ref2 arStack_40 [16];
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::getFixPath(arStack_4c,param_2,'/');
  iVar1 = std::string::compare((string *)arStack_4c,"/");
  if (iVar1 == 0) {
    std::string::assign((string *)arStack_4c,"");
  }
  dice::ref2::getFixPath(arStack_40,param_3,'/');
  std::string::string(asStack_30,(string *)arStack_4c);
  std::string::string(asStack_24,(string *)arStack_40);
  std::
  __tree_deleter<std::pair<std::string_const,std::string>,std::__multimap_do_transform<std::string,std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
  ::insert_multi(a_Stack_50);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  std::string::~string((string *)arStack_40);
  std::string::~string((string *)arStack_4c);
  return 1;
}


