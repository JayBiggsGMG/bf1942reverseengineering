/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::voteKickTeamPlayer
 * Entry: 003ef9cc
 * Naming: semantic
 */


/* dice::bf::GameServer::voteKickTeamPlayer(int) */

undefined8 __thiscall dice::bf::GameServer::voteKickTeamPlayer(GameServer *this,int param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    uVar1 = castVote(this,2,uVar1,param_1,0,piVar2[0x23]);
  }
  return uVar1;
}


