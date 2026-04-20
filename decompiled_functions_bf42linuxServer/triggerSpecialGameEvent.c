// Original: triggerSpecialGameEvent
// Cleaned: triggerSpecialGameEvent
// Address: 0x08160210


/* dice::bf::GameServer::triggerSpecialGameEvent(dice::bf::SpecialGameEventType, void*) */

void __thiscall
dice::bf::GameServer::triggerSpecialGameEvent(GameServer *this,int param_2,int *param_3)

{
  IPlayer *pIVar1;
  int *piVar2;
  int iVar3;
  SpecialGameEvent local_1c [16];
  
  if (param_2 == 0) {
    pIVar1 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
    piVar2 = (int *)getBFPlayer(pIVar1);
    if (param_3 == piVar2) {
      if (param_3[0x1a] != 0) {
        ref2::world::BFSoldier::triggerRefillAmmoSound();
      }
    }
    else {
      (**(code **)(*param_3 + 0x48))(param_3);
      iVar3 = getClient((int)this);
      if (iVar3 != 0) {
        SpecialGameEvent::SpecialGameEvent(local_1c,0);
        if (*(char *)(iVar3 + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(iVar3 + 0x20),(StreamableEvent *)local_1c);
        }
      }
    }
  }
  else if (param_2 == 1) {
    pIVar1 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
    piVar2 = (int *)getBFPlayer(pIVar1);
    if (param_3 == piVar2) {
      param_3[0x61] = 0x3f800000;
    }
    else {
      (**(code **)(*param_3 + 0x48))(param_3);
      iVar3 = getClient((int)this);
      if (iVar3 != 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x24) + 0x128) = 1;
      }
    }
  }
  return;
}

