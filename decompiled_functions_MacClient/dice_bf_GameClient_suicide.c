/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::suicide
 * Entry: 00405780
 * Naming: semantic
 */


/* dice::bf::GameClient::suicide(int) */

void dice::bf::GameClient::suicide(int param_1)

{
  undefined **local_20 [2];
  undefined4 local_18;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    local_18 = 0;
    local_20[0] = &PTR_getType_0092a7ec;
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(param_1 + 0x124) + 0x20),(StreamableEvent *)local_20)
    ;
  }
  return;
}


