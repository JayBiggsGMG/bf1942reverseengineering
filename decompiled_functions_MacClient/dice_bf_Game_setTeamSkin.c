/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setTeamSkin
 * Entry: 00551d40
 * Naming: semantic
 */


/* dice::bf::Game::setTeamSkin(int, std::string const&) */

void __thiscall dice::bf::Game::setTeamSkin(Game *this,int param_1,string *param_2)

{
  __map_do_transform a_Stack_50 [8];
  string asStack_48 [16];
  undefined4 local_38;
  string asStack_34 [12];
  undefined4 local_28;
  string asStack_24 [36];
  
  std::string::string(asStack_48,param_2);
  std::make_pair<int,std::string>(&local_38,param_1,asStack_48);
  local_28 = local_38;
  std::string::string(asStack_24,asStack_34);
  std::
  __tree_deleter<std::pair<int_const,std::string>,std::__map_do_transform<int,std::string,std::less<int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one(a_Stack_50);
  std::string::~string(asStack_24);
  std::string::~string(asStack_34);
  std::string::~string(asStack_48);
  return;
}


