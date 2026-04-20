/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::gamaStatusFirstPreGame
 * Entry: 003f7970
 * Naming: semantic
 */


/* dice::bf::GameServer::gamaStatusFirstPreGame() */

void __thiscall dice::bf::GameServer::gamaStatusFirstPreGame(GameServer *this)

{
  float fVar1;
  int iVar2;
  TeamScore *pTVar3;
  double dVar4;
  __tree_node_base *local_60 [2];
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong local_40;
  
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  if (*(EventLogger **)(setup + 0x624) != (EventLogger *)0x0) {
    EventLogger::beginRound(*(EventLogger **)(setup + 0x624));
  }
  iVar2 = (**(code **)(*ref2::world::objectManager + 0xa4))();
  local_60[0] = *(__tree_node_base **)(iVar2 + 8);
  while (local_60[0] != (__tree_node_base *)(iVar2 + 4)) {
    (**(code **)(**(int **)(local_60[0] + 0x10) + 0x48))(0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_60);
  }
  if (*(int *)(this + 0x10) == 5) {
    fVar1 = *(float *)(this + 0x228);
  }
  else {
    fVar1 = *(float *)(this + 0x224);
  }
  dVar4 = (double)fVar1;
  pTVar3 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  uStack_4c = *(undefined4 *)(this + 0xd8);
  uStack_54 = *(uint *)(this + 0x1c) ^ 0x80000000;
  iVar2 = (int)((float)((double)(CONCAT44(local_58,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                       4503601774854144.0) * 0.0625 *
               (float)(dVar4 * (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                              4503599627370496.0)));
  local_48 = (longlong)iVar2;
  ref2::world::TeamScore::setTickets(pTVar3,iVar2);
  pTVar3 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  uStack_4c = *(undefined4 *)(this + 0xd4);
  uStack_54 = *(uint *)(this + 0x1c) ^ 0x80000000;
  iVar2 = (int)((float)((double)(CONCAT44(local_58,*(uint *)(this + 0x1c)) ^ 0x80000000) -
                       4503601774854144.0) * 0.0625 *
               (float)(dVar4 * (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                              4503599627370496.0)));
  local_40 = (longlong)iVar2;
  ref2::world::TeamScore::setTickets(pTVar3,iVar2);
  if (*(int *)(this + 0x10) == 5) {
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))
                       (ref2::world::scoreManager,
                        *(undefined4 *)(ref2::world::objectiveManager + 0x24));
    ref2::world::TeamScore::setTickets(pTVar3,100);
    iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    DAT_00a63140 = *(int *)(iVar2 + 0x48);
    iVar2 = (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    DAT_00a63144 = *(int *)(iVar2 + 0x48);
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
    ref2::world::TeamScore::setTickets(pTVar3,DAT_00a63140);
    pTVar3 = (TeamScore *)
             (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
    ref2::world::TeamScore::setTickets(pTVar3,DAT_00a63144);
  }
  return;
}


