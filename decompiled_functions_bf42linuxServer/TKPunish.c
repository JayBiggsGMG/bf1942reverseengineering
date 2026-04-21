// Original: TKPunish
// Cleaned: TKPunish
// Address: 0x08160400


/* dice::bf::GameServer::TKPunish() */

void __thiscall dice::bf::GameServer::TKPunish(GameServer *this)

{
  IPlayer *pIVar1;
  int *piVar2;
  int iVar3;
  
  pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  piVar2 = (int *)getBFPlayer(pIVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x48))(piVar2);
    TKPunish(this,iVar3);
  }
  return;
}

