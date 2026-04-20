/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::_update
 * Entry: 00279348
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::_update(int*) */

undefined8 __thiscall dice::ref2::io::NetServer::_update(NetServer *this,int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined4 uVar11;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar12;
  undefined8 uVar10;
  char cVar15;
  int iVar13;
  uint uVar14;
  size_t sVar16;
  SWConnection *this_00;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_d0 [4];
  NetServer *local_cc;
  uint local_c8;
  NetServer *local_c4;
  undefined1 local_c0;
  byte bStack_bf;
  byte bStack_be;
  undefined1 uStack_bd;
  undefined1 local_bc;
  undefined1 uStack_bb;
  undefined1 local_ba;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  size_t local_80;
  void *local_7c;
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  if (*(int *)(this + 0x11c) == 0) {
    _QueryPerformanceCounter(&local_b8);
    dVar17 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar18 = (double)FUN_007a484c((ulonglong)local_b8 -
                                  ((ulonglong)*(uint *)(this + 0xb8) +
                                  (ulonglong)
                                  ((ulonglong)local_b4 < (ulonglong)*(uint *)(this + 0xbc))),
                                  (ulonglong)local_b4 - (ulonglong)*(uint *)(this + 0xbc));
    uVar11 = FUN_007a4420((dVar18 / dVar17) * 1000.0);
    *(undefined4 *)(this + 0x11c) = uVar11;
  }
  dVar18 = 1000.0;
  dVar17 = 4503601774854144.0;
  uVar1 = uStack_bd;
LAB_00279404:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              uStack_bd = uVar1;
              uVar8 = (**(code **)(**(int **)(this + 0x6c) + 8))
                                (*(int **)(this + 0x6c),*(undefined4 *)(this + 100),0x5c0);
              if ((longlong)uVar8 < 1) {
                *(undefined4 *)(this + 0x50) = 0;
                return 8;
              }
              if (m_outputDebugInfo != '\0') {
                local_98 = 0;
                local_94 = 0;
                local_90 = 0;
                uVar9 = (**(code **)(**(int **)(this + 0x6c) + 0x18))();
                (**(code **)(**(int **)(this + 0x6c) + 0x28))
                          (*(int **)(this + 0x6c),uVar9,&local_98);
                std::string::~string((string *)&local_98);
              }
              sVar16 = (size_t)uVar8;
              if (((int)sVar16 < 7) ||
                 (iVar12 = _memcmp(&DAT_007e42b0,*(void **)(this + 100),7), iVar12 != 0)) break;
              local_8c = 0;
              local_88 = 0;
              local_84 = 0;
              uVar9 = (**(code **)(**(int **)(this + 0x6c) + 0x18))();
              (**(code **)(**(int **)(this + 0x6c) + 0x28))(*(int **)(this + 0x6c),uVar9,&local_8c);
              local_80 = sVar16;
              local_7c = _malloc(sVar16);
              if (local_7c != (void *)0x0) {
                _memcpy(local_7c,*(void **)(this + 100),sVar16);
                local_cc = this + 0x13c;
                std::
                __list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
                ::insert(auStack_d0,this + 0x138,&local_cc,&local_8c);
              }
              *(undefined4 *)(this + 0x50) = 0;
              std::string::~string((string *)&local_8c);
              uVar1 = uStack_bd;
            }
            puVar3 = *(undefined4 **)(this + 100);
            uVar11 = *puVar3;
            uVar1 = *(undefined1 *)((int)puVar3 + 6);
            local_c0 = (undefined1)((uint)uVar11 >> 0x18);
            bStack_bf = (byte)((uint)uVar11 >> 0x10);
            bVar2 = bStack_bf;
            bStack_be = (byte)((uint)uVar11 >> 8);
            bVar6 = bStack_be;
            uStack_bd = (undefined1)uVar11;
            local_bc = (undefined1)((ushort)*(undefined2 *)(puVar3 + 1) >> 8);
            uVar7 = local_bc;
            uStack_bb = (undefined1)*(undefined2 *)(puVar3 + 1);
            bStack_bf = bStack_be;
            bStack_be = bVar2;
            local_bc = uStack_bb;
            uStack_bb = uVar7;
            switch(bVar6 >> 4) {
            case 1:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              puVar3[2] = (uint)*(byte *)((int)puVar3 + 0xb) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 10) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 9) << 8 | (uint)*(byte *)(puVar3 + 2);
              puVar3[3] = (uint)*(byte *)((int)puVar3 + 0xf) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 0xe) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 0xd) << 8 | (uint)*(byte *)(puVar3 + 3);
              break;
            case 2:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              *(uint *)((int)puVar3 + 9) =
                   (uint)*(byte *)(puVar3 + 3) << 0x18 | (uint)*(byte *)((int)puVar3 + 0xb) << 0x10
                   | (uint)*(byte *)((int)puVar3 + 10) << 8 | (uint)*(byte *)((int)puVar3 + 9);
              break;
            case 3:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              puVar3[2] = (uint)*(byte *)((int)puVar3 + 0xb) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 10) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 9) << 8 | (uint)*(byte *)(puVar3 + 2);
              puVar3[3] = (uint)*(byte *)((int)puVar3 + 0xf) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 0xe) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 0xd) << 8 | (uint)*(byte *)(puVar3 + 3);
              break;
            case 4:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              break;
            case 5:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              puVar3[2] = (uint)*(byte *)((int)puVar3 + 0xb) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 10) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 9) << 8 | (uint)*(byte *)(puVar3 + 2);
              break;
            case 7:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              puVar3[2] = (uint)*(byte *)((int)puVar3 + 0xb) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 10) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 9) << 8 | (uint)*(byte *)(puVar3 + 2);
              break;
            case 8:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              puVar3[2] = (uint)*(byte *)((int)puVar3 + 0xb) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 10) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 9) << 8 | (uint)*(byte *)(puVar3 + 2);
              puVar3[3] = (uint)*(byte *)((int)puVar3 + 0xf) << 0x18 |
                          (uint)*(byte *)((int)puVar3 + 0xe) << 0x10 |
                          (uint)*(byte *)((int)puVar3 + 0xd) << 8 | (uint)*(byte *)(puVar3 + 3);
              break;
            case 9:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              break;
            case 10:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
              break;
            case 0xf:
              *(ushort *)((int)puVar3 + 1) =
                   CONCAT11(*(undefined1 *)((int)puVar3 + 2),*(undefined1 *)((int)puVar3 + 1));
              *(uint *)((int)puVar3 + 3) =
                   (uint)*(byte *)((int)puVar3 + 6) << 0x18 |
                   (uint)*(byte *)((int)puVar3 + 5) << 0x10 | (uint)*(byte *)(puVar3 + 1) << 8 |
                   (uint)*(byte *)((int)puVar3 + 3);
            }
            *(int *)(this + 0xf0) = *(int *)(this + 0xf0) + 1;
            local_ba = uStack_bd;
            if (6 < (uVar8 & 0xffffffff)) break;
            *(undefined4 *)(this + 0x50) = 0;
          }
          pbVar4 = *(byte **)(this + 100);
          uStack_bd = uVar1;
          _QueryPerformanceCounter(&local_b0);
          dVar19 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
          dVar20 = (double)FUN_007a484c((ulonglong)local_b0 -
                                        ((ulonglong)*(uint *)(this + 0xb8) +
                                        (ulonglong)
                                        ((ulonglong)local_ac < (ulonglong)*(uint *)(this + 0xbc))),
                                        (ulonglong)local_ac - (ulonglong)*(uint *)(this + 0xbc));
          uVar11 = FUN_007a4420(dVar18 * (dVar20 / dVar19));
          *(undefined4 *)(this + 0x60) = uVar11;
          uVar5 = ((ulonglong)pbVar4[1] << 0x20) >> 0x24;
          if (uVar5 != 9) break;
          *(undefined4 *)(this + 0x50) = 0;
          handleServerInfoRequest((ServerInfoRequestPacket *)this);
          uVar1 = uStack_bd;
        }
        if (uVar5 != 1) break;
        uVar1 = uStack_bd;
        if ((uVar8 & 0xffffffff) == 0x54) {
          *(undefined4 *)(this + 0x50) = 0;
          handleConnectRequest(this,*(ConnectRequestPacket **)(this + 100));
          uVar1 = uStack_bd;
        }
      }
      local_c8 = (uint)*pbVar4;
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::find<int>((int *)&local_c4);
      if (local_c4 == this + 0xc) {
        this_00 = (SWConnection *)0x0;
      }
      else {
        this_00 = *(SWConnection **)(local_c4 + 0x10);
      }
      if (this_00 != (SWConnection *)0x0) break;
LAB_0027982c:
      *(undefined4 *)(this + 0x50) = 0;
      uVar1 = uStack_bd;
    }
    uVar9 = SWConnection::getPeerAddress(this_00);
    uVar10 = (**(code **)(**(int **)(this + 0x6c) + 0x18))();
    cVar15 = (**(code **)(**(int **)(this + 0x6c) + 0x30))(*(int **)(this + 0x6c),uVar10,uVar9);
    if (cVar15 == '\0') goto LAB_0027982c;
    *(undefined4 *)(this_00 + 0x90) = *(undefined4 *)(this + 0x60);
    uVar1 = uStack_bd;
    if (((ulonglong)pbVar4[1] << 0x20) >> 0x24 == 4) {
      if ((uVar8 & 0xffffffff) == 8) {
        *(undefined4 *)(this + 0x50) = 0;
        *param_1 = (uint)*pbVar4;
        iVar12 = handleConnectAcceptAck(this,*(ConnectAcceptAckPacket **)(this + 100));
        uVar1 = uStack_bd;
        if (iVar12 == 0) {
          storeConnectionEvent(this,*param_1,1);
          uVar1 = uStack_bd;
        }
      }
      goto LAB_00279404;
    }
    if (*(int *)(this_00 + 0xb4) != 1) {
      if (*(int *)(this_00 + 0xb4) != 2) {
        *(undefined4 *)(this + 0x50) = 0;
        goto LAB_00279404;
      }
      bVar2 = pbVar4[1] >> 4;
      if (bVar2 != 8) {
        if (bVar2 < 8) {
          if (bVar2 != 6) {
            if (5 < bVar2) {
              if ((uVar8 & 0xffffffff) == 0xd) {
                iVar12 = *(int *)(this + 100);
                *param_1 = (uint)*pbVar4;
                if (this_00 == (SWConnection *)0x0) {
                  *(undefined4 *)(this + 0x50) = 0;
                }
                else {
                  if (*(char *)(iVar12 + 0xc) == '\x01') {
                    handlePingRequestPacket((uchar *)this,*(uint *)(this + 100));
                  }
                  cVar15 = SWConnection::confirmPacket
                                     (this_00,*(ushort *)(iVar12 + 1) >> 6 & 0x3f,
                                      *(uint *)(iVar12 + 3));
                  iVar12 = sendPingResponse(this,*param_1,*(uint *)(iVar12 + 8));
                  if (iVar12 == 0) {
                    if (cVar15 == '\0') {
                      storeConnectionEvent(this,*param_1,0xd);
                    }
                    *(undefined4 *)(this + 0x50) = 0;
                    uVar1 = uStack_bd;
                  }
                  else {
                    storeConnectionEvent(this,*param_1,6);
                    uVar1 = uStack_bd;
                  }
                }
              }
              goto LAB_00279404;
            }
            if (4 < bVar2) {
              if ((uVar8 & 0xffffffff) == 0x20c) {
                *(undefined4 *)(this + 0x50) = 0;
                bVar2 = *pbVar4;
                *param_1 = (uint)bVar2;
                storeConnectionEvent(this,bVar2,*(undefined4 *)(*(int *)(this + 100) + 8));
                storeConnectionEvent(this,*param_1,0xd);
                uVar1 = uStack_bd;
              }
              goto LAB_00279404;
            }
          }
        }
        else if (bVar2 == 0xf) {
          *param_1 = (uint)*pbVar4;
          *(size_t *)(this + 0x50) = sVar16;
          handleDataPacket(this,*(uchar **)(this + 100),sVar16);
          uVar1 = uStack_bd;
          goto LAB_00279404;
        }
        *(undefined4 *)(this + 0x50) = 0;
        goto LAB_00279404;
      }
      if ((uVar8 & 0xffffffff) == 0x11) {
        iVar12 = *(int *)(this + 100);
        *param_1 = (uint)*pbVar4;
        if (this_00 == (SWConnection *)0x0) {
          *(undefined4 *)(this + 0x50) = 0;
        }
        else {
          if (*(char *)(iVar12 + 0x10) == '\x01') {
            handlePingRequestPacket((uchar *)this,*(uint *)(this + 100));
          }
          cVar15 = SWConnection::confirmPacket
                             (this_00,*(ushort *)(iVar12 + 1) >> 6 & 0x3f,*(uint *)(iVar12 + 3));
          if (this_00 != (SWConnection *)0x0) {
            _QueryPerformanceCounter(&local_a0);
            dVar19 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4))
            ;
            dVar20 = (double)FUN_007a484c((ulonglong)local_a0 -
                                          ((ulonglong)*(uint *)(this + 0xb8) +
                                          (ulonglong)
                                          ((ulonglong)local_9c < (ulonglong)*(uint *)(this + 0xbc)))
                                          ,(ulonglong)local_9c - (ulonglong)*(uint *)(this + 0xbc));
            iVar13 = FUN_007a4420(dVar18 * (dVar20 / dVar19));
            uVar14 = iVar13 - *(int *)(iVar12 + 8);
            *(uint *)(this_00 + 0x9c) = uVar14;
            *(int *)(this_00 + 0xa8) = *(int *)(this_00 + 0xa8) + 1;
            if (*(uint *)(this_00 + 0xac) < uVar14) {
              *(uint *)(this_00 + 0xac) = uVar14;
            }
            else if (uVar14 < *(uint *)(this_00 + 0xa0)) {
              *(uint *)(this_00 + 0xa0) = uVar14;
            }
            *(int *)(this_00 + 0xa4) = *(int *)(this_00 + 0xa4) + *(int *)(this_00 + 0x9c);
          }
          if (cVar15 == '\0') {
            storeConnectionEvent(this,*param_1,0xd);
          }
          *(undefined4 *)(this + 0x50) = 0;
          uVar1 = uStack_bd;
        }
      }
      goto LAB_00279404;
    }
    *(undefined4 *)(this_00 + 0xb4) = 1;
    _QueryPerformanceCounter(&local_a8);
    dVar19 = (double)FUN_007a484c(*(undefined4 *)(this + 0xc0),*(undefined4 *)(this + 0xc4));
    dVar20 = (double)FUN_007a484c((ulonglong)local_a8 -
                                  ((ulonglong)*(uint *)(this + 0xb8) +
                                  (ulonglong)
                                  ((ulonglong)local_a4 < (ulonglong)*(uint *)(this + 0xbc))),
                                  (ulonglong)local_a4 - (ulonglong)*(uint *)(this + 0xbc));
    uStack_74 = *(uint *)(this + 200) ^ 0x80000000;
    uVar11 = FUN_007a4420(dVar18 * (dVar20 / dVar19) +
                          ((double)(CONCAT44(local_78,*(uint *)(this + 200)) ^ 0x80000000) - dVar17)
                         );
    *(undefined4 *)(this_00 + 0x90) = uVar11;
    sendConnectAccept(this,(uint)*pbVar4);
    uVar1 = uStack_bd;
  } while( true );
}


