/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::update
 * Entry: 00276d74
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::update() */

undefined8 __thiscall dice::ref2::io::NetClient::update(NetClient *this)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar3;
  int iVar8;
  undefined8 uVar4;
  int iVar9;
  char cVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  if (*(int *)(this + 0x108) == 0) {
    _QueryPerformanceCounter(&local_a8);
    dVar11 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
    dVar12 = (double)FUN_007a484c((ulonglong)local_a8 -
                                  ((ulonglong)*(uint *)(this + 0xe0) +
                                  (ulonglong)
                                  ((ulonglong)local_a4 < (ulonglong)*(uint *)(this + 0xe4))),
                                  (ulonglong)local_a4 - (ulonglong)*(uint *)(this + 0xe4));
    uVar5 = FUN_007a4420((dVar12 / dVar11) * 1000.0);
    *(undefined4 *)(this + 0x108) = uVar5;
  }
  if ((this[0xf8] != (NetClient)0x0) && (*(int *)(this + 0xd8) != 0)) {
    iVar8 = *(int *)(*(int *)(this + 0xbc) + 0xb4);
    if ((iVar8 == 1) || (iVar8 == 2)) {
      iVar8 = *(int *)(*(int *)(this + 0xbc) + 0x90);
      _QueryPerformanceCounter(&local_a0);
      dVar11 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
      dVar12 = (double)FUN_007a484c((ulonglong)local_a0 -
                                    ((ulonglong)*(uint *)(this + 0xe0) +
                                    (ulonglong)
                                    ((ulonglong)local_9c < (ulonglong)*(uint *)(this + 0xe4))),
                                    (ulonglong)local_9c - (ulonglong)*(uint *)(this + 0xe4));
      uVar6 = FUN_007a4420((dVar12 / dVar11) * 1000.0);
      if ((uint)(*(int *)(this + 0xac) + iVar8) < uVar6) {
        storeConnectionEvent(this,10);
      }
    }
    iVar8 = *(int *)(this + 0xbc);
    if (*(int *)(iVar8 + 0xb4) == 2) {
      if ((this[0x10] == (NetClient)0x0) || (this[0x11] != (NetClient)0x0)) {
        iVar8 = *(int *)(iVar8 + 0x98);
        _QueryPerformanceCounter(&local_90);
        dVar11 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
        dVar12 = (double)FUN_007a484c((ulonglong)local_90 -
                                      ((ulonglong)*(uint *)(this + 0xe0) +
                                      (ulonglong)
                                      ((ulonglong)local_8c < (ulonglong)*(uint *)(this + 0xe4))),
                                      (ulonglong)local_8c - (ulonglong)*(uint *)(this + 0xe4));
        uVar6 = FUN_007a4420((dVar12 / dVar11) * 1000.0);
        if (iVar8 + 3000U < uVar6) {
          sendPingRequest(this);
        }
      }
      else {
        uVar6 = 3000;
        if (*(uint *)(this + 0xc) < 0xbb9) {
          uVar6 = *(uint *)(this + 0xc);
        }
        iVar8 = *(int *)(iVar8 + 0x98);
        _QueryPerformanceCounter(&local_98);
        dVar11 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
        dVar12 = (double)FUN_007a484c((ulonglong)local_98 -
                                      ((ulonglong)*(uint *)(this + 0xe0) +
                                      (ulonglong)
                                      ((ulonglong)local_94 < (ulonglong)*(uint *)(this + 0xe4))),
                                      (ulonglong)local_94 - (ulonglong)*(uint *)(this + 0xe4));
        uVar7 = FUN_007a4420((dVar12 / dVar11) * 1000.0);
        if (iVar8 + uVar6 < uVar7) {
          sendPingRequest(this);
        }
      }
    }
    dVar11 = 1000.0;
    dVar12 = 4503601774854144.0;
    while (uVar3 = (**(code **)(**(int **)(this + 0xd8) + 0xc))
                             (*(int **)(this + 0xd8),*(undefined4 *)(this + 0xd4),0x5c0),
          0 < (longlong)uVar3) {
      uVar6 = (uint)uVar3;
      if (((int)uVar6 < 7) || (iVar8 = _memcmp(&DAT_007e42a8,*(void **)(this + 0xd4),7), iVar8 != 0)
         ) {
        puVar1 = *(uint **)(this + 0xd4);
        switch(*puVar1 >> 0xc & 0xf) {
        case 1:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 2:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          *(uint *)((int)puVar1 + 9) =
               (uint)*(byte *)(puVar1 + 3) << 0x18 | (uint)*(byte *)((int)puVar1 + 0xb) << 0x10 |
               (uint)*(byte *)((int)puVar1 + 10) << 8 | (uint)*(byte *)((int)puVar1 + 9);
          break;
        case 3:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 4:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 5:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          break;
        case 7:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          break;
        case 8:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
          puVar1[2] = (uint)*(byte *)((int)puVar1 + 0xb) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 10) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 9) << 8 | (uint)*(byte *)(puVar1 + 2);
          puVar1[3] = (uint)*(byte *)((int)puVar1 + 0xf) << 0x18 |
                      (uint)*(byte *)((int)puVar1 + 0xe) << 0x10 |
                      (uint)*(byte *)((int)puVar1 + 0xd) << 8 | (uint)*(byte *)(puVar1 + 3);
          break;
        case 9:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 10:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)*(byte *)((int)puVar1 + 3);
          break;
        case 0xf:
          *(ushort *)((int)puVar1 + 1) =
               CONCAT11(*(undefined1 *)((int)puVar1 + 2),*(undefined1 *)((int)puVar1 + 1));
          *(uint *)((int)puVar1 + 3) =
               (uint)*(byte *)((int)puVar1 + 6) << 0x18 | (uint)*(byte *)((int)puVar1 + 5) << 0x10 |
               (uint)*(byte *)(puVar1 + 1) << 8 | (uint)(byte)*puVar1;
        }
        if ((uVar3 & 0xffffffff) < 7) {
          *(undefined4 *)(this + 0xc0) = 0;
          return 0xb;
        }
        iVar8 = *(int *)(this + 0xd4);
        _QueryPerformanceCounter(&local_88);
        dVar13 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
        dVar14 = (double)FUN_007a484c((ulonglong)local_88 -
                                      ((ulonglong)*(uint *)(this + 0xe0) +
                                      (ulonglong)
                                      ((ulonglong)local_84 < (ulonglong)*(uint *)(this + 0xe4))),
                                      (ulonglong)local_84 - (ulonglong)*(uint *)(this + 0xe4));
        uVar5 = FUN_007a4420(dVar11 * (dVar14 / dVar13));
        *(undefined4 *)(this + 0xd0) = uVar5;
        *(undefined4 *)(*(int *)(this + 0xbc) + 0x90) = uVar5;
        switch(*(byte *)(iVar8 + 1) >> 4) {
        default:
          *(undefined4 *)(this + 0xc0) = 0;
          return 0xb;
        case 2:
          if ((uVar3 & 0xffffffff) == 0xd) {
            iVar8 = sendConnectAcceptAck(this);
            if (iVar8 != 0) {
              return 6;
            }
            *(undefined4 *)(this + 0xc0) = 0;
          }
          break;
        case 5:
          iVar8 = *(int *)(this + 0xd4);
          *(undefined4 *)(this + 0xc0) = 0;
          storeConnectionEvent(this,*(undefined4 *)(iVar8 + 8));
          storeConnectionEvent(this,0xd);
          *(undefined1 *)(iVar8 + 0x20b) = 0;
          std::string::assign((string *)(this + 0x110),(char *)(iVar8 + 0xc));
          return 0xd;
        case 7:
          uVar6 = *(uint *)(this + 0xd4);
          if (*(char *)(uVar6 + 0xc) == '\x01') {
            handlePingRequestPacket((uchar *)this,uVar6);
          }
          cVar10 = SWConnection::confirmPacket
                             (*(SWConnection **)(this + 0xbc),*(ushort *)(uVar6 + 1) >> 6 & 0x3f,
                              *(uint *)(uVar6 + 3));
          iVar8 = sendPingResponse(this,*(uint *)(uVar6 + 8));
          if (iVar8 != 0) {
            storeConnectionEvent(this,6);
            return 6;
          }
          if (cVar10 == '\0') {
            (**(code **)(*(int *)this + 0x18))(this,0xd);
          }
          *(undefined4 *)(this + 0xc0) = 0;
          break;
        case 8:
          iVar8 = *(int *)(this + 0xd4);
          _QueryPerformanceCounter(&local_80);
          dVar13 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec));
          dVar14 = (double)FUN_007a484c((ulonglong)local_80 -
                                        ((ulonglong)*(uint *)(this + 0xe0) +
                                        (ulonglong)
                                        ((ulonglong)local_7c < (ulonglong)*(uint *)(this + 0xe4))),
                                        (ulonglong)local_7c - (ulonglong)*(uint *)(this + 0xe4));
          iVar9 = FUN_007a4420(dVar11 * (dVar14 / dVar13));
          if (*(char *)(iVar8 + 0x10) == '\x01') {
            handlePingRequestPacket((uchar *)this,*(uint *)(this + 0xd4));
          }
          cVar10 = SWConnection::confirmPacket
                             (*(SWConnection **)(this + 0xbc),*(ushort *)(iVar8 + 1) >> 6 & 0x3f,
                              *(uint *)(iVar8 + 3));
          iVar2 = *(int *)(this + 0xbc);
          uVar6 = iVar9 - *(int *)(iVar8 + 8);
          *(uint *)(iVar2 + 0x9c) = uVar6;
          *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + 1;
          if (*(uint *)(iVar2 + 0xac) < uVar6) {
            *(uint *)(iVar2 + 0xac) = uVar6;
          }
          else if (uVar6 < *(uint *)(iVar2 + 0xa0)) {
            *(uint *)(iVar2 + 0xa0) = uVar6;
          }
          *(int *)(iVar2 + 0xa4) = *(int *)(iVar2 + 0xa4) + *(int *)(iVar2 + 0x9c);
          if (this[0x10] != (NetClient)0x0) {
            _QueryPerformanceCounter(&local_78);
            dVar13 = (double)FUN_007a484c(*(undefined4 *)(this + 0xe8),*(undefined4 *)(this + 0xec))
            ;
            dVar14 = (double)FUN_007a484c((ulonglong)local_78 -
                                          ((ulonglong)*(uint *)(this + 0xe0) +
                                          (ulonglong)
                                          ((ulonglong)local_74 < (ulonglong)*(uint *)(this + 0xe4)))
                                          ,(ulonglong)local_74 - (ulonglong)*(uint *)(this + 0xe4));
            uStack_5c = *(uint *)(this + 0xf0) ^ 0x80000000;
            uVar6 = FUN_007a4420(dVar11 * (dVar14 / dVar13) +
                                 ((double)(CONCAT44(local_60,*(uint *)(this + 0xf0)) ^ 0x80000000) -
                                 dVar12));
            updateTimeSync(this,*(uint *)(*(int *)(this + 0xbc) + 0x9c),*(uint *)(iVar8 + 0xc),uVar6
                          );
          }
          if (cVar10 == '\0') {
            (**(code **)(*(int *)this + 0x18))(this,0xd);
          }
          *(undefined4 *)(this + 0xc0) = 0;
          break;
        case 0xf:
          *(uint *)(this + 0xc0) = uVar6;
          uVar4 = handleDataPacket(this,*(uchar **)(this + 0xd4),uVar6);
          return uVar4;
        }
      }
      else {
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        uVar4 = (**(code **)(**(int **)(this + 0xd8) + 0x18))();
        (**(code **)(**(int **)(this + 0xd8) + 0x28))(*(int **)(this + 0xd8),uVar4,&local_70);
        iVar8 = local_68;
        if (((ulonglong)(byte)local_70._0_1_ << 0x20) >> 0x27 == 0) {
          iVar8 = (int)&local_70 + 1;
        }
        _PB_externalUDP(iVar8,*(undefined4 *)(this + 0xd4),uVar3);
        *(undefined4 *)(this + 0xc0) = 0;
        std::string::~string((string *)&local_70);
      }
    }
    *(undefined4 *)(this + 0xc0) = 0;
  }
  return 8;
}


