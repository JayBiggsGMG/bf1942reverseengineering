// Original: simulateFrame
// Cleaned: simulateFrame
// Address: 0x08163310


/* dice::bf::GameServer::simulateFrame(float) */

undefined4 __thiscall dice::bf::GameServer::simulateFrame(GameServer *this,float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  
  iVar2 = (**(code **)(*game + 0x74))(game);
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    iVar2 = updateAI(this,param_1);
  }
  fVar7 = param_1;
  iVar8 = iVar2;
  simulatePlayersUpdate(this,param_1);
  iVar3 = (**(code **)(*game + 0x74))(game,fVar7,iVar2,iVar8);
  if (iVar3 == 4) {
    (**(code **)(*ref2::world::objectManager + 0x60))(ref2::world::objectManager);
  }
  else {
    (**(code **)(*ref2::world::objectManager + 0x1c))(ref2::world::objectManager);
    (**(code **)(*ref2::world::objectManager + 0x14))(ref2::world::objectManager,param_1,0,3);
    simulatePlayersPhysics(this,param_1);
    (**(code **)(*ref2::world::physicsNodeManager + 0x14))
              (ref2::world::physicsNodeManager,param_1,0,0);
    (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))(ref2::world::responsePhysicsManager);
    Game::updateWorldCollision((Game *)this,param_1);
    (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))(ref2::world::responsePhysicsManager);
    fVar7 = param_1;
    simulatePlayersCollisions(this,param_1);
    piVar4 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar6 = *(int **)*piVar4;
    if (piVar6 != (int *)*piVar4) {
      do {
        piVar5 = (int *)getBFPlayer((IPlayer *)piVar6[2]);
        if ((*(char *)((int)piVar5 + 0x79) == '\0') &&
           (cVar1 = (**(code **)(*piVar5 + 0x5c))(piVar5), cVar1 == '\0')) {
          ref2::world::FreeCamera::updateDeathCamera((FreeCamera *)piVar5[0x1d]);
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)*piVar4);
    }
  }
  iVar3 = (**(code **)(*game + 0x74))(game);
  if (iVar3 != 4) {
    fVar7 = param_1;
    iVar8 = iVar3;
    updateGameLogic(this,param_1);
    iVar2 = iVar3;
  }
  iVar2 = (**(code **)(*game + 0x74))(game,fVar7,iVar2,iVar8);
  if (iVar2 != 4) {
    Game::updatePortals((Game *)this,param_1);
  }
  *(int *)(this + 0x1b4) = *(int *)(this + 0x1b4) + 1;
  return 1;
}

