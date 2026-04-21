// Original: updateGhostManager
// Cleaned: updateGhostManager
// Address: 0x0813E780


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::updateGhostManager(dice::bf::ClientConnection*) */

void __thiscall dice::bf::GameServer::updateGhostManager(GameServer *this,ClientConnection *param_1)

{
  longdouble lVar1;
  char cVar2;
  int *piVar3;
  longdouble lVar4;
  Mat4 local_10c [252];
  
  if (*(int *)(this + 0x18c) != 0) {
    GhostManager::resetGhostStates(*(GhostManager **)(param_1 + 0x24));
    if (param_1[0x98] == (ClientConnection)0x0) {
      piVar3 = (int *)ClientConnection::getPlayer(param_1);
    }
    else {
      piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
    }
    if (piVar3 != (int *)0x0) {
      lVar4 = (longdouble)Setup::getViewDistance(setup);
      lVar1 = (longdouble)_DAT_08674614;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
      cVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,0,local_10c);
      if (cVar2 != '\0') {
        getRelevantObjects(this,param_1,local_10c,(float)(lVar4 + lVar1));
      }
    }
  }
  return;
}

