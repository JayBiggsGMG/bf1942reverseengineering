/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::simulateFrame
 * Entry: 00407288
 * Naming: semantic
 */


/* dice::bf::GameClient::simulateFrame(float) */

undefined8 __thiscall dice::bf::GameClient::simulateFrame(GameClient *this,float param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  GameClient *local_40 [2];
  undefined4 local_38;
  int iStack_34;
  
  dVar4 = (double)param_1;
  if (*(int *)(this + 0x58) == 1) {
    ref2::WorldPref::mTickCount = ref2::WorldPref::mTickCount + 1;
    local_38 = 0x43300000;
    ref2::WorldPref::mWorldTime =
         ((double)CONCAT44(0x43300000,ref2::WorldPref::mTickCount) - 4503599627370496.0) *
         (1.0 / (double)_g_simulationFps);
    iStack_34 = ref2::WorldPref::mTickCount;
  }
  local_40[0] = *(GameClient **)(this + 0x158);
  while (local_40[0] != this + 0x154) {
    piVar1 = *(int **)(local_40[0] + 0x10);
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
      if ((*(int *)(iVar2 + 0x68) != 0) && (*(char *)(*(int *)(iVar2 + 0x68) + 0xc) != '\0')) {
        if (*(char *)(piVar1 + 0x58) != '\0') {
          piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
          (**(code **)(*piVar3 + 0x94))(piVar3,6,piVar1);
        }
        if (*(char *)((int)piVar1 + 0x161) != '\0') {
          piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
          (**(code **)(*piVar3 + 0x94))(piVar3,7,piVar1);
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_40);
  }
  updatePlayers((float)dVar4);
  (**(code **)(*ref2::world::objectManager + 0x1c))();
  (**(code **)(*ref2::world::objectManager + 0x14))(dVar4);
  updatePlayersPhysics(this,(float)dVar4);
  (**(code **)(*ref2::world::physicsNodeManager + 0x14))(dVar4);
  predict((float)dVar4);
  (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))();
  Game::updateWorldCollision((float)dVar4);
  (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))();
  updatePlayersCollisions(this,(float)dVar4);
  Game::updatePortals((float)dVar4);
  *(int *)(this + 0x17c) = *(int *)(this + 0x17c) + 1;
  return 1;
}


