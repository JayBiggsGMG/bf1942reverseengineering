/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::_updateConnections
 * Entry: 002790b4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::_updateConnections(int*) */

undefined8 __thiscall dice::ref2::io::NetServer::_updateConnections(NetServer *this,int *param_1)

{
  SWConnection *this_00;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  NetServer *local_70;
  ulong local_6c;
  NetServer *local_68 [2];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  string asStack_50 [16];
  undefined4 local_40;
  undefined4 local_38;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (*(int *)(this + 0x120) == 0) {
    _QueryPerformanceCounter(&local_60);
    dVar5 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar6 = (double)FUN_007a484c((ulonglong)local_60 -
                                 ((ulonglong)*(uint *)(this + 0xb8) +
                                 (ulonglong)
                                 ((ulonglong)local_5c < (ulonglong)*(uint *)(this + 0xbc))),
                                 (ulonglong)local_5c - (ulonglong)*(uint *)(this + 0xbc));
    uVar1 = FUN_007a4420((dVar6 / dVar5) * 1000.0);
    *(undefined4 *)(this + 0x120) = uVar1;
  }
  _QueryPerformanceCounter(&local_58);
  dVar5 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
  dVar6 = (double)FUN_007a484c((ulonglong)local_58 -
                               ((ulonglong)*(uint *)(this + 0xb8) +
                               (ulonglong)((ulonglong)local_54 < (ulonglong)*(uint *)(this + 0xbc)))
                               ,(ulonglong)local_54 - (ulonglong)*(uint *)(this + 0xbc));
  uVar2 = FUN_007a4420((dVar6 / dVar5) * 1000.0);
  local_70 = *(NetServer **)(this + 0x10);
  while (local_70 != this + 0xc) {
    iVar4 = *(int *)(local_70 + 0x10);
    if (*(int *)(iVar4 + 0x98) + 3000U < uVar2) {
      sendPingRequest((int)this);
    }
    if (((*(int *)(iVar4 + 0xb4) == 1) || (*(int *)(iVar4 + 0xb4) == 2)) &&
       ((uint)(*(int *)(this + 0x90) + *(int *)(iVar4 + 0x90)) < uVar2)) {
      *param_1 = *(int *)(local_70 + 0xc);
      if (*(int *)(iVar4 + 0xb4) == 1) {
        std::string::string(asStack_50,"");
        _closeConnection(this,*param_1,10,asStack_50);
        std::string::~string(asStack_50);
      }
      else {
        storeConnectionEvent(this,*param_1,10);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_70);
  }
  *(uint *)(this + 0x134) = *(int *)(this + 0x134) - (uVar2 - *(int *)(this + 0x120));
  if ((0 < *(int *)(this + 0xf8)) && (*(int *)(this + 0x134) < 0)) {
    *(undefined4 *)(this + 0xf8) = 0;
  }
  if (*(int *)(this + 0x1c) != 0) {
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(this + 0x1c); uVar3 = uVar3 + 1) {
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>((int *)local_68);
      local_70 = local_68[0];
      this_00 = *(SWConnection **)(local_68[0] + 0x10);
      if (this_00 != (SWConnection *)0x0) {
        SWConnection::~SWConnection(this_00);
        operator_delete(this_00);
      }
      local_6c = *(ulong *)(*(int *)(this + 0x18) + iVar4);
      std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
                ((__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 (this + 0x24),&local_6c);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               *)(this + 8),local_70);
      iVar4 = iVar4 + 4;
    }
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
    if (*(int *)(this + 0x1c) != 0) {
      *(undefined4 *)(this + 0x1c) = 0;
    }
  }
  *(uint *)(this + 0x120) = uVar2;
  return 0;
}


