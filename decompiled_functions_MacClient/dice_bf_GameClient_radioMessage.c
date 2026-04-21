/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::radioMessage
 * Entry: 00409260
 * Naming: semantic
 */


/* dice::bf::GameClient::radioMessage(int) */

void __thiscall dice::bf::GameClient::radioMessage(GameClient *this,int param_1)

{
  undefined **local_20 [2];
  undefined4 local_18;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  
  if ((*(int **)(this + 0x140) != (int *)0x0) && (*(int *)(this + 0x124) != 0)) {
    local_18 = 0;
    local_20[0] = &PTR_getType_0092ab94;
    local_11 = (**(code **)(**(int **)(this + 0x140) + 0x48))();
    local_14 = (undefined2)param_1;
    local_12 = 1;
    GameEventManager::addEvent
              (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),(StreamableEvent *)local_20);
  }
  return;
}


