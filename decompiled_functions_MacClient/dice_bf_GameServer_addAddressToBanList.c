/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addAddressToBanList
 * Entry: 003ee8e8
 * Naming: semantic
 */


/* dice::bf::GameServer::addAddressToBanList(std::string const&) */

void __thiscall dice::bf::GameServer::addAddressToBanList(GameServer *this,string *param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  (**(code **)(*(int *)this + 0x35c))(this,param_1,asStack_20);
  std::string::~string(asStack_20);
  return;
}


