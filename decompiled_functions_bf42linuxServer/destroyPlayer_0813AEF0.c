// Original: destroyPlayer
// Cleaned: destroyPlayer
// Address: 0x0813AEF0


/* dice::bf::GameServer::destroyPlayer(dice::bf::BFPlayer*) */

undefined4 __thiscall dice::bf::GameServer::destroyPlayer(GameServer *this,BFPlayer *param_1)

{
  int *piVar1;
  float fVar2;
  EventLogger *this_00;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  uchar uVar5;
  int iVar6;
  _Rb_tree_node_base **pp_Var7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  _Rb_tree_node_base **pp_Var11;
  GameServer *pGVar12;
  _Rb_tree_node_base *local_170;
  _Rb_tree_node_base *local_16c;
  _Rb_tree_node_base *local_15c [4];
  _Rb_tree_node_base *local_14c;
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  int local_2c [7];
  
  if (param_1 == (BFPlayer *)0x0) {
    uVar8 = 0;
  }
  else {
    this_00 = *(EventLogger **)(setup + 0x410);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string((string *)local_2c,"destroyPlayer",(allocator *)local_3c);
      EventLogger::beginEvent(this_00,(string *)local_2c,(IPlayer *)param_1);
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar10 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar10 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      EventLogger::endEvent(this_00);
    }
    iVar10 = *(int *)(this + 0x390);
    iVar6 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (iVar10 == iVar6) {
      Vote::cancelVote((Vote *)(this + 0x360));
    }
    iVar10 = *(int *)(this + 0x410);
    iVar6 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (iVar10 == iVar6) {
      Vote::cancelVote((Vote *)(this + 0x3e0));
    }
    pp_Var11 = *(_Rb_tree_node_base ***)(this + 0x450);
    pp_Var7 = (_Rb_tree_node_base **)(**(code **)(*(int *)param_1 + 0x48))(param_1);
    if (pp_Var11 == pp_Var7) {
      Vote::cancelVote((Vote *)(this + 0x420));
    }
    if (((this[0x4e0] != (GameServer)0x0) &&
        (fVar2 = *(float *)(this + 0x4d8),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40)) &&
       (fVar2 <= (float)*(int *)(param_1 + 0x18c))) {
      (**(code **)(*(int *)param_1 + 0x48))(param_1);
      iVar10 = getClient((int)this);
      if (iVar10 != 0) {
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_4c[0] = (_Rb_tree_node_base *)&DAT_0871273c;
        pp_Var11 = local_3c;
        uVar8 = (**(code **)(**(int **)(this + 0x18c) + 0x90))
                          (*(undefined4 *)(this + 0x18c),*(undefined4 *)(iVar10 + 0x94),local_4c,
                           (Vote *)(this + 0x420));
        if ((char)uVar8 != '\0') {
          (**(code **)(*(int *)this + 0x358))(this,local_4c,uVar8,uVar8);
        }
        LOCK();
        p_Var3 = local_4c[0] + -4;
        iVar10 = *(int *)p_Var3;
        *(int *)p_Var3 = *(int *)p_Var3 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
      }
    }
    if (param_1[0x79] == (BFPlayer)0x0) {
      pp_Var11 = (_Rb_tree_node_base **)(*(int *)(this + 0x14) + -1);
      *(_Rb_tree_node_base ***)(this + 0x14) = pp_Var11;
    }
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
    local_4c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x100) + 8);
    local_3c[0] = *(_Rb_tree_node_base **)(this + 0x100);
    if (local_4c[0] != local_3c[0]) {
      do {
        if (*(char *)(*(int *)(local_4c[0] + 0x14) + 8) != '\0') {
          pp_Var11 = *(_Rb_tree_node_base ***)(*(int *)(local_4c[0] + 0x14) + 0x20);
          uVar5 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          GameEventManager::destroyPlayer(uVar5);
        }
        local_3c[0] = local_4c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
        local_3c[0] = *(_Rb_tree_node_base **)(this + 0x100);
      } while (local_4c[0] != local_3c[0]);
    }
    (**(code **)(*ref2::io::networkManager + 0x24))
              (ref2::io::networkManager,*(undefined2 *)(param_1 + 0xc),local_4c[0],local_4c[0]);
    if (ai::AILODManager::m_instance != (AILODManager *)0x0) {
      ai::AILODManager::removePlayer(ai::AILODManager::m_instance,(IPlayer *)param_1);
    }
    (**(code **)(*ref2::world::playerManager + 0x10))
              (ref2::world::playerManager,param_1,pp_Var11,pp_Var11);
    pGVar12 = this + 0x2c;
    local_170 = (_Rb_tree_node_base *)(**(code **)(*(int *)param_1 + 0x48))(param_1);
    pp_Var11 = &local_170;
    std::
    _Rb_tree<int,std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>,std::_Select1st<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>*>>>
    ::find((int *)local_15c);
    p_Var4 = local_15c[0];
    local_16c = local_15c[0];
    p_Var3 = *(_Rb_tree_node_base **)(this + 0x2c);
    if (local_15c[0] != p_Var3) {
      local_14c = local_15c[0];
      local_3c[0] = local_15c[0];
      pp_Var11 = (_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 8);
      local_15c[0] = p_Var3;
      pvVar9 = (void *)std::_Rb_tree_rebalance_for_erase
                                 (p_Var4,(_Rb_tree_node_base **)(*(int *)(this + 0x2c) + 4),pp_Var11
                                  ,(_Rb_tree_node_base **)(p_Var3 + 0xc));
      pGVar12 = (GameServer *)0x18;
      std::__default_alloc_template<true,0>::deallocate(pvVar9,0x18);
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
      p_Var3 = local_15c[0];
    }
    local_15c[0] = p_Var3;
    (**(code **)(*(int *)param_1 + 0x14))(param_1,pGVar12,pp_Var11);
    uVar8 = 1;
  }
  return uVar8;
}

