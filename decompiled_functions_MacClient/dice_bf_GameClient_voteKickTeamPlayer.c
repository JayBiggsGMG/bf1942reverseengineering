/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::voteKickTeamPlayer
 * Entry: 0040e2b4
 * Naming: semantic
 */


/* dice::bf::GameClient::voteKickTeamPlayer(int) */

undefined8 __thiscall dice::bf::GameClient::voteKickTeamPlayer(GameClient *this,int param_1)

{
  undefined8 uVar1;
  undefined **local_30 [2];
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_1b;
  undefined4 local_17;
  
  if (*(int *)(this + 0x124) == 0) {
    uVar1 = 0;
  }
  else {
    local_24 = (undefined1)param_1;
    local_28 = 0;
    local_30[0] = &PTR_getType_0092a6cc;
    local_17 = 2;
    local_1b = 3;
    uVar1 = GameEventManager::addEvent
                      (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),
                       (StreamableEvent *)local_30);
  }
  return uVar1;
}


