/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::voteKickPlayer
 * Entry: 003ef8b4
 * Naming: semantic
 */


/* dice::bf::GameServer::voteKickPlayer(int) */

undefined8 __thiscall dice::bf::GameServer::voteKickPlayer(GameServer *this,int param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    uVar1 = castVote(this,1,uVar1,param_1,0,0);
  }
  return uVar1;
}


