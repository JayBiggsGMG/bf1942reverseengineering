/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendSimulationMsg
 * Entry: 003e80b0
 * Naming: semantic
 */


/* dice::bf::GameServer::sendSimulationMsg(int, __bool8) */

undefined8 __thiscall
dice::bf::GameServer::sendSimulationMsg(GameServer *this,int param_1,undefined1 param_3)

{
  int iVar1;
  char cVar2;
  GameServer *local_30;
  undefined **local_2c [2];
  undefined4 local_24;
  undefined1 local_20;
  float local_1f;
  
  local_24 = 0;
  local_1f = (float)ref2::WorldPref::mWorldTime;
  local_2c[0] = &PTR_getType_0092a87c;
  local_20 = param_3;
  if (param_1 == -1) {
    local_30 = *(GameServer **)(this + 0x120);
    while (local_30 != this + 0x11c) {
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(local_30 + 0x10) + 0x20),
                 (StreamableEvent *)local_2c);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_30);
    }
  }
  else {
    iVar1 = getClient((int)this);
    cVar2 = GameEventManager::addEvent
                      (*(GameEventManager **)(iVar1 + 0x20),(StreamableEvent *)local_2c);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


