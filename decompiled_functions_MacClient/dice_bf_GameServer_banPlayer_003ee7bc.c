/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::banPlayer
 * Entry: 003ee7bc
 * Naming: semantic
 */


/* dice::bf::GameServer::banPlayer(std::string const&) */

void __thiscall dice::bf::GameServer::banPlayer(GameServer *this,string *param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  (**(code **)(*(int *)this + 0x354))(this,param_1,asStack_20);
  std::string::~string(asStack_20);
  return;
}


