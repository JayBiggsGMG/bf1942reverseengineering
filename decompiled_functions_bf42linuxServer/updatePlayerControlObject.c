// Original: updatePlayerControlObject
// Cleaned: updatePlayerControlObject
// Address: 0x0813E840


/* dice::bf::GameServer::updatePlayerControlObject(dice::bf::ClientConnection*) */

undefined1 __thiscall
dice::bf::GameServer::updatePlayerControlObject(GameServer *this,ClientConnection *param_1)

{
  undefined1 uVar1;
  BFPlayer *pBVar2;
  
  if (param_1[0x98] == (ClientConnection)0x0) {
    pBVar2 = (BFPlayer *)ClientConnection::getPlayer(param_1);
  }
  else {
    pBVar2 = (BFPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  }
  if ((pBVar2 == (BFPlayer *)0x0) || (*(int *)(this + 0x1b4) < 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GhostManager::updatePlayerControlObject
                      (*(GhostManager **)(param_1 + 0x24),pBVar2,*(int *)(this + 0x1b4));
  }
  return uVar1;
}

