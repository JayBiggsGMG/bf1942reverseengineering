/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai24AIStrategicObjectManager24setAreaObjectiveRelationERKSsfS5_
 * Entry: 00621010
 * Naming: semantic
 */


undefined1
__ZN4dice2bf2ai24AIStrategicObjectManager24setAreaObjectiveRelationERKSsfS5_
          (undefined8 param_1,undefined8 param_2,string *param_3,undefined8 param_4,string *param_5)

{
  __map_do_transform a_Stack_90 [4];
  undefined1 local_8c;
  string asStack_88 [12];
  string asStack_7c [12];
  undefined1 auStack_70 [4];
  string asStack_6c [12];
  string asStack_60 [12];
  undefined4 local_54;
  string asStack_50 [12];
  string asStack_44 [12];
  undefined4 local_38;
  string asStack_34 [52];
  
  std::string::string(asStack_88,param_3);
  std::string::string(asStack_7c,param_5);
  std::make_pair<float,std::string>(param_1,auStack_70);
  std::make_pair<std::string,std::pair<float,std::string>>(asStack_60,asStack_88,auStack_70);
  std::string::string(asStack_44,asStack_60);
  local_38 = local_54;
  std::string::string(asStack_34,asStack_50);
  std::
  __tree_deleter<std::pair<std::string_const,std::pair<float,std::string>>,std::__map_do_transform<std::string,std::pair<std::string_const,std::pair<float,std::string>>,std::less<std::string>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one(a_Stack_90);
  std::string::~string(asStack_34);
  std::string::~string(asStack_44);
  std::string::~string(asStack_50);
  std::string::~string(asStack_60);
  std::string::~string(asStack_6c);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  return local_8c;
}


