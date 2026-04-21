/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::triggerSpecialGameEvent
 * Entry: 0040115c
 * Naming: semantic
 */


/* dice::bf::GameServer::triggerSpecialGameEvent(dice::bf::SpecialGameEventType, void*) */

void __thiscall
dice::bf::GameServer::triggerSpecialGameEvent(GameServer *this,int param_2,int *param_3)

{
  IPlayer *pIVar1;
  int *piVar2;
  int iVar3;
  SpecialGameEvent local_20 [32];
  
  if (param_2 == 1) {
    pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar2 = (int *)getBFPlayer(pIVar1);
    if (param_3 == piVar2) {
      param_3[0x67] = (int)1.0;
    }
    else {
      (**(code **)(*param_3 + 0x48))(param_3);
      iVar3 = getClient((int)this);
      if (iVar3 != 0) {
        *(undefined1 *)(*(int *)(iVar3 + 0x24) + 0x110) = 1;
      }
    }
  }
  else if ((param_2 < 1) && (-1 < param_2)) {
    pIVar1 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar2 = (int *)getBFPlayer(pIVar1);
    if (param_3 == piVar2) {
      if ((BFSoldier *)param_3[0x1e] != (BFSoldier *)0x0) {
        ref2::world::BFSoldier::triggerRefillAmmoSound((BFSoldier *)param_3[0x1e]);
      }
    }
    else {
      (**(code **)(*param_3 + 0x48))(param_3);
      iVar3 = getClient((int)this);
      if ((iVar3 != 0) &&
         (SpecialGameEvent::SpecialGameEvent(local_20,0), *(char *)(iVar3 + 8) != '\0')) {
        GameEventManager::addEvent(*(GameEventManager **)(iVar3 + 0x20),(StreamableEvent *)local_20)
        ;
      }
    }
  }
  return;
}


