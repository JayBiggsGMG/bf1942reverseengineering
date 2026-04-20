// Original: voteKickPlayer
// Cleaned: voteKickPlayer
// Address: 0x081510C0


/* dice::bf::GameServer::voteKickPlayer(int) */

undefined1 __thiscall dice::bf::GameServer::voteKickPlayer(GameServer *this,int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,extraout_ECX,extraout_ECX,param_1,0,0,0,0);
    uVar1 = castVote(this,1,uVar3);
  }
  return uVar1;
}

