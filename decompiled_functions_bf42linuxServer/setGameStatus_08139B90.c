// Original: setGameStatus
// Cleaned: setGameStatus
// Address: 0x08139B90


/* dice::bf::GameServer::setGameStatus(dice::bf::GameStatus) */

void __regparm1 dice::bf::GameServer::setGameStatus(int param_1,int *param_2,int param_3)

{
  EventLogger *this;
  undefined **local_5c [2];
  undefined4 local_54;
  undefined1 local_50;
  
  if ((param_3 == 2) && (param_2[0x16] != 2)) {
    this = *(EventLogger **)(setup + 0x410);
    param_1 = setup;
    if (this != (EventLogger *)0x0) {
      EventLogger::logRoundStats(this,ref2::world::playerManager);
      param_1 = EventLogger::endRound(this);
    }
  }
  param_2[0x16] = param_3;
  local_50 = (undefined1)param_3;
  local_54 = 0;
  local_5c[0] = &PTR_getType_086c8188;
  (**(code **)(*param_2 + 0x210))(param_2,local_5c,0,param_1);
  return;
}

