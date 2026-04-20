// Original: simulatePlayersCollisions
// Cleaned: simulatePlayersCollisions
// Address: 0x081631B0


/* dice::bf::GameServer::simulatePlayersCollisions(float) */

void __thiscall dice::bf::GameServer::simulatePlayersCollisions(GameServer *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar2 = *(int **)*piVar1;
  if (piVar2 != (int *)*piVar1) {
    do {
      simulatePlayerCollisions(this,(BFPlayer *)piVar2[2],param_1);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return;
}

