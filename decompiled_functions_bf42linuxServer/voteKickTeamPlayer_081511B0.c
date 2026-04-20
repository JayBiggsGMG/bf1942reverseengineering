// Original: voteKickTeamPlayer
// Cleaned: voteKickTeamPlayer
// Address: 0x081511B0


/* dice::bf::GameServer::voteKickTeamPlayer(std::string const&) */

undefined1 __regparm1 dice::bf::GameServer::voteKickTeamPlayer(string *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int *in_stack_00000004;
  
  piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))(ref2::world::playerManager);
  uVar2 = 0;
  if (piVar3 != (int *)0x0) {
    iVar1 = *in_stack_00000004;
    (**(code **)(*piVar3 + 0x48))(piVar3);
    uVar2 = (**(code **)(iVar1 + 0x39c))();
  }
  return uVar2;
}

