/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTeam
 * Entry: 003e4f40
 * Naming: semantic
 */


/* dice::bf::GameServer::setTeam(int) */

void __thiscall dice::bf::GameServer::setTeam(GameServer *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*ref2::world::playerManager + 0x20))();
  if (lVar1 != 0) {
    (**(code **)(*(int *)this + 0x144))(this,lVar1,param_1);
  }
  return;
}


