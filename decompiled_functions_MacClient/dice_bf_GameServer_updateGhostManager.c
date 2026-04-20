/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateGhostManager
 * Entry: 003ea884
 * Naming: semantic
 */


/* dice::bf::GameServer::updateGhostManager(dice::bf::ClientConnection*) */

void __thiscall dice::bf::GameServer::updateGhostManager(GameServer *this,ClientConnection *param_1)

{
  int *piVar1;
  char cVar2;
  double dVar3;
  
  if (*(int *)(this + 0x1a4) != 0) {
    GhostManager::resetGhostStates(*(GhostManager **)(param_1 + 0x24));
    if (param_1[0x88] == (ClientConnection)0x0) {
      piVar1 = (int *)ClientConnection::getPlayer(param_1);
    }
    else {
      piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    }
    if (piVar1 != (int *)0x0) {
      dVar3 = (double)Setup::getViewDistance(setup);
      dVar3 = (double)(float)(dVar3 + 20.0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1);
      cVar2 = (**(code **)(*piVar1 + 0xc))(0);
      if (cVar2 != '\0') {
        getRelevantObjects((ClientConnection *)this,(Mat4 *)param_1,(float)dVar3);
      }
    }
  }
  return;
}


