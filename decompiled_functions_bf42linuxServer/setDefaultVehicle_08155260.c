// Original: setDefaultVehicle
// Cleaned: setDefaultVehicle
// Address: 0x08155260


/* dice::bf::GameServer::setDefaultVehicle(dice::bf::BFPlayer*, dice::ref2::world::IPlayerObject*)
    */

undefined4 __thiscall
dice::bf::GameServer::setDefaultVehicle(GameServer *this,BFPlayer *param_1,IPlayerObject *param_2)

{
  undefined4 uVar1;
  IPlayerObject *pIVar2;
  undefined4 uVar3;
  int local_3c [4];
  undefined **local_2c [2];
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1f;
  
  uVar1 = 0;
  if (param_2 != (IPlayerObject *)0x0) {
    uVar3 = 0;
    uVar1 = 0;
    pIVar2 = param_2;
    BFPlayer::setDefaultVehicle(param_1,param_2);
    if (*(int *)(param_2 + 0x68) == 0) {
      uVar1 = 0;
    }
    else {
      local_24 = 0;
      local_2c[0] = &PTR_getType_086c83c8;
      local_20 = (**(code **)(*(int *)param_1 + 0x48))(param_1,pIVar2,uVar1,uVar3);
      local_1f = *(undefined2 *)(*(int *)(param_2 + 0x68) + 4);
      local_3c[0] = *(int *)(*(int *)(this + 0x100) + 8);
      if (local_3c[0] != *(int *)(this + 0x100)) {
        do {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_3c[0] + 0x14) + 0x20),
                     (StreamableEvent *)local_2c);
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
        } while (local_3c[0] != *(int *)(this + 0x100));
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

