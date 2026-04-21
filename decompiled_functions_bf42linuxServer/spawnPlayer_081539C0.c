// Original: spawnPlayer
// Cleaned: spawnPlayer
// Address: 0x081539C0


/* dice::bf::GameServer::spawnPlayer(int) */

bool dice::bf::GameServer::spawnPlayer(int param_1)

{
  int iVar1;
  ClientConnection *this;
  undefined4 uVar2;
  
  this = (ClientConnection *)getClient(param_1);
  if (this != (ClientConnection *)0x0) {
    iVar1 = *(int *)param_1;
    uVar2 = ClientConnection::getPlayer(this);
    (**(code **)(iVar1 + 0x154))(param_1,uVar2);
  }
  return this != (ClientConnection *)0x0;
}

