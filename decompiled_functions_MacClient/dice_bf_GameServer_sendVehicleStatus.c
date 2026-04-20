/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendVehicleStatus
 * Entry: 003e7f54
 * Naming: semantic
 */


/* dice::bf::GameServer::sendVehicleStatus(dice::bf::BFPlayer*, int) */

undefined8 __thiscall
dice::bf::GameServer::sendVehicleStatus(GameServer *this,BFPlayer *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  GameServer *local_40;
  undefined **local_3c [2];
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2f;
  
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if ((iVar2 != iVar1) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), *(int *)(iVar2 + 0x68) != 0)) {
    local_34 = 0;
    local_3c[0] = &PTR_getType_0092aae0;
    local_30 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    local_2f = *(undefined2 *)(*(int *)(iVar2 + 0x68) + 4);
    if (param_2 == -1) {
      local_40 = *(GameServer **)(this + 0x120);
      while (local_40 != this + 0x11c) {
        if (*(char *)(*(int *)(local_40 + 0x10) + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_40 + 0x10) + 0x20),
                     (StreamableEvent *)local_3c);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_40);
      }
    }
    else {
      iVar2 = getClient((int)this);
      if (iVar2 == 0) {
        return 0;
      }
      GameEventManager::addEvent(*(GameEventManager **)(iVar2 + 0x20),(StreamableEvent *)local_3c);
    }
  }
  return 1;
}


