// Original: giveMedal
// Cleaned: giveMedal
// Address: 0x0815A460


/* dice::bf::GameServer::giveMedal() */

void __thiscall dice::bf::GameServer::giveMedal(GameServer *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((*(int *)(setup + 0x15c) == 0) || (this[0xd0] != (GameServer)0x0)) {
    piVar1 = (int *)(**(code **)(*ref2::world::playerManager + 0x30))(ref2::world::playerManager);
    piVar2 = (int *)*piVar1;
    piVar4 = (int *)*piVar2;
    if (piVar4 != piVar2) {
      iVar3 = getBFPlayer((IPlayer *)piVar4[2]);
      *(int *)(iVar3 + 0xe8) = *(int *)(iVar3 + 0xe8) + 1;
      piVar4 = (int *)*piVar4;
      piVar2 = (int *)*piVar1;
    }
    if (piVar4 != piVar2) {
      iVar3 = getBFPlayer((IPlayer *)piVar4[2]);
      *(int *)(iVar3 + 0xec) = *(int *)(iVar3 + 0xec) + 1;
      piVar4 = (int *)*piVar4;
      piVar2 = (int *)*piVar1;
    }
    if (piVar4 != piVar2) {
      iVar3 = getBFPlayer((IPlayer *)piVar4[2]);
      *(int *)(iVar3 + 0xf0) = *(int *)(iVar3 + 0xf0) + 1;
    }
  }
  return;
}

