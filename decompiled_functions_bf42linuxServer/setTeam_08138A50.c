// Original: setTeam
// Cleaned: setTeam
// Address: 0x08138A50


/* dice::bf::GameServer::setTeam(int) */

void __thiscall dice::bf::GameServer::setTeam(GameServer *this,int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x144))(this,iVar1,param_1,iVar1);
  }
  return;
}

