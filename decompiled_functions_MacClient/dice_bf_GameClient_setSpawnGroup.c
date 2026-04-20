/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setSpawnGroup
 * Entry: 00404d90
 * Naming: semantic
 */


/* dice::bf::GameClient::setSpawnGroup(dice::bf::BFPlayer*, int) */

void __thiscall dice::bf::GameClient::setSpawnGroup(GameClient *this,BFPlayer *param_1,int param_2)

{
  undefined **local_20 [2];
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if ((param_1 == *(BFPlayer **)(this + 0x140)) && (param_2 != 0)) {
    local_14 = (undefined1)param_2;
    local_18 = 0;
    local_20[0] = &PTR_getType_0092ab04;
    local_13 = (undefined1)*(undefined4 *)(param_1 + 0x90);
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_20);
  }
  return;
}


