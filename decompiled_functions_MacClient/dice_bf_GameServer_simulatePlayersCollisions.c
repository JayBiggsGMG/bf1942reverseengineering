/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulatePlayersCollisions
 * Entry: 00402f7c
 * Naming: semantic
 */


/* dice::bf::GameServer::simulatePlayersCollisions(float) */

void __thiscall dice::bf::GameServer::simulatePlayersCollisions(GameServer *this,float param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    simulatePlayerCollisions(this,*(BFPlayer **)(iVar1 + 8),(float)dVar3);
  }
  return;
}


