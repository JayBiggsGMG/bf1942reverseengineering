/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updatePlayerControlObject
 * Entry: 003ea998
 * Naming: semantic
 */


/* dice::bf::GameServer::updatePlayerControlObject(dice::bf::ClientConnection*) */

undefined8 __thiscall
dice::bf::GameServer::updatePlayerControlObject(GameServer *this,ClientConnection *param_1)

{
  BFPlayer *pBVar2;
  undefined8 uVar1;
  
  if (param_1[0x88] == (ClientConnection)0x0) {
    pBVar2 = (BFPlayer *)ClientConnection::getPlayer(param_1);
  }
  else {
    pBVar2 = (BFPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  }
  if ((pBVar2 == (BFPlayer *)0x0) || (*(int *)(this + 0x1d4) < 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GhostManager::updatePlayerControlObject
                      (*(GhostManager **)(param_1 + 0x24),pBVar2,*(int *)(this + 0x1d4));
  }
  return uVar1;
}


