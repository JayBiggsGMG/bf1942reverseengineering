/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::kickPlayer
 * Entry: 003ee458
 * Naming: semantic
 */


/* dice::bf::GameServer::kickPlayer(int, char const*) */

void __thiscall dice::bf::GameServer::kickPlayer(GameServer *this,int param_1,char *param_2)

{
  ClientConnection *this_00;
  int iVar1;
  
  this_00 = (ClientConnection *)getClient((int)this);
  if ((this_00 != (ClientConnection *)0x0) &&
     (iVar1 = ClientConnection::getPlayer(this_00), iVar1 != 0)) {
    std::string::assign((string *)(iVar1 + 0x1bc),param_2);
  }
  (**(code **)(*(int *)this + 0x334))(this,param_1,0);
  return;
}


