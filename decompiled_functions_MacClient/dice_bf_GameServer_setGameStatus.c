/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setGameStatus
 * Entry: 003e63e0
 * Naming: semantic
 */


/* dice::bf::GameServer::setGameStatus(dice::bf::GameStatus) */

void __thiscall dice::bf::GameServer::setGameStatus(GameServer *this,int param_2)

{
  EventLogger *this_00;
  undefined **local_50 [2];
  undefined4 local_48;
  undefined1 local_44;
  
  if (((param_2 == 2) && (*(int *)(this + 0x58) != 2)) &&
     (this_00 = *(EventLogger **)(setup + 0x624), this_00 != (EventLogger *)0x0)) {
    EventLogger::logRoundStats(this_00,ref2::world::playerManager);
    EventLogger::endRound(this_00);
  }
  *(int *)(this + 0x58) = param_2;
  local_48 = 0;
  local_50[0] = &PTR_getType_0092a954;
  local_44 = (undefined1)param_2;
  (**(code **)(*(int *)this + 0x210))(this,local_50,0);
  return;
}


