/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::destroyPlayer
 * Entry: 003e74c8
 * Naming: semantic
 */


/* dice::bf::GameServer::destroyPlayer(dice::bf::BFPlayer*) */

undefined8 __thiscall dice::bf::GameServer::destroyPlayer(GameServer *this,BFPlayer *param_1)

{
  EventLogger *this_00;
  GameEventManager *this_01;
  int iVar2;
  int iVar3;
  char cVar4;
  uchar uVar5;
  undefined8 uVar1;
  GameServer *local_50;
  undefined4 local_4c;
  GameServer *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  string asStack_38 [16];
  undefined4 local_28;
  uint uStack_24;
  
  if (param_1 == (BFPlayer *)0x0) {
    uVar1 = 0;
  }
  else {
    this_00 = *(EventLogger **)(setup + 0x624);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string(asStack_38,"destroyPlayer");
      EventLogger::beginEvent(this_00,asStack_38,(IPlayer *)param_1);
      std::string::~string(asStack_38);
      EventLogger::endEvent(this_00);
    }
    iVar3 = *(int *)(this + 0x3c8);
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (iVar3 == iVar2) {
      Vote::cancelVote((Vote *)(this + 0x398));
    }
    iVar3 = *(int *)(this + 0x448);
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (iVar3 == iVar2) {
      Vote::cancelVote((Vote *)(this + 0x418));
    }
    iVar3 = *(int *)(this + 0x488);
    iVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (iVar3 == iVar2) {
      Vote::cancelVote((Vote *)(this + 0x458));
    }
    if ((this[0x540] != (GameServer)0x0) && (*(float *)(this + 0x530) != 0.0)) {
      local_28 = 0x43300000;
      uStack_24 = *(uint *)(param_1 + 0x1a4) ^ 0x80000000;
      if (*(float *)(this + 0x530) <=
          (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0)) {
        (**(code **)(*(int *)param_1 + 0x48))(param_1);
        iVar3 = getClient((int)this);
        if (iVar3 != 0) {
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          cVar4 = (**(code **)(**(int **)(this + 0x1a4) + 0x90))
                            (*(int **)(this + 0x1a4),*(undefined4 *)(iVar3 + 0x84),&local_44);
          if (cVar4 != '\0') {
            (**(code **)(*(int *)this + 0x358))(this,&local_44);
          }
          std::string::~string((string *)&local_44);
        }
      }
    }
    if ((bfMenu != (BfMenu *)0x0) &&
       (iVar3 = (**(code **)(*ref2::world::playerManager + 0x20))(), iVar3 != 0)) {
      iVar3 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      BfMenu::userDisconnected(bfMenu,iVar3);
    }
    if (param_1[0x89] == (BFPlayer)0x0) {
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
    }
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
    local_50 = *(GameServer **)(this + 0x120);
    while (local_50 != this + 0x11c) {
      if (*(char *)(*(int *)(local_50 + 0x10) + 8) != '\0') {
        this_01 = *(GameEventManager **)(*(int *)(local_50 + 0x10) + 0x20);
        uVar5 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        GameEventManager::destroyPlayer(this_01,uVar5);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_50);
    }
    (**(code **)(*ref2::io::networkManager + 0x24))
              (ref2::io::networkManager,*(undefined2 *)(param_1 + 0xc));
    if (ai::AILODManager::m_instance != (AILODManager *)0x0) {
      ai::AILODManager::removePlayer(ai::AILODManager::m_instance,(IPlayer *)param_1);
    }
    (**(code **)(*ref2::world::playerManager + 0x10))(ref2::world::playerManager,param_1);
    local_4c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::find<int>((int *)&local_48);
    if (local_48 != this + 0x30) {
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               *)(this + 0x2c));
    }
    if (param_1 != (BFPlayer *)0x0) {
      (**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    uVar1 = 1;
  }
  return uVar1;
}


