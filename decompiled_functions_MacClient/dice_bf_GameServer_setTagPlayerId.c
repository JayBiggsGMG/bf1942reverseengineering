/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTagPlayerId
 * Entry: 003efc40
 * Naming: semantic
 */


/* dice::bf::GameServer::setTagPlayerId(int) */

void __thiscall dice::bf::GameServer::setTagPlayerId(GameServer *this,int param_1)

{
  ClientConnection *pCVar1;
  int iVar2;
  
  if (((*(int *)(this + 0x498) != -1) &&
      (pCVar1 = (ClientConnection *)getClient((int)this), pCVar1 != (ClientConnection *)0x0)) &&
     (iVar2 = ClientConnection::getPlayer(pCVar1), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 0x14c) = 0;
  }
  if (((param_1 != -1) &&
      (pCVar1 = (ClientConnection *)getClient((int)this), pCVar1 != (ClientConnection *)0x0)) &&
     (iVar2 = ClientConnection::getPlayer(pCVar1), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 0x14c) = 1;
  }
  *(int *)(this + 0x498) = param_1;
  return;
}


