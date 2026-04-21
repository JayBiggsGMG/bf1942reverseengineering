// Original: _update
// Cleaned: update
// Address: 0x0843AED0


/* dice::ref2::io::NetServer::_update(int*) */

undefined4 __thiscall dice::ref2::io::NetServer::_update(NetServer *this,int *param_1)

{
  string sVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  string *psVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  SWConnection *unaff_ESI;
  string *psVar10;
  string *psVar11;
  string *psVar12;
  bool bVar13;
  SWConnection *pSVar14;
  timeval local_19c;
  timeval local_194;
  uint local_188;
  timeval local_184;
  timeval local_17c;
  int local_170;
  undefined1 *local_16c;
  uint local_168;
  void *local_164;
  int *local_15c [4];
  int local_14c;
  
  psVar12 = *(string **)(this + 0xf4);
  if (psVar12 == (string *)0x0) {
    gettimeofday(&local_17c,(__timezone_ptr_t)0x0);
    psVar12 = *(string **)(this + 0x9c);
    unaff_ESI = (SWConnection *)((local_17c.tv_sec - *(int *)(this + 0x98)) * 0x7d);
    *(int *)(this + 0xf4) =
         (local_17c.tv_usec - (int)psVar12) / 1000 +
         (local_17c.tv_sec - *(int *)(this + 0x98)) * 1000;
  }
LAB_0843aef0:
  uVar3 = (**(code **)(**(int **)(this + 0x6c) + 8))
                    (*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 100),0x5c0,unaff_ESI);
  if ((int)uVar3 < 1) {
    *(undefined4 *)(this + 0x50) = 0;
    return 8;
  }
  if (m_outputDebugInfo != '\0') {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_15c[0] = (int *)&DAT_0871273c;
    iVar8 = **(int **)(this + 0x6c);
    uVar5 = (**(code **)(**(int **)(this + 0x6c) + 0x18))
                      (*(int **)(this + 0x6c),unaff_ESI,local_15c,psVar12);
    (**(code **)(iVar8 + 0x28))(*(undefined4 *)(this + 0x6c),uVar5);
    LOCK();
    piVar7 = local_15c[0] + -1;
    iVar8 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -3));
    }
  }
  bVar13 = uVar3 == 6;
  if (6 < (int)uVar3) {
    iVar8 = 7;
    psVar6 = (string *)&_update(int*)::header;
    psVar11 = *(string **)(this + 100);
    do {
      psVar10 = psVar6;
      psVar12 = psVar11;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      psVar12 = psVar11 + 1;
      psVar10 = psVar6 + 1;
      bVar13 = *psVar6 == *psVar11;
      psVar6 = psVar10;
      psVar11 = psVar12;
    } while (bVar13);
    if (bVar13) {
      psVar12 = (string *)&local_16c;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_16c = &DAT_0871273c;
      iVar8 = **(int **)(this + 0x6c);
      uVar5 = (**(code **)(**(int **)(this + 0x6c) + 0x18))
                        (*(int **)(this + 0x6c),psVar10,psVar12,1);
      unaff_ESI = *(SWConnection **)(this + 0x6c);
      (**(code **)(iVar8 + 0x28))(unaff_ESI,uVar5);
      local_168 = uVar3;
      local_164 = malloc(uVar3);
      if (local_164 != (void *)0x0) {
        memcpy(local_164,*(void **)(this + 100),uVar3);
        local_14c = *(int *)(this + 0x108);
        piVar7 = (int *)std::
                        __simple_alloc<std::_List_node<dice::ref2::io::NetServer::PBPacket>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
        unaff_ESI = (SWConnection *)(piVar7 + 2);
        if (unaff_ESI != (SWConnection *)0x0) {
          std::string::string((string *)unaff_ESI,psVar12);
          piVar7[3] = local_168;
          piVar7[4] = (int)local_164;
        }
        *piVar7 = local_14c;
        piVar7[1] = *(int *)(local_14c + 4);
        **(undefined4 **)(local_14c + 4) = piVar7;
        *(int **)(local_14c + 4) = piVar7;
        local_15c[0] = piVar7;
      }
      *(undefined4 *)(this + 0x50) = 0;
      LOCK();
      piVar7 = (int *)(local_16c + -4);
      iVar8 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
      }
      goto LAB_0843aef0;
    }
  }
  unaff_ESI = (SWConnection *)(*(int *)(this + 0xd0) + 1);
  *(SWConnection **)(this + 0xd0) = unaff_ESI;
  if (6 < uVar3) {
    psVar12 = *(string **)(this + 100);
    gettimeofday(&local_184,(__timezone_ptr_t)0x0);
    *(int *)(this + 0x60) =
         (local_184.tv_usec - *(int *)(this + 0x9c)) / 1000 +
         (local_184.tv_sec - *(int *)(this + 0x98)) * 1000;
    if (((byte)psVar12[2] & 0xf0) == 0x90) {
      *(undefined4 *)(this + 0x50) = 0;
      handleServerInfoRequest((ServerInfoRequestPacket *)this);
      goto LAB_0843aef0;
    }
    if (((byte)psVar12[2] & 0xf0) == 0x10) {
      if (uVar3 == 0x54) {
        *(undefined4 *)(this + 0x50) = 0;
        handleConnectRequest(this,*(ConnectRequestPacket **)(this + 100));
      }
      goto LAB_0843aef0;
    }
    uVar4 = (uint)(byte)*psVar12;
    local_188 = uVar4;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
    ::find(&local_170);
    if (local_170 == *(int *)(this + 8)) {
      unaff_ESI = (SWConnection *)0x0;
    }
    else {
      unaff_ESI = *(SWConnection **)(local_170 + 0x14);
    }
    if (unaff_ESI == (SWConnection *)0x0) goto LAB_0843b2f9;
    iVar8 = **(int **)(this + 0x6c);
    uVar5 = SWConnection::getPeerAddress(unaff_ESI);
    uVar5 = (**(code **)(**(int **)(this + 0x6c) + 0x18))(*(int **)(this + 0x6c),uVar5,uVar5,uVar4);
    cVar2 = (**(code **)(iVar8 + 0x30))(*(undefined4 *)(this + 0x6c),uVar5);
    if (cVar2 != '\0') {
      *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(this + 0x60);
      if (((byte)psVar12[2] & 0xf0) == 0x40) {
        if (uVar3 != 8) goto LAB_0843aef0;
        *(undefined4 *)(this + 0x50) = 0;
        *param_1 = (uint)(byte)*psVar12;
        iVar8 = handleConnectAcceptAck(this,*(ConnectAcceptAckPacket **)(this + 100));
        if (iVar8 != 0) goto LAB_0843aef0;
        uVar5 = 1;
        psVar6 = (string *)0x0;
LAB_0843b344:
        pSVar14 = (SWConnection *)*param_1;
      }
      else {
        if (*(int *)(unaff_ESI + 0xb4) == 1) {
          *(undefined4 *)(unaff_ESI + 0xb4) = 1;
          gettimeofday(&local_194,(__timezone_ptr_t)0x0);
          *(int *)(unaff_ESI + 0x90) =
               (local_194.tv_usec - *(int *)(this + 0x9c)) / 1000 +
               (local_194.tv_sec - *(int *)(this + 0x98)) * 1000 + *(int *)(this + 0xa8);
          sendConnectAccept(this,(uint)(byte)*psVar12);
          goto LAB_0843aef0;
        }
        if (*(int *)(unaff_ESI + 0xb4) != 2) {
LAB_0843b280:
          *(undefined4 *)(this + 0x50) = 0;
          goto LAB_0843aef0;
        }
        bVar9 = (byte)psVar12[2] >> 4;
        psVar6 = psVar12;
        if (bVar9 != 7) {
          if (bVar9 < 8) {
            if (bVar9 != 5) goto LAB_0843b2f9;
            if (uVar3 == 0x20c) {
              *(undefined4 *)(this + 0x50) = 0;
              sVar1 = *psVar12;
              *param_1 = (uint)(byte)sVar1;
              unaff_ESI = *(SWConnection **)(*(int *)(this + 100) + 8);
              storeConnectionEvent(this,(uint)(byte)sVar1,unaff_ESI,psVar12);
              uVar5 = 0xd;
              goto LAB_0843b344;
            }
            goto LAB_0843aef0;
          }
          if (bVar9 == 8) {
            if (uVar3 == 0x11) {
              iVar8 = *(int *)(this + 100);
              *param_1 = (uint)(byte)*psVar12;
              if (*(char *)(iVar8 + 0x10) == '\x01') {
                handlePingRequestPacket((uchar *)this,*(uint *)(this + 100));
              }
              psVar6 = (string *)
                       SWConnection::confirmPacket
                                 (unaff_ESI,
                                  (*(byte *)(iVar8 + 2) & 0xf) << 2 |
                                  (uint)(*(byte *)(iVar8 + 1) >> 6),*(uint *)(iVar8 + 3));
              gettimeofday(&local_19c,(__timezone_ptr_t)0x0);
              uVar3 = ((local_19c.tv_usec - *(int *)(this + 0x9c)) / 1000 +
                      (local_19c.tv_sec - *(int *)(this + 0x98)) * 1000) - *(int *)(iVar8 + 8);
              *(int *)(unaff_ESI + 0xa8) = *(int *)(unaff_ESI + 0xa8) + 1;
              *(uint *)(unaff_ESI + 0x9c) = uVar3;
              if (*(uint *)(unaff_ESI + 0xac) < uVar3) {
                *(uint *)(unaff_ESI + 0xac) = uVar3;
              }
              else if (uVar3 < *(uint *)(unaff_ESI + 0xa0)) {
                *(uint *)(unaff_ESI + 0xa0) = uVar3;
              }
              *(int *)(unaff_ESI + 0xa4) = *(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0x9c);
              psVar12 = psVar6;
              if ((char)psVar6 == '\0') {
                psVar12 = (string *)*param_1;
                storeConnectionEvent(this,psVar12,0xd,psVar6);
                unaff_ESI = (SWConnection *)this;
              }
              goto LAB_0843b280;
            }
            goto LAB_0843aef0;
          }
          if (bVar9 == 0xf) {
            *param_1 = (uint)(byte)*psVar12;
            *(uint *)(this + 0x50) = uVar3;
            handleDataPacket(this,*(uchar **)(this + 100),uVar3);
            goto LAB_0843aef0;
          }
          goto LAB_0843b2f9;
        }
        if (uVar3 != 0xd) goto LAB_0843aef0;
        iVar8 = *(int *)(this + 100);
        *param_1 = (uint)(byte)*psVar12;
        if (*(char *)(iVar8 + 0xc) == '\x01') {
          handlePingRequestPacket((uchar *)this,*(uint *)(this + 100));
        }
        unaff_ESI = (SWConnection *)
                    SWConnection::confirmPacket
                              (unaff_ESI,
                               (*(byte *)(iVar8 + 2) & 0xf) << 2 | (uint)(*(byte *)(iVar8 + 1) >> 6)
                               ,*(uint *)(iVar8 + 3));
        iVar8 = sendPingResponse(this,*param_1,*(uint *)(iVar8 + 8));
        if (iVar8 == 0) {
          if ((char)unaff_ESI == '\0') {
            storeConnectionEvent(this,*param_1,0xd,unaff_ESI);
          }
          *(undefined4 *)(this + 0x50) = 0;
          goto LAB_0843aef0;
        }
        uVar5 = 6;
        unaff_ESI = (SWConnection *)*param_1;
        pSVar14 = unaff_ESI;
      }
      storeConnectionEvent(this,pSVar14,uVar5,psVar6);
      goto LAB_0843aef0;
    }
  }
LAB_0843b2f9:
  *(undefined4 *)(this + 0x50) = 0;
  goto LAB_0843aef0;
}

