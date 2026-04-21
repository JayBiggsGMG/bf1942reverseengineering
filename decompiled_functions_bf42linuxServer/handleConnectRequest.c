// Original: handleConnectRequest
// Cleaned: handleConnectRequest
// Address: 0x0843D880


/* dice::ref2::io::NetServer::handleConnectRequest(dice::ref2::io::ConnectRequestPacket&) */

undefined4 __thiscall
dice::ref2::io::NetServer::handleConnectRequest(NetServer *this,ConnectRequestPacket *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  SWConnection *this_00;
  int iVar9;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  allocator *paVar10;
  string *this_01;
  undefined4 uVar11;
  int local_c4;
  int local_b4;
  SWConnection *local_b0;
  timeval local_ac;
  int local_a4;
  SWConnection *local_a0;
  int local_9c;
  SWConnection *local_98;
  timeval local_94;
  int *local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_b0 = (SWConnection *)0x0;
  local_b4 = -1;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(this + 0x6c) + 0x18))(*(int **)(this + 0x6c));
  local_3c = *puVar5;
  local_38 = puVar5[1];
  local_34 = puVar5[2];
  local_30 = puVar5[3];
  local_2c = *(undefined1 *)(puVar5 + 4);
  local_4c[0] = *(int *)(*(int *)(this + 0xbc) + 8);
  local_5c[0] = *(int *)(this + 0xbc);
  if (local_4c[0] != local_5c[0]) {
    do {
      local_7c[0] = 0;
      local_7c[1] = 0;
      local_7c[2] = 0;
      local_7c[3] = 0;
      local_6c[0] = CONCAT31(local_6c[0]._1_3_,0x10);
      iVar6 = (**(code **)(**(int **)(this + 0x6c) + 0x24))
                        (*(undefined4 *)(this + 0x6c),local_4c[0] + 0x10,local_7c,0);
      if ((iVar6 == 0) &&
         (cVar3 = (**(code **)(**(int **)(this + 0x6c) + 0x2c))
                            (*(undefined4 *)(this + 0x6c),&local_3c,local_7c,extraout_ECX),
         cVar3 != '\0')) {
        sendConnectDenied(this,0x16);
        return 0x16;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_5c[0] = *(int *)(this + 0xbc);
    } while (local_4c[0] != local_5c[0]);
  }
  bVar2 = false;
  local_7c[0] = *(int *)(*(int *)(this + 8) + 8);
  local_6c[0] = *(int *)(this + 8);
  iVar6 = local_7c[0];
  local_5c[0] = local_7c[0];
  if (local_7c[0] != local_6c[0]) {
    do {
      local_b0 = *(SWConnection **)(local_5c[0] + 0x14);
      local_b4 = *(int *)(local_5c[0] + 0x10);
      iVar6 = **(int **)(this + 0x6c);
      uVar7 = SWConnection::getPeerAddress(local_b0);
      cVar3 = (**(code **)(iVar6 + 0x30))(*(undefined4 *)(this + 0x6c),&local_3c,uVar7);
      if (cVar3 != '\0') {
        bVar2 = true;
        iVar6 = extraout_ECX_00;
        break;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
      local_6c[0] = *(int *)(this + 8);
      iVar6 = local_5c[0];
    } while (local_5c[0] != local_6c[0]);
  }
  paVar10 = (allocator *)local_7c;
  this_01 = (string *)local_6c;
  std::string::string(this_01,(char *)(param_1 + 0x10),paVar10);
  cVar3 = checkPassword(this,this_01,paVar10,iVar6);
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar9 = local_6c[0];
  if (iVar6 < 1) {
    iVar9 = std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  std::string::string((string *)&local_8c,(char *)(param_1 + 0x10),(allocator *)this_01);
  cVar4 = checkReservedPassword(this,&local_8c,this_01,iVar9);
  LOCK();
  piVar1 = local_8c + -1;
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c + -3));
  }
  if (*(int *)(this + 0xdc) < 1) {
    if (cVar3 == '\0') {
      sendConnectDenied(this,0x11);
      return 0x11;
    }
  }
  else if ((cVar3 == '\0') && (cVar4 == '\0')) goto LAB_0843dafd;
  uVar8 = checkVersion(*(uint *)(param_1 + 8),(uint)param_1);
  if (uVar8 != 0) goto LAB_0843db1c;
  if (bVar2) {
    *(undefined4 *)(local_b0 + 0xb4) = 1;
    (**(code **)(**(int **)(this + 0x6c) + 0x14))
              (*(undefined4 *)(this + 0x6c),&local_3c,0xffffffff,0xffffffff);
    gettimeofday(&local_94,(__timezone_ptr_t)0x0);
    *(int *)(local_b0 + 0x90) =
         (local_94.tv_usec - *(int *)(this + 0x9c)) / 1000 +
         (local_94.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
    goto LAB_0843dcd2;
  }
  if (0 < *(int *)(this + 0xdc)) {
    if (cVar4 != '\0') {
      *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + -1;
      goto LAB_0843ddad;
    }
    iVar6 = *(int *)(this + 0xd8);
    if ((uint)(*(int *)(this + 0xc) + iVar6 + *(int *)(this + 0xe0)) < *(uint *)(this + 0x4c))
    goto LAB_0843db29;
    if (0 < *(int *)(this + 0xe0)) {
LAB_0843dafd:
      sendConnectDenied(this,0x1e);
      return 0x1e;
    }
LAB_0843db18:
    uVar8 = 2;
LAB_0843db1c:
    sendConnectDenied(this,uVar8);
    return 9;
  }
LAB_0843ddad:
  iVar6 = *(int *)(this + 0xd8);
LAB_0843db29:
  if (iVar6 < 1) {
LAB_0843dd8f:
    uVar8 = *(uint *)(this + 0x4c);
  }
  else {
    iVar6 = 0;
    do {
      *(ConnectRequestPacket *)((int)&local_8c + iVar6) = param_1[iVar6 + 0x50];
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    local_88 = (int *)((uint)local_88 & 0xffffff00);
    cVar3 = checkReconnectPassword(this,(char *)&local_8c);
    if (cVar3 != '\0') {
      *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + -1;
      goto LAB_0843dd8f;
    }
    uVar8 = *(uint *)(this + 0x4c);
    if (uVar8 <= (uint)(*(int *)(this + 0xd8) + *(int *)(this + 0xc) + *(int *)(this + 0xe0)))
    goto LAB_0843db18;
  }
  if (uVar8 <= *(uint *)(this + 0xc)) {
    (**(code **)(**(int **)(this + 0x6c) + 0x14))
              (*(undefined4 *)(this + 0x6c),&local_3c,0xffffffff,0xffffffff);
    sendConnectDenied(this,2);
    return 0;
  }
  piVar1 = *(int **)(this + 0x3c);
  if (piVar1 == *(int **)(this + 0x2c)) {
    local_c4 = -1;
  }
  else {
    local_88 = *(int **)(this + 0x40);
    local_84 = *(int **)(this + 0x44);
    iVar6 = *(int *)(this + 0x48);
    local_8c = piVar1;
    local_80 = iVar6;
    if (piVar1 == local_88) {
      local_80 = iVar6 + -4;
      local_88 = *(int **)(iVar6 + -4);
      local_8c = local_88 + 0x80;
      local_84 = local_8c;
    }
    local_8c = local_8c + -1;
    local_c4 = *local_8c;
    if (*(int *)(this + 0x3c) == *(int *)(this + 0x40)) {
      std::deque<int,std::allocator<int>>::_M_pop_back_aux
                ((deque<int,std::allocator<int>> *)(this + 0x24));
    }
    else {
      *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + -4;
    }
  }
  if (local_c4 == -1) {
    return 7;
  }
  this_00 = operator_new(0x11c);
  SWConnection::SWConnection(this_00);
  if (this_00 == (SWConnection *)0x0) {
    return 7;
  }
  *(undefined4 *)(this_00 + 0xb4) = 1;
  uVar7 = extraout_ECX_01;
  uVar11 = extraout_ECX_01;
  SWConnection::setPeerAddress(this_00,(Address *)&local_3c);
  (**(code **)(**(int **)(this + 0x6c) + 0x14))
            (*(undefined4 *)(this + 0x6c),(Address *)&local_3c,uVar7,uVar11);
  local_a4 = local_c4;
  local_9c = local_c4;
  local_a0 = this_00;
  local_98 = this_00;
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::insert_unique((pair *)&local_8c);
  gettimeofday(&local_ac,(__timezone_ptr_t)0x0);
  *(int *)(this_00 + 0x90) =
       (local_ac.tv_usec - *(int *)(this + 0x9c)) / 1000 +
       (local_ac.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
  local_b4 = local_c4;
  if ((0 < *(int *)(this + 0xdc)) && (cVar4 != '\0')) {
    this_00[0x38] = (SWConnection)0x1;
  }
LAB_0843dcd2:
  sendConnectAccept(this,local_b4);
  return 0;
}

