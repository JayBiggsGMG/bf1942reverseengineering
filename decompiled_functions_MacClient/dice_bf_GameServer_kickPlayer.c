/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::kickPlayer
 * Entry: 003ee3f8
 * Naming: semantic
 */


/* dice::bf::GameServer::kickPlayer(int, __bool8) */

void dice::bf::GameServer::kickPlayer(longlong param_1,undefined4 param_2)

{
  ClientConnection *this;
  int iVar1;
  undefined4 uStack0000001c;
  undefined1 auStack_20 [4];
  int local_1c [7];
  
  uStack0000001c = param_2;
  this = (ClientConnection *)getClient((int)param_1);
  if ((this != (ClientConnection *)0x0) && (iVar1 = ClientConnection::getPlayer(this), iVar1 != 0))
  {
    local_1c[0] = (int)param_1 + 0x538;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_20,param_1 + 0x534,local_1c,&stack0x0000001c);
  }
  return;
}


