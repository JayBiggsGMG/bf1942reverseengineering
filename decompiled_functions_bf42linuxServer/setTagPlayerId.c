// Original: setTagPlayerId
// Cleaned: setTagPlayerId
// Address: 0x08151310


/* dice::bf::GameServer::setTagPlayerId(int) */

void __thiscall dice::bf::GameServer::setTagPlayerId(GameServer *this,int param_1)

{
  ClientConnection *pCVar1;
  int iVar2;
  
  if (*(int *)(this + 0x460) != -1) {
    pCVar1 = (ClientConnection *)getClient((int)this);
    if (pCVar1 != (ClientConnection *)0x0) {
      iVar2 = ClientConnection::getPlayer(pCVar1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x13c) = 0;
      }
    }
  }
  if (param_1 != -1) {
    pCVar1 = (ClientConnection *)getClient((int)this);
    if (pCVar1 != (ClientConnection *)0x0) {
      iVar2 = ClientConnection::getPlayer(pCVar1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x13c) = 1;
      }
    }
  }
  *(int *)(this + 0x460) = param_1;
  return;
}

