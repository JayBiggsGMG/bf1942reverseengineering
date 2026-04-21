// Original: _updateConnections
// Cleaned: updateConnections
// Address: 0x0843AB60


/* dice::ref2::io::NetServer::_updateConnections(int*) */

undefined4 __thiscall dice::ref2::io::NetServer::_updateConnections(NetServer *this,int *param_1)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  int iVar3;
  SWConnection *this_00;
  int *piVar4;
  void *__dest;
  void *__src;
  int iVar5;
  _Rb_tree_node *p_Var6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  uint local_80;
  undefined4 local_74;
  int local_70;
  timeval local_6c;
  timeval local_64;
  _Rb_tree_node_base *local_5c [4];
  _Rb_tree_node_base *local_4c [4];
  _Rb_tree_node_base *local_3c [4];
  _Rb_tree_node_base *local_2c [7];
  
  if (*(int *)(this + 0xf8) == 0) {
    gettimeofday(&local_64,(__timezone_ptr_t)0x0);
    *(int *)(this + 0xf8) =
         (local_64.tv_usec - *(int *)(this + 0x9c)) / 1000 +
         (local_64.tv_sec - *(int *)(this + 0x98)) * 1000;
  }
  gettimeofday(&local_6c,(__timezone_ptr_t)0x0);
  iVar7 = local_6c.tv_usec - *(int *)(this + 0x9c) >> 0x1f;
  uVar2 = (local_6c.tv_usec - *(int *)(this + 0x9c)) / 1000 +
          (local_6c.tv_sec - *(int *)(this + 0x98)) * 1000;
  local_2c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 8) + 8);
  local_3c[0] = *(_Rb_tree_node_base **)(this + 8);
  if (local_2c[0] != local_3c[0]) {
    do {
      iVar3 = *(int *)(local_2c[0] + 0x14);
      if (*(int *)(iVar3 + 0x98) + 3000U < uVar2) {
        sendPingRequest(this,*(int *)(local_2c[0] + 0x10));
        iVar7 = extraout_ECX_00;
      }
      if (((*(int *)(iVar3 + 0xb4) == 1) || (*(int *)(iVar3 + 0xb4) == 2)) &&
         ((uint)(*(int *)(this + 0x88) + *(int *)(iVar3 + 0x90)) < uVar2)) {
        iVar5 = *(int *)(local_2c[0] + 0x10);
        *param_1 = iVar5;
        if (*(int *)(iVar3 + 0xb4) == 1) {
          std::string::string((string *)local_3c,"",(allocator *)local_4c);
          _closeConnection(this,*param_1,10,(string *)local_3c);
          LOCK();
          p_Var1 = local_3c[0] + -4;
          iVar7 = *(int *)p_Var1;
          *(int *)p_Var1 = *(int *)p_Var1 + -1;
          UNLOCK();
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
        }
        else {
          storeConnectionEvent(this,iVar5,10,iVar7);
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c[0] = *(_Rb_tree_node_base **)(this + 8);
      iVar7 = extraout_ECX;
    } while (local_2c[0] != local_3c[0]);
  }
  iVar7 = *(int *)(this + 0x104) - (uVar2 - *(int *)(this + 0xf8));
  *(int *)(this + 0x104) = iVar7;
  if ((0 < *(int *)(this + 0xd8)) && (iVar7 < 0)) {
    *(undefined4 *)(this + 0xd8) = 0;
  }
  iVar7 = *(int *)(this + 0x18);
  local_80 = 0;
  if (*(int *)(this + 0x1c) - iVar7 >> 2 != 0) {
    for (; local_80 < (uint)(*(int *)(this + 0x1c) - iVar7 >> 2); local_80 = local_80 + 1) {
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
      ::find((int *)local_5c);
      local_2c[0] = local_5c[0];
      this_00 = *(SWConnection **)(local_5c[0] + 0x14);
      if (this_00 != (SWConnection *)0x0) {
        SWConnection::~SWConnection(this_00);
        operator_delete(this_00);
      }
      piVar4 = *(int **)(this + 0x3c);
      local_70 = *(int *)(local_80 * 4 + *(int *)(this + 0x18));
      if (piVar4 == (int *)(*(int *)(this + 0x44) + -4)) {
        std::deque<int,std::allocator<int>>::_M_push_back_aux
                  ((deque<int,std::allocator<int>> *)(this + 0x24),&local_70);
      }
      else {
        iVar7 = 0;
        if (piVar4 != (int *)0x0) {
          *piVar4 = local_70;
          iVar7 = *(int *)(this + 0x3c);
        }
        *(int *)(this + 0x3c) = iVar7 + 4;
      }
      local_5c[0] = local_2c[0];
      local_4c[0] = local_2c[0];
      p_Var6 = (_Rb_tree_node *)
               std::_Rb_tree_rebalance_for_erase
                         (local_2c[0],(_Rb_tree_node_base **)(*(int *)(this + 8) + 4),
                          (_Rb_tree_node_base **)(*(int *)(this + 8) + 8),
                          (_Rb_tree_node_base **)(*(int *)(this + 8) + 0xc));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var6,1);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
      iVar7 = *(int *)(this + 0x18);
    }
    local_5c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 8) + 8);
    *(_Rb_tree_node_base **)(this + 0x14) = local_5c[0];
    local_74 = 0;
    if (*(int *)(this + 0x1c) - iVar7 >> 2 == 0) {
      std::vector<int,std::allocator<int>>::_M_fill_insert
                ((vector<int,std::allocator<int>> *)(this + 0x18),*(undefined4 *)(this + 0x1c),0,
                 &local_74);
    }
    else {
      __dest = *(void **)(this + 0x18);
      __src = *(void **)(this + 0x1c);
      memmove(__dest,__src,0);
      *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) - ((int)__src - (int)__dest & 0xfffffffcU);
    }
  }
  *(uint *)(this + 0xf8) = uVar2;
  return 0;
}

