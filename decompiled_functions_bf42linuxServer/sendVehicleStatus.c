// Original: sendVehicleStatus
// Cleaned: sendVehicleStatus
// Address: 0x0813B8F0


/* dice::bf::GameServer::sendVehicleStatus(dice::bf::BFPlayer*, int) */

undefined4 __thiscall
dice::bf::GameServer::sendVehicleStatus(GameServer *this,BFPlayer *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_3c [4];
  undefined **local_2c [2];
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1f;
  
  iVar2 = *(int *)(param_1 + 0x68);
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if ((iVar2 != iVar1) &&
     (iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), *(int *)(iVar2 + 0x68) != 0)) {
    local_24 = 0;
    local_2c[0] = &PTR_getType_086c8448;
    local_20 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    local_1f = *(undefined2 *)(*(int *)(iVar2 + 0x68) + 4);
    if (param_2 == -1) {
      local_3c[0] = *(int *)(*(int *)(this + 0x100) + 8);
      if (local_3c[0] != *(int *)(this + 0x100)) {
        do {
          if (*(char *)(*(int *)(local_3c[0] + 0x14) + 8) != '\0') {
            GameEventManager::addEvent
                      (*(GameEventManager **)(*(int *)(local_3c[0] + 0x14) + 0x20),
                       (StreamableEvent *)local_2c);
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        } while (local_3c[0] != *(int *)(this + 0x100));
      }
    }
    else {
      iVar2 = getClient((int)this);
      if (iVar2 == 0) {
        return 0;
      }
      GameEventManager::addEvent(*(GameEventManager **)(iVar2 + 0x20),(StreamableEvent *)local_2c);
    }
  }
  return 1;
}

