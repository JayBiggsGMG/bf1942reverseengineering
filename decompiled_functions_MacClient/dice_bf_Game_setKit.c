/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setKit
 * Entry: 00551e40
 * Naming: semantic
 */


/* dice::bf::Game::setKit(int, int, std::string const&) */

void __thiscall dice::bf::Game::setKit(Game *this,int param_1,int param_2,string *param_3)

{
  __map_do_transform a_Stack_50 [8];
  string asStack_48 [16];
  undefined4 local_38;
  string asStack_34 [12];
  undefined4 local_28;
  string asStack_24 [36];
  
  std::string::string(asStack_48,param_3);
  std::make_pair<int,std::string>
            (&local_38,(longlong)param_2 + ((ulonglong)(uint)param_1 & 0xffffff) * 0x100,asStack_48)
  ;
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


