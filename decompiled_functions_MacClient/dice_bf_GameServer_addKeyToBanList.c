/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addKeyToBanList
 * Entry: 003ee9b0
 * Naming: semantic
 */


/* dice::bf::GameServer::addKeyToBanList(std::string const&) */

void __thiscall dice::bf::GameServer::addKeyToBanList(GameServer *this,string *param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  (**(code **)(*(int *)this + 0x374))(this,param_1,asStack_20);
  std::string::~string(asStack_20);
  return;
}


