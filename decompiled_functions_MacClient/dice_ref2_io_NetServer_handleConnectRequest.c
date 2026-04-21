/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::handleConnectRequest
 * Entry: 0027b81c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::handleConnectRequest(dice::ref2::io::ConnectRequestPacket&) */

undefined8 __thiscall
dice::ref2::io::NetServer::handleConnectRequest(NetServer *this,ConnectRequestPacket *param_1)

{
  bool bVar1;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar2;
  char cVar9;
  char cVar10;
  longlong lVar3;
  undefined4 uVar6;
  int *piVar7;
  SWConnection *pSVar8;
  int iVar11;
  double dVar12;
  double dVar13;
  NetServer *local_b0;
  NetServer *local_ac;
  ConnectRequestPacket local_a8;
  ConnectRequestPacket local_a7;
  ConnectRequestPacket local_a6;
  ConnectRequestPacket local_a5;
  undefined1 local_a4;
  int local_a0;
  SWConnection *local_9c;
  pair apStack_98 [8];
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  string asStack_80 [12];
  string asStack_74 [12];
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined1 auStack_54 [16];
  undefined1 local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  pSVar8 = (SWConnection *)0x0;
  iVar11 = -1;
  puVar4 = (undefined8 *)(**(code **)(**(int **)(this + 0x6c) + 0x18))();
  local_68 = *puVar4;
  local_60 = puVar4[1];
  local_58 = *(undefined1 *)(puVar4 + 2);
  local_b0 = *(NetServer **)(this + 0xe4);
  while (local_b0 != this + 0xe0) {
    _memset(auStack_54,0,0x11);
    local_44 = 0x10;
    iVar5 = (**(code **)(**(int **)(this + 0x6c) + 0x24))
                      (*(int **)(this + 0x6c),ZEXT48(local_b0) + 0xc,auStack_54,0);
    if ((iVar5 == 0) &&
       (cVar9 = (**(code **)(**(int **)(this + 0x6c) + 0x2c))
                          (*(int **)(this + 0x6c),&local_68,auStack_54), cVar9 != '\0')) {
      sendConnectDenied(this,0x16);
      return 0x16;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_b0);
  }
  local_ac = *(NetServer **)(this + 0x10);
  bVar1 = false;
  do {
    if (local_ac == this + 0xc) {
LAB_0027b984:
      std::string::string(asStack_80,(char *)(param_1 + 0x10));
      cVar9 = checkPassword(this,asStack_80);
      std::string::~string(asStack_80);
      std::string::string(asStack_74,(char *)(param_1 + 0x10));
      cVar10 = checkReservedPassword(this,asStack_74);
      std::string::~string(asStack_74);
      if (*(int *)(this + 0xfc) < 1) {
        if (cVar9 == '\0') {
          sendConnectDenied(this,0x11);
          return 0x11;
        }
      }
      else if ((cVar9 == '\0') && (cVar10 == '\0')) {
        sendConnectDenied(this,0x1e);
        return 0x1e;
      }
      lVar3 = checkVersion(this,*(uint *)(param_1 + 8),*(uint *)(param_1 + 0xc));
      if (lVar3 != 0) {
        sendConnectDenied(this,(uint)lVar3);
        return 9;
      }
      if (bVar1) {
        *(undefined4 *)(pSVar8 + 0xb4) = 1;
        (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),&local_68);
        _QueryPerformanceCounter(&local_90);
        dVar12 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
        dVar13 = (double)FUN_007a484c((ulonglong)local_90 -
                                      ((ulonglong)*(uint *)(this + 0xb8) +
                                      (ulonglong)
                                      ((ulonglong)local_8c < (ulonglong)*(uint *)(this + 0xbc))),
                                      (ulonglong)local_8c - (ulonglong)*(uint *)(this + 0xbc));
        uStack_3c = *(uint *)(this + 200) ^ 0x80000000;
        uVar6 = FUN_007a4420((dVar13 / dVar12) * 1000.0 +
                             ((double)(CONCAT44(local_40,*(uint *)(this + 200)) ^ 0x80000000) -
                             4503601774854144.0));
        *(undefined4 *)(pSVar8 + 0x90) = uVar6;
        sendConnectAccept(this,iVar11);
      }
      else {
        if (0 < *(int *)(this + 0xfc)) {
          if ((cVar10 == '\0') &&
             (*(uint *)(this + 0x4c) <=
              (uint)(*(int *)(this + 8) + *(int *)(this + 0x100) + *(int *)(this + 0xf8)))) {
            if (*(int *)(this + 0x100) < 1) {
              sendConnectDenied(this,2);
              return 9;
            }
            sendConnectDenied(this,0x1e);
            return 0x1e;
          }
          if (cVar10 != '\0') {
            *(int *)(this + 0x100) = *(int *)(this + 0x100) + -1;
          }
        }
        if (0 < *(int *)(this + 0xf8)) {
          local_a8 = param_1[0x50];
          local_a7 = param_1[0x51];
          local_a6 = param_1[0x52];
          local_a5 = param_1[0x53];
          local_a4 = 0;
          cVar9 = checkReconnectPassword(this,(char *)&local_a8);
          if ((cVar9 == '\0') &&
             (*(uint *)(this + 0x4c) <=
              (uint)(*(int *)(this + 8) + *(int *)(this + 0x100) + *(int *)(this + 0xf8)))) {
            sendConnectDenied(this,2);
            return 9;
          }
          if (cVar9 != '\0') {
            *(int *)(this + 0xf8) = *(int *)(this + 0xf8) + -1;
          }
        }
        if (*(uint *)(this + 8) < *(uint *)(this + 0x4c)) {
          cVar9 = std::stack<int,std::deque<int,std::allocator<int>>>::empty
                            ((stack<int,std::deque<int,std::allocator<int>>> *)(this + 0x24));
          if (cVar9 == '\0') {
            piVar7 = (int *)std::stack<int,std::deque<int,std::allocator<int>>>::top
                                      ((stack<int,std::deque<int,std::allocator<int>>> *)
                                       (this + 0x24));
            iVar11 = *piVar7;
            std::stack<int,std::deque<int,std::allocator<int>>>::pop
                      ((stack<int,std::deque<int,std::allocator<int>>> *)(this + 0x24));
          }
          else {
            iVar11 = -1;
          }
          if (iVar11 == -1) {
            return 7;
          }
          pSVar8 = operator_new(0x10c);
          if (pSVar8 == (SWConnection *)0x0) {
            return 7;
          }
          SWConnection::SWConnection(pSVar8);
          *(undefined4 *)(pSVar8 + 0xb4) = 1;
          SWConnection::setPeerAddress(pSVar8,(Address *)&local_68);
          (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),&local_68);
          local_a0 = iVar11;
          local_9c = pSVar8;
          std::
          __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
          ::insert_one(apStack_98);
          _QueryPerformanceCounter(&local_88);
          dVar12 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
          dVar13 = (double)FUN_007a484c((ulonglong)local_88 -
                                        ((ulonglong)*(uint *)(this + 0xb8) +
                                        (ulonglong)
                                        ((ulonglong)local_84 < (ulonglong)*(uint *)(this + 0xbc))),
                                        (ulonglong)local_84 - (ulonglong)*(uint *)(this + 0xbc));
          uStack_34 = *(uint *)(this + 200) ^ 0x80000000;
          uVar6 = FUN_007a4420((dVar13 / dVar12) * 1000.0 +
                               ((double)(CONCAT44(local_38,*(uint *)(this + 200)) ^ 0x80000000) -
                               4503601774854144.0));
          *(undefined4 *)(pSVar8 + 0x90) = uVar6;
          if ((0 < *(int *)(this + 0xfc)) && (cVar10 != '\0')) {
            pSVar8[0x38] = (SWConnection)0x1;
          }
          sendConnectAccept(this,iVar11);
        }
        else {
          (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),&local_68);
          sendConnectDenied(this,2);
        }
      }
      return 0;
    }
    pSVar8 = *(SWConnection **)(local_ac + 0x10);
    iVar11 = *(int *)(local_ac + 0xc);
    uVar2 = SWConnection::getPeerAddress(pSVar8);
    cVar9 = (**(code **)(**(int **)(this + 0x6c) + 0x30))(*(int **)(this + 0x6c),&local_68,uVar2);
    if (cVar9 != '\0') {
      bVar1 = true;
      goto LAB_0027b984;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_ac);
  } while( true );
}


