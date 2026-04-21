/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::banPlayerKey
 * Entry: 003ee608
 * Naming: semantic
 */


/* dice::bf::GameServer::banPlayerKey(int) */

void __thiscall dice::bf::GameServer::banPlayerKey(GameServer *this,int param_1)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,"");
  (**(code **)(*(int *)this + 0x36c))(this,param_1,asStack_20);
  std::string::~string(asStack_20);
  return;
}


