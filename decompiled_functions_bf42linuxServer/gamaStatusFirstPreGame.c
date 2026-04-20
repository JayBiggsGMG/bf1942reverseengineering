// Original: gamaStatusFirstPreGame
// Cleaned: gamaStatusFirstPreGame
// Address: 0x08157780


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::gamaStatusFirstPreGame() */

void __thiscall dice::bf::GameServer::gamaStatusFirstPreGame(GameServer *this)

{
  float fVar1;
  int *piVar2;
  TeamScore *pTVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_2c [7];
  
  if (*(EventLogger **)(setup + 0x410) != (EventLogger *)0x0) {
    EventLogger::beginRound(*(EventLogger **)(setup + 0x410));
  }
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0xa4))(ref2::world::objectManager);
  local_2c[0] = *(int *)(*piVar2 + 8);
  if (local_2c[0] != *piVar2) {
    do {
      (**(code **)(**(int **)(local_2c[0] + 0x14) + 0x50))
                (*(int **)(local_2c[0] + 0x14),0,local_2c[0],local_2c[0]);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *piVar2);
  }
  if (*(int *)(this + 0x10) == 5) {
    fVar1 = *(float *)(this + 0x1f8);
  }
  else {
    fVar1 = *(float *)(this + 500);
  }
  iVar5 = (int)ROUND((float)*(uint *)(this + 200) * fVar1 *
                     (float)*(int *)(this + 0x1c) * _DAT_08674bb4);
  pTVar3 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  ref2::world::TeamScore::setTickets(pTVar3,iVar5);
  iVar5 = (int)ROUND((float)*(int *)(this + 0x1c) * _DAT_08674bb4 *
                     (float)*(uint *)(this + 0xc4) * fVar1);
  pTVar3 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  uVar4 = ref2::world::TeamScore::setTickets(pTVar3,iVar5);
  if (*(int *)(this + 0x10) == 5) {
    iVar5 = 100;
    uVar6 = uVar4;
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))
                       (ref2::world::scoreManager,
                        *(undefined4 *)(ref2::world::objectiveManager + 0x24));
    ref2::world::TeamScore::setTickets(pTVar3,iVar5);
    iVar5 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,1,uVar4,uVar6);
    normalTicketCount = *(int *)(iVar5 + 0x48);
    iVar5 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    DAT_086c94e4 = *(int *)(iVar5 + 0x48);
    iVar5 = normalTicketCount;
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    ref2::world::TeamScore::setTickets(pTVar3,iVar5);
    iVar5 = DAT_086c94e4;
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    ref2::world::TeamScore::setTickets(pTVar3,iVar5);
  }
  return;
}

