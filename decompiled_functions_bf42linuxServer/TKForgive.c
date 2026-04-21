// Original: TKForgive
// Cleaned: TKForgive
// Address: 0x08160310


/* dice::bf::GameServer::TKForgive() */

void __thiscall dice::bf::GameServer::TKForgive(GameServer *this)

{
  IPlayer *pIVar1;
  int *piVar2;
  int iVar3;
  
  pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  piVar2 = (int *)getBFPlayer(pIVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x48))(piVar2);
    TKForgive(this,iVar3);
  }
  return;
}

