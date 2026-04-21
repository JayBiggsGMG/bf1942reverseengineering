/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::voteKickTeamPlayer
 * Entry: 003efa68
 * Naming: semantic
 */


/* dice::bf::GameServer::voteKickTeamPlayer(std::string const&) */

undefined8 dice::bf::GameServer::voteKickTeamPlayer(string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    uVar1 = (**(code **)(*(int *)param_1 + 0x39c))(param_1,uVar1);
  }
  return uVar1;
}


