/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServerData::addData
 * Entry: 00267de4
 * Naming: semantic
 */


/* dice::matchmaking::ServerData::addData(dice::matchmaking::keyType, char const*, char const*) */

void __thiscall
dice::matchmaking::ServerData::addData
          (undefined8 param_1,undefined8 param_2,char *param_3,char *param_4)

{
  __tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  *this;
  __map_do_transform *p_Var1;
  undefined4 local_20;
  string asStack_1c [28];
  
  this = (__tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
          *)getMapFromKey();
  local_20 = 0;
  std::string::string(asStack_1c,param_3);
  p_Var1 = std::
           __tree_deleter<std::pair<std::pair<int,std::string>const,std::string>,std::__map_do_transform<std::pair<int,std::string>const,std::string,std::less<std::pair<int,std::string>const>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
           ::find_or_insert<std::pair<int,std::string>const,std::string>(this,(pair *)&local_20);
  std::string::assign((string *)(p_Var1 + 0x10),param_4);
  std::string::~string(asStack_1c);
  return;
}


