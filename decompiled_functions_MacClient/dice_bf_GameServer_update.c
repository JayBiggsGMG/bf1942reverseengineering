/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::update
 * Entry: 003e61c8
 * Naming: semantic
 */


/* dice::bf::GameServer::update(int, float) */

void __thiscall dice::bf::GameServer::update(GameServer *this,int param_1,float param_2)

{
  int iVar1;
  GameServer *pGVar2;
  double dVar3;
  double dVar4;
  GameServer *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  int local_34;
  GameServer *local_30;
  GameServer *local_2c [11];
  
  dVar3 = (double)param_2;
  if (9 < param_1) {
    param_1 = 1;
  }
  processLocalPlayersInputs(this,param_1);
  processReceivedPackets(this);
  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)this + 0x140))(dVar3,this);
  }
  updateStateMasks(this);
  updateVoteSystem(this,(float)dVar3);
  VoteHelper::updateTime(voteHelper,(float)dVar3);
  updateBanList(this,(float)dVar3);
  dVar3 = (double)ref2::io::System::getExactTime();
  dVar4 = dVar3 - DAT_00a62ea8;
  updateConnections(this,(float)dVar4);
  processGameStateAndSendPackets((float)dVar4);
  DAT_00a62ea8 = dVar3;
  clearPlayerActions();
  local_40 = *(GameServer **)(this + 0x34);
  while (local_40 != this + 0x30) {
    iVar1 = *(int *)(local_40 + 0x10);
    local_34 = iVar1 + 4;
    local_38 = *(undefined4 *)(iVar1 + 8);
    std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
    erase(auStack_3c,iVar1,&local_38,&local_34);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_40);
  }
  pGVar2 = *(GameServer **)(this + 0x4b8);
  while (pGVar2 != this + 0x4b4) {
    if (*(char *)(*(int *)(pGVar2 + 8) + 0x89) == '\0') {
      (**(code **)(*(int *)this + 0x46c))(this);
      local_2c[0] = pGVar2;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (&local_30,this + 0x4b0,local_2c);
      pGVar2 = local_30;
    }
    else {
      pGVar2 = *(GameServer **)(pGVar2 + 4);
    }
  }
  return;
}


