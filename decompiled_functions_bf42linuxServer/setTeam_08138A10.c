// Original: setTeam
// Cleaned: setTeam
// Address: 0x08138A10


/* dice::bf::GameServer::setTeam(int, int) */

void __thiscall dice::bf::GameServer::setTeam(GameServer *this,int param_1,int param_2)

{
  IPlayer *pIVar1;
  undefined4 uVar2;
  
  pIVar1 = (IPlayer *)
           (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  uVar2 = getBFPlayer(pIVar1);
  (**(code **)(*(int *)this + 0x144))(this,uVar2,param_2);
  return;
}

