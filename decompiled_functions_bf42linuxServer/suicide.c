// Original: suicide
// Cleaned: suicide
// Address: 0x081548D0


/* dice::bf::GameServer::suicide(int) */

void __thiscall dice::bf::GameServer::suicide(GameServer *this,int param_1)

{
  IPlayer *pIVar1;
  BFPlayer *pBVar2;
  
  if (*(int *)(this + 0x58) == 1) {
    if (param_1 == -1) {
      pIVar1 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
    }
    else {
      pIVar1 = (IPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1)
      ;
    }
    pBVar2 = (BFPlayer *)getBFPlayer(pIVar1);
    if ((pBVar2 != (BFPlayer *)0x0) && (pBVar2[0x79] != (BFPlayer)0x0)) {
      (**(code **)(*ref2::world::scoreManager + 0xc))(ref2::world::scoreManager,pBVar2,6,pBVar2);
      killPlayer(this,pBVar2,false);
    }
  }
  return;
}

