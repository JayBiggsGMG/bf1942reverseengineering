// Original: simulatePlayersPhysics
// Cleaned: simulatePlayersPhysics
// Address: 0x08163160


/* dice::bf::GameServer::simulatePlayersPhysics(float) */

undefined4 __thiscall dice::bf::GameServer::simulatePlayersPhysics(GameServer *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar2 = *(int **)*piVar1;
  if (piVar2 != (int *)*piVar1) {
    do {
      simulatePlayerPhysics(this,(BFPlayer *)piVar2[2],param_1);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return 1;
}

