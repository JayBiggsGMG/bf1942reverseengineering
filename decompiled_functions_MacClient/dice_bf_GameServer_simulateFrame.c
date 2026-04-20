/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulateFrame
 * Entry: 0040300c
 * Naming: semantic
 */


/* dice::bf::GameServer::simulateFrame(float) */

undefined8 dice::bf::GameServer::simulateFrame(float param_1)

{
  GameServer *in_r3;
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined8 in_r4;
  double dVar5;
  
  dVar5 = (double)param_1;
  iVar1 = (**(code **)(*game + 0x74))();
  if (iVar1 == 1) {
    updateAI((float)dVar5);
  }
  simulatePlayersUpdate(in_r3,(float)dVar5);
  iVar1 = (**(code **)(*game + 0x74))();
  if (iVar1 == 4) {
    (**(code **)(*ref2::world::objectManager + 0x60))();
  }
  else {
    (**(code **)(*ref2::world::objectManager + 0x1c))();
    (**(code **)(*ref2::world::objectManager + 0x14))(dVar5,ref2::world::objectManager,in_r4,0,3);
    simulatePlayersPhysics(in_r3,(float)dVar5);
    (**(code **)(*ref2::world::physicsNodeManager + 0x14))
              (dVar5,ref2::world::physicsNodeManager,in_r4,0,0);
    (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))();
    Game::updateWorldCollision((float)dVar5);
    (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))();
    simulatePlayersCollisions(in_r3,(float)dVar5);
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      piVar3 = (int *)getBFPlayer(*(IPlayer **)(iVar1 + 8));
      if ((*(char *)((int)piVar3 + 0x89) == '\0') &&
         (cVar4 = (**(code **)(*piVar3 + 0x5c))(), cVar4 == '\0')) {
        ref2::world::FreeCamera::updateDeathCamera((FreeCamera *)piVar3[0x21]);
      }
    }
  }
  iVar1 = (**(code **)(*game + 0x74))();
  if (iVar1 != 4) {
    updateGameLogic(in_r3,(float)dVar5);
  }
  iVar1 = (**(code **)(*game + 0x74))();
  if (iVar1 != 4) {
    Game::updatePortals((float)dVar5);
  }
  *(int *)(in_r3 + 0x1d4) = *(int *)(in_r3 + 0x1d4) + 1;
  return 1;
}


