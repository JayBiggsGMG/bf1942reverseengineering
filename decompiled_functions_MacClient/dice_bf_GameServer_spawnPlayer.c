/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnPlayer
 * Entry: 003f3088
 * Naming: semantic
 */


/* dice::bf::GameServer::spawnPlayer(int) */

bool dice::bf::GameServer::spawnPlayer(int param_1)

{
  ClientConnection *this;
  undefined8 uVar1;
  
  this = (ClientConnection *)getClient(param_1);
  if (this != (ClientConnection *)0x0) {
    uVar1 = ClientConnection::getPlayer(this);
    (**(code **)(*(int *)param_1 + 0x154))(param_1,uVar1);
  }
  return this != (ClientConnection *)0x0;
}


