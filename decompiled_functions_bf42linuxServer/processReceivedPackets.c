// Original: processReceivedPackets
// Cleaned: processReceivedPackets
// Address: 0x0813EC10


/* dice::bf::GameServer::processReceivedPackets() */

void __thiscall dice::bf::GameServer::processReceivedPackets(GameServer *this)

{
  uint uVar1;
  EventLogger *this_00;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  BFPlayer *pBVar7;
  ClientConnection *pCVar8;
  GameEvent *pGVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  string *psVar13;
  char *pcVar14;
  GameEventManager *pGVar15;
  int local_298;
  int local_294;
  ClientConnection *local_290;
  undefined1 local_28c;
  ClientConnection *local_288;
  int local_284;
  int local_280;
  int local_27c;
  undefined4 local_278;
  int local_274;
  undefined4 local_270;
  int local_26c;
  undefined4 local_268;
  int local_260 [61];
  int local_16c [4];
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  undefined **local_11c [4];
  ostream local_10c [32];
  undefined1 *local_ec [4];
  int local_dc [4];
  undefined **local_cc [47];
  
  if (*(int *)(this + 0x18c) != 0) {
    do {
      iVar4 = receive(this,local_260);
      if (iVar4 == 1) {
        pCVar8 = operator_new(0x17c);
        ClientConnection::ClientConnection(pCVar8);
        if (pCVar8 == (ClientConnection *)0x0) {
          ref2::formatString((ref2 *)local_16c,"Failed to create client connection");
          std::string::string((string *)local_15c,"",(allocator *)local_14c);
          std::string::string((string *)local_13c,"",local_12c);
          ref2::Debug::Debug();
          std::operator<<(local_10c,(string *)local_16c);
          ref2::Debug::~Debug((Debug *)local_11c);
          LOCK();
          piVar6 = (int *)(local_13c[0] + -4);
          iVar12 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          LOCK();
          piVar6 = (int *)(local_15c[0] + -4);
          iVar12 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
          LOCK();
          piVar6 = (int *)(local_16c[0] + -4);
          iVar12 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
        }
        ClientConnection::setConnectionId(pCVar8,local_260[0]);
        local_294 = local_260[0];
        iVar12 = local_294;
        local_294._0_1_ = (undefined1)local_260[0];
        local_28c = (undefined1)local_294;
        local_290 = pCVar8;
        local_288 = pCVar8;
        local_294 = iVar12;
        std::
        _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
        ::insert_unique((pair *)local_16c);
        Setup::getMapId((Setup *)local_16c);
        std::string::string((string *)local_15c,(string *)(setup + 0x380));
        std::string::string((string *)local_14c,(string *)(setup + 0x3e4));
        ServerInfoEvent::ServerInfoEvent
                  ((ServerInfoEvent *)local_11c,(string *)local_14c,(string *)local_15c,
                   (string *)local_16c);
        GameEventManager::addEvent
                  (*(GameEventManager **)(pCVar8 + 0x20),(StreamableEvent *)local_11c);
        local_11c[0] = &PTR___cxa_pure_virtual_086c85f0;
        LOCK();
        piVar6 = (int *)(local_14c[0] + -4);
        iVar12 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
        }
        LOCK();
        piVar6 = (int *)(local_15c[0] + -4);
        iVar12 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar6 = (int *)(local_16c[0] + -4);
        iVar12 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
        }
        std::string::string((string *)local_ec,(string *)(setup + 0x270));
        ServerInfoEvent2::ServerInfoEvent2((ServerInfoEvent2 *)local_11c,(string *)local_ec);
        GameEventManager::addEvent
                  (*(GameEventManager **)(pCVar8 + 0x20),(StreamableEvent *)local_11c);
        local_11c[0] = &PTR___cxa_pure_virtual_086c85f0;
        LOCK();
        piVar6 = (int *)(local_ec[0] + -4);
        iVar12 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_ec[0] = &DAT_0871273c;
        cVar3 = XpackUtils::getXpackStringFromMapModId((string *)local_ec);
        if (cVar3 == '\0') {
          psVar13 = (string *)local_ec;
          pcVar14 = (char *)0x0;
          iVar12 = -1;
          pcVar10 = (char *)ClientConnection::initChallengeString(pCVar8,(char *)0x0);
          ChallengeEvent::ChallengeEvent((ChallengeEvent *)local_cc,pcVar10,psVar13,iVar12,pcVar14);
          pGVar15 = *(GameEventManager **)(pCVar8 + 0x20);
        }
        else {
          local_298 = 0x2c9;
          XpackUtils::getXpackProdId(&local_298);
          pcVar14 = (char *)0x0;
          psVar13 = (string *)local_ec;
          iVar12 = local_298;
          pcVar10 = (char *)ClientConnection::initChallengeString(pCVar8,(char *)0x0);
          ChallengeEvent::ChallengeEvent((ChallengeEvent *)local_cc,pcVar10,psVar13,iVar12,pcVar14);
          pGVar15 = *(GameEventManager **)(pCVar8 + 0x20);
        }
        GameEventManager::addEvent(pGVar15,(StreamableEvent *)local_cc);
        local_cc[0] = &PTR___cxa_pure_virtual_086c85f0;
        setConnectionType();
        chokeBandwidth(this);
        LOCK();
        piVar6 = (int *)(local_ec[0] + -4);
        iVar12 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
      }
      else if (iVar4 < 2) {
        if ((iVar4 == 0) &&
           (pCVar8 = (ClientConnection *)getClient((int)this), pCVar8 != (ClientConnection *)0x0)) {
          ClientConnection::processReceivedPacket(pCVar8);
          piVar6 = *(int **)(pCVar8 + 0x1c);
          if ((piVar6 != (int *)0x0) &&
             ((bVar2 = (**(code **)(*piVar6 + 0xc))(),
              (1 << (bVar2 & 0x1f) & (byte)pCVar8[0x7b] >> 1 & 0x3f) != 0 &&
              (cVar3 = (**(code **)(*piVar6 + 0x14))(), cVar3 == '\0')))) {
            local_26c = local_260[0];
            local_268 = 0x1d;
            piVar6 = *(int **)(this + 0x4bc);
            if (piVar6 == *(int **)(this + 0x4c0)) {
              std::
              vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
              ::_M_insert_aux();
            }
            else {
              iVar12 = 0;
              if (piVar6 != (int *)0x0) {
                piVar6[1] = 0x1d;
                *piVar6 = local_260[0];
                iVar12 = *(int *)(this + 0x4bc);
              }
              *(int *)(this + 0x4bc) = iVar12 + 8;
            }
          }
          pGVar15 = *(GameEventManager **)(pCVar8 + 0x20);
          if ((pGVar15 != (GameEventManager *)0x0) &&
             (bVar2 = (**(code **)(*(int *)pGVar15 + 0xc))(),
             (1 << (bVar2 & 0x1f) & (byte)pCVar8[0x7b] >> 1 & 0x3f) != 0)) {
            cVar3 = (**(code **)(*(int *)pGVar15 + 0x14))();
            if (cVar3 == '\0') {
              local_274 = local_260[0];
              local_270 = 0x1d;
              piVar6 = *(int **)(this + 0x4bc);
              if (piVar6 == *(int **)(this + 0x4c0)) {
                std::
                vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                ::_M_insert_aux();
              }
              else {
                iVar12 = 0;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = local_260[0];
                  piVar6[1] = 0x1d;
                  iVar12 = *(int *)(this + 0x4bc);
                }
                *(int *)(this + 0x4bc) = iVar12 + 8;
              }
            }
            while (pGVar9 = (GameEvent *)GameEventManager::getNextRcvdEvent(pGVar15),
                  pGVar9 != (GameEvent *)0x0) {
              handleGameEventManagerEvent(this,local_260[0],pGVar9);
              (**(code **)(*(int *)pGVar9 + 8))();
            }
          }
          piVar6 = *(int **)(pCVar8 + 0x24);
          if (((piVar6 != (int *)0x0) &&
              (bVar2 = (**(code **)(*piVar6 + 0xc))(),
              (1 << (bVar2 & 0x1f) & (byte)pCVar8[0x7b] >> 1 & 0x3f) != 0)) &&
             (cVar3 = (**(code **)(*piVar6 + 0x14))(), cVar3 == '\0')) {
            local_27c = local_260[0];
            local_278 = 0x1d;
            piVar6 = *(int **)(this + 0x4bc);
            if (piVar6 == *(int **)(this + 0x4c0)) {
              std::
              vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
              ::_M_insert_aux();
            }
            else {
              iVar12 = 0;
              if (piVar6 != (int *)0x0) {
                piVar6[1] = 0x1d;
                *piVar6 = local_260[0];
                iVar12 = *(int *)(this + 0x4bc);
              }
              *(int *)(this + 0x4bc) = iVar12 + 8;
            }
          }
          piVar6 = *(int **)(pCVar8 + 0x28);
          if (((piVar6 != (int *)0x0) &&
              (bVar2 = (**(code **)(*piVar6 + 0xc))(),
              (1 << (bVar2 & 0x1f) & (byte)pCVar8[0x7b] >> 1 & 0x3f) != 0)) &&
             (cVar3 = (**(code **)(*piVar6 + 0x14))(), cVar3 == '\0')) {
            local_284 = local_260[0];
            local_280 = 0x1d;
            piVar6 = *(int **)(this + 0x4bc);
            if (piVar6 != *(int **)(this + 0x4c0)) {
              iVar12 = 0;
              iVar11 = local_280;
              if (piVar6 != (int *)0x0) goto LAB_0813ef34;
              goto LAB_0813ef42;
            }
            goto LAB_0813ef65;
          }
        }
      }
      else if (iVar4 == 10) {
        piVar6 = *(int **)(this + 0x4bc);
        if (piVar6 == *(int **)(this + 0x4c0)) {
LAB_0813ef65:
          std::
          vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
          ::_M_insert_aux();
        }
        else {
          iVar12 = 0;
          if (piVar6 != (int *)0x0) {
            *piVar6 = local_260[0];
            piVar6[1] = 10;
            iVar12 = *(int *)(this + 0x4bc);
          }
          *(int *)(this + 0x4bc) = iVar12 + 8;
        }
      }
      else if (iVar4 == 0xd) {
        piVar6 = *(int **)(this + 0x4bc);
        if (piVar6 == *(int **)(this + 0x4c0)) goto LAB_0813ef65;
        iVar12 = 0;
        if (piVar6 != (int *)0x0) {
          iVar11 = 0xd;
LAB_0813ef34:
          *piVar6 = local_260[0];
          piVar6[1] = iVar11;
          iVar12 = *(int *)(this + 0x4bc);
        }
LAB_0813ef42:
        *(int *)(this + 0x4bc) = iVar12 + 8;
      }
    } while (iVar4 != 8);
    iVar4 = *(int *)(this + 0x4b8);
    uVar5 = (uint)(*(int *)(this + 0x4bc) - iVar4 >> 3 != 0);
    if (uVar5 != 0) {
      iVar12 = 0;
      if (uVar5 != 0) {
        do {
          piVar6 = (int *)(iVar12 * 8 + *(int *)(this + 0x4b8));
          iVar4 = *piVar6;
          uVar1 = piVar6[1];
          pBVar7 = (BFPlayer *)getPlayer(this,iVar4);
          LOCK();
          DAT_08712738 = DAT_08712738 + 1;
          UNLOCK();
          local_ec[0] = &DAT_0871273c;
          if (pBVar7 != (BFPlayer *)0x0) {
            std::string::assign((string *)local_ec);
            this_00 = *(EventLogger **)(setup + 0x410);
            if (this_00 != (EventLogger *)0x0) {
              std::string::string((string *)local_dc,"disconnectPlayer",(allocator *)local_16c);
              EventLogger::beginEvent(this_00,(string *)local_dc,(IPlayer *)pBVar7);
              LOCK();
              piVar6 = (int *)(local_dc[0] + -4);
              iVar11 = *piVar6;
              *piVar6 = *piVar6 + -1;
              UNLOCK();
              if (iVar11 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -0xc));
              }
              EventLogger::endEvent(this_00);
            }
            if (pBVar7[0x79] != (BFPlayer)0x0) {
              killPlayer(this,pBVar7,false);
            }
            (**(code **)(*(int *)this + 0x70))();
            destroyObject(this,(uint)*(ushort *)(*(int *)(*(int *)(pBVar7 + 0x74) + 0x68) + 4));
            (**(code **)(*(int *)this + 0x470))();
          }
          closeClientConnection(this,iVar4,uVar1,(string *)local_ec);
          LOCK();
          piVar6 = (int *)(local_ec[0] + -4);
          iVar4 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar5);
        iVar4 = *(int *)(this + 0x4b8);
      }
      if (*(int *)(this + 0x4bc) - iVar4 >> 3 == 0) {
        std::
        vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::_M_fill_insert();
      }
      else {
        for (iVar4 = *(int *)(this + 0x4b8); iVar4 != *(int *)(this + 0x4bc); iVar4 = iVar4 + 8) {
        }
        *(uint *)(this + 0x4bc) =
             *(int *)(this + 0x4bc) -
             (*(int *)(this + 0x4bc) - *(int *)(this + 0x4b8) & 0xfffffff8U);
      }
    }
    ref2::io::NetServer::processPunkBusterPackets(*(NetServer **)(this + 0x18c));
  }
  return;
}

