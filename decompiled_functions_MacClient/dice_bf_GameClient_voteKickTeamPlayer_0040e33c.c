/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::voteKickTeamPlayer
 * Entry: 0040e33c
 * Naming: semantic
 */


/* dice::bf::GameClient::voteKickTeamPlayer(std::string const&) */

undefined8 dice::bf::GameClient::voteKickTeamPlayer(string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    uVar1 = (**(code **)(*(int *)param_1 + 0x1e8))(param_1,uVar1);
  }
  return uVar1;
}


