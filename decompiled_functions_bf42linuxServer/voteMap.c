// Original: voteMap
// Cleaned: voteMap
// Address: 0x08151070


/* dice::bf::GameServer::voteMap(int) */

undefined1 __thiscall dice::bf::GameServer::voteMap(GameServer *this,int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,param_1,param_1,param_1,0,0,0,0);
    uVar1 = castVote(this,0,uVar3);
  }
  return uVar1;
}

