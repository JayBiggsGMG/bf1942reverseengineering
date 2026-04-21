// Original: handleGameEventManagerEvent
// Cleaned: handleGameEventManagerEvent
// Address: 0x0813CD20


/* dice::bf::GameServer::handleGameEventManagerEvent(int, dice::bf::GameEvent*) */

undefined4 __thiscall
dice::bf::GameServer::handleGameEventManagerEvent(GameServer *this,int param_1,GameEvent *param_2)

{
  Setup *pSVar1;
  GameEvent GVar2;
  uchar uVar3;
  char cVar4;
  string *psVar5;
  BFPlayer *pBVar6;
  RenderView *this_00;
  ostream *poVar7;
  byte **ppbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  ClientConnection *pCVar15;
  int iVar16;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar17;
  allocator *paVar18;
  allocator *extraout_EDX;
  int unaff_EBX;
  int *piVar19;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  longdouble lVar23;
  EventLogger *this_01;
  undefined1 *puVar24;
  char *pcVar25;
  allocator *paVar26;
  string *this_02;
  string *psVar27;
  GameEvent *pGVar28;
  IPlayer *local_2e0;
  int local_2cc;
  undefined4 local_2c8;
  int local_2c4;
  undefined4 local_2c0;
  int local_2b8 [3];
  uint local_2ac;
  uint local_2a8;
  int local_2a4;
  int local_2a0;
  Debug local_29c [16];
  ostream local_28c [224];
  byte *local_1ac [12];
  byte *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined **local_16c [4];
  ostream local_15c [224];
  byte *local_7c [4];
  byte *local_6c [4];
  int local_5c [4];
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_2c;
  
  iVar16 = *(int *)(this + 0x18c);
  if (iVar16 == 0) {
    return 1;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  (**(code **)(*(int *)param_2 + 0xc))(param_2,0,param_1);
  psVar5 = (string *)(*(code *)**(undefined4 **)param_2)(param_2);
  bVar21 = psVar5 < (string *)0x3e;
  bVar22 = psVar5 == (string *)0x3e;
LAB_0813cd7a:
  pbVar9 = local_7c[0];
  if (bVar21 || bVar22) {
    switch((&switchD_0813cd80::switchdataD_0867465c)[(int)psVar5]) {
    case (undefined *)0x813cd87:
      goto switchD_0813cd80_caseD_813cd87;
    case (undefined *)0x813d090:
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813d35b:
      iVar16 = getClient((int)this);
      pbVar9 = local_7c[0];
      if (iVar16 == 0) goto switchD_0813cd80_caseD_813d090;
      bVar22 = false;
      uVar17 = *(uint *)(iVar16 + 0x148) ^ *(uint *)(param_2 + 0xc);
      iVar12 = Setup::getServerContentCheck(setup);
      if (iVar12 == 1) {
        if (setup[0x216] != (Setup)0x0) {
          Setup::getCurrentContentCrc32();
          local_7c[0] = *(byte **)local_17c;
          local_6c[0] = local_17c;
          if ((local_7c[0] != local_17c) && (*(uint *)(local_7c[0] + 8) == uVar17)) {
            bVar22 = true;
          }
          std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
                    ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)&local_17c);
          local_1ac[0] = local_17c;
          goto LAB_0813d45d;
        }
        if (uVar17 != (*(uint *)(this + 0xe8) ^ 0x61314213)) goto LAB_0813d3c2;
      }
      else {
        iVar12 = Setup::getServerContentCheck(setup);
        if (iVar12 == 2) {
          if ((setup[0x216] == (Setup)0x0) && (uVar17 == (*(uint *)(this + 0xe8) ^ 0x61314213))) {
            bVar22 = true;
          }
          if (bVar22) goto LAB_0813d3c2;
          Setup::getCurrentContentCrc32();
          for (local_17c = *(byte **)local_1ac[0]; local_17c != local_1ac[0];
              local_17c = *(byte **)local_17c) {
            if (*(uint *)(local_17c + 8) == uVar17) {
              bVar22 = true;
            }
          }
          local_7c[0] = local_1ac[0];
          std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
                    ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)local_1ac);
LAB_0813d45d:
          std::__default_alloc_template<true,0>::deallocate(local_1ac[0],0xc);
LAB_0813d3c2:
          *(bool *)(iVar16 + 0x170) = bVar22;
          pbVar9 = local_7c[0];
          goto switchD_0813cd80_caseD_813d090;
        }
      }
      bVar22 = true;
      goto LAB_0813d3c2;
    case (undefined *)0x813d500:
      iVar16 = getClient((int)this);
      pbVar9 = local_7c[0];
      if (iVar16 != 0) {
        iVar12 = *(int *)(param_2 + 0xc);
        if (1 < iVar12 - *(int *)(iVar16 + 0x168)) {
          std::string::string((string *)local_1ac,"",(allocator *)&local_17c);
          paVar18 = (allocator *)local_6c;
          puVar24 = &DAT_08663f96;
          std::string::string((string *)local_7c,"",paVar18);
          ref2::Debug::Debug(local_29c,4,(string *)local_7c,0,local_1ac,puVar24,paVar18,iVar12);
          poVar7 = std::operator<<(local_28c,"Debug Number for client ");
          if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_1);
          }
          else {
            poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_1);
          }
          std::operator<<(poVar7," out of range!!!!!");
          ref2::Debug::~Debug(local_29c);
          LOCK();
          pbVar9 = local_7c[0] + -4;
          iVar12 = *(int *)pbVar9;
          *(int *)pbVar9 = *(int *)pbVar9 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
          }
          LOCK();
          pbVar9 = local_1ac[0] + -4;
          iVar12 = *(int *)pbVar9;
          *(int *)pbVar9 = *(int *)pbVar9 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
            iVar12 = *(int *)(param_2 + 0xc);
          }
          else {
            iVar12 = *(int *)(param_2 + 0xc);
          }
        }
        *(int *)(iVar16 + 0x168) = iVar12;
        pbVar9 = local_7c[0];
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813d647:
      psVar27 = psVar5;
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if ((pCVar15 != (ClientConnection *)0x0) &&
         (piVar11 = (int *)ClientConnection::getPlayer(pCVar15), pbVar9 = local_7c[0],
         piVar11 != (int *)0x0)) {
        this_02 = (string *)local_1ac;
        GVar2 = (GameEvent)(**(code **)(*piVar11 + 0x48))(piVar11,param_1,psVar5,psVar27);
        param_2[0x31] = GVar2;
        std::string::string(this_02,(char *)(param_2 + 0xc),(allocator *)&local_17c);
        ppbVar8 = (byte **)(uint)(byte)param_2[0x31];
        uVar10 = changePlayerName(this,(uchar)param_2[0x31],this_02);
        LOCK();
        pbVar9 = local_1ac[0] + -4;
        psVar5 = *(string **)pbVar9;
        *(int *)pbVar9 = *(int *)pbVar9 + -1;
        UNLOCK();
        if ((int)psVar5 < 1) {
          ppbVar8 = local_7c;
          psVar27 = psVar5;
          std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
          this_02 = psVar5;
        }
        pbVar9 = local_7c[0];
        if ((char)uVar10 != '\0') {
          psVar5 = (string *)(**(code **)(*piVar11 + 0x1c))(piVar11,ppbVar8,this_02,psVar27);
          uVar3 = (**(code **)(*piVar11 + 0x48))(piVar11,uVar10);
          SetPlayerNameEvent::SetPlayerNameEvent((SetPlayerNameEvent *)local_16c,uVar3,psVar5);
          (**(code **)(*(int *)this + 0x210))(this,(SetPlayerNameEvent *)local_16c,1);
          local_16c[0] = &PTR___cxa_pure_virtual_086c85f0;
          pbVar9 = local_7c[0];
        }
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813d730:
      setConnectionType(this,param_1,param_2[0xc],psVar5);
      chokeBandwidth(this);
      pbVar9 = local_7c[0];
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813d751:
      std::
      _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
      ::find((uchar *)local_7c);
      local_17c = local_7c[0];
      pbVar9 = *(byte **)(this + 0x100);
      if ((local_7c[0] == pbVar9) ||
         (pCVar15 = *(ClientConnection **)(local_7c[0] + 0x14), pCVar15[8] != (ClientConnection)0x0)
         ) goto switchD_0813cd80_caseD_813d090;
      local_7c[0] = pbVar9;
      piVar11 = (int *)ClientConnection::getPlayer(pCVar15);
      lVar23 = (longdouble)ref2::io::System::getExactTime();
      pSVar1 = setup;
      *(float *)pCVar15 = (float)lVar23;
      this_01 = *(EventLogger **)(pSVar1 + 0x410);
      pbVar9 = local_7c[0];
      if (this_01 == (EventLogger *)0x0) goto switchD_0813cd80_caseD_813d090;
      std::string::string((string *)local_7c,"connectPlayer",(allocator *)local_6c);
      EventLogger::beginEvent(this_01,(string *)local_7c,(IPlayer *)0x0);
      LOCK();
      pbVar9 = local_7c[0] + -4;
      iVar16 = *(int *)pbVar9;
      *(int *)pbVar9 = *(int *)pbVar9 + -1;
      UNLOCK();
      pbVar9 = local_7c[0];
      if (iVar16 < 1) {
        pbVar9 = (byte *)std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      paVar18 = (allocator *)local_6c;
      pcVar25 = "player_id";
      std::string::string((string *)local_7c,"player_id",paVar18);
      iVar16 = (**(code **)(*piVar11 + 0x48))(piVar11,pcVar25,paVar18,pbVar9);
      EventLogger::addEventParam(this_01,(string *)local_7c,iVar16);
      LOCK();
      pbVar9 = local_7c[0] + -4;
      iVar16 = *(int *)pbVar9;
      *(int *)pbVar9 = *(int *)pbVar9 + -1;
      UNLOCK();
      pbVar9 = local_7c[0];
      goto joined_r0x0813df0b;
    case (undefined *)0x813d860:
      iVar16 = getClient((int)this);
      pbVar9 = local_7c[0];
      if (iVar16 == 0) goto switchD_0813cd80_caseD_813d090;
      pGVar28 = *(GameEvent **)(param_2 + 0x19);
      if (pGVar28 == (GameEvent *)0x1) {
        GVar2 = param_2[0xc];
        uVar10 = 1;
      }
      else if ((int)pGVar28 < 2) {
        if (pGVar28 != (GameEvent *)0x0) goto switchD_0813cd80_caseD_813d090;
        GVar2 = param_2[0xc];
        uVar10 = 0;
        pGVar28 = param_2;
      }
      else {
        if (pGVar28 != (GameEvent *)0x2) goto switchD_0813cd80_caseD_813d090;
        GVar2 = param_2[0xc];
        uVar10 = 2;
      }
      castVote(this,uVar10,param_1,GVar2,0,0,pGVar28,pGVar28);
      pbVar9 = local_7c[0];
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813d8e9:
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if (pCVar15 != (ClientConnection *)0x0) {
        uVar10 = checkClientCheckSums
                           ((ClientConnection *)this,(uint)pCVar15,*(uint *)(param_2 + 0x59),
                            *(uint *)(param_2 + 0x5d),SUB41(*(undefined4 *)(param_2 + 0x61),0));
        uVar17 = (**(code **)(**(int **)(this + 0x18c) + 0x94))
                           (*(undefined4 *)(this + 0x18c),param_1,uVar10,uVar10);
        pbVar9 = local_7c[0];
        if (uVar17 != 0) {
          local_2b8[0] = 0x21d;
          if (*(int *)(param_2 + 0x55) != -1) {
            XpackUtils::getXpackProdId(local_2b8);
          }
          psVar5 = (string *)ClientConnection::getPlayer(pCVar15);
          psVar5[0x198] = (string)(param_2[0x65] != (GameEvent)0x0);
          std::string::string((string *)local_1ac,(char *)(param_2 + 0x66),(allocator *)&local_17c);
          BFPlayer::setStatsChallengeResponse(psVar5);
          LOCK();
          pbVar9 = local_1ac[0] + -4;
          iVar16 = *(int *)pbVar9;
          *(int *)pbVar9 = *(int *)pbVar9 + -1;
          UNLOCK();
          if (iVar16 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
          }
          matchmaking::HostMatchmaking::authenticateUser
                    (*(HostMatchmaking **)(Setup::m_lobby + 8),local_2b8[0],param_1,uVar17,
                     (char *)(pCVar15 + 0x148),(char *)(param_2 + 0xc),cdKeyAuthorizeCallback,this);
          pbVar9 = local_7c[0];
        }
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813da98:
      toggleScoutCamera((ushort)this,(uchar)*(undefined2 *)(param_2 + 0xd));
      pbVar9 = local_7c[0];
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813dab7:
      if (param_2[0xc] == (GameEvent)0x2) {
        iVar12 = iVar16;
        pCVar15 = (ClientConnection *)getClient((int)this);
        pbVar9 = local_7c[0];
        if ((pCVar15 != (ClientConnection *)0x0) &&
           (piVar11 = (int *)ClientConnection::getPlayer(pCVar15), pbVar9 = local_7c[0],
           piVar11 != (int *)0x0)) {
          iVar16 = (**(code **)(*piVar11 + 0x48))(piVar11,param_1,iVar16,iVar12);
          TKForgive(this,iVar16);
          pbVar9 = local_7c[0];
        }
      }
      else if (param_2[0xc] == (GameEvent)0x3) {
        iVar12 = iVar16;
        pCVar15 = (ClientConnection *)getClient((int)this);
        pbVar9 = local_7c[0];
        if ((pCVar15 != (ClientConnection *)0x0) &&
           (piVar11 = (int *)ClientConnection::getPlayer(pCVar15), pbVar9 = local_7c[0],
           piVar11 != (int *)0x0)) {
          iVar16 = (**(code **)(*piVar11 + 0x48))(piVar11,param_1,iVar16,iVar12);
          TKPunish(this,iVar16);
          pbVar9 = local_7c[0];
        }
      }
      else {
        sendSimulationMsg(this,param_1,true);
        pbVar9 = local_7c[0];
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813db63:
      iVar16 = getClient((int)this);
      pbVar9 = local_7c[0];
      if ((iVar16 == 0) ||
         (iVar16 = StringManager::processReceivedEvent
                             (*(StringManager **)(iVar16 + 0x2c),(ChatFragmentEvent *)param_2,
                              param_1), pbVar9 = local_7c[0], (char)iVar16 != '\0'))
      goto switchD_0813cd80_caseD_813d090;
      local_2c4 = param_1;
      local_2c0 = 0xd;
      piVar11 = *(int **)(this + 0x4bc);
      if (piVar11 == *(int **)(this + 0x4c0)) {
        piVar11 = &local_2c4;
LAB_0813d983:
        std::
        vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::_M_insert_aux((vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                         *)(this + 0x4b8),*(undefined4 *)(this + 0x4bc),piVar11,iVar16);
        pbVar9 = local_7c[0];
        goto switchD_0813cd80_caseD_813d090;
      }
      iVar16 = 0;
      if (piVar11 != (int *)0x0) {
        iVar12 = 0xd;
LAB_0813d969:
        *piVar11 = param_1;
        piVar11[1] = iVar12;
        iVar16 = *(int *)(this + 0x4bc);
      }
      break;
    case (undefined *)0x813dbe0:
      iVar16 = getClient((int)this);
      pbVar9 = local_7c[0];
      if ((iVar16 == 0) ||
         (cVar4 = PBFragmentManager::processReceivedEvent
                            (*(PBFragmentManager **)(iVar16 + 0x30),(PBFragmentEvent *)param_2),
         pbVar9 = local_7c[0], cVar4 != '\0')) goto switchD_0813cd80_caseD_813d090;
      local_2cc = param_1;
      local_2c8 = 0xd;
      piVar11 = *(int **)(this + 0x4bc);
      if (piVar11 == *(int **)(this + 0x4c0)) {
        piVar11 = &local_2cc;
        iVar16 = param_1;
        goto LAB_0813d983;
      }
      iVar16 = 0;
      if (piVar11 != (int *)0x0) {
        iVar12 = 0xd;
        goto LAB_0813d969;
      }
      break;
    case (undefined *)0x813dc57:
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if (pCVar15 != (ClientConnection *)0x0) {
        if (param_2[0xc] == (GameEvent)0x0) {
          iVar16 = ClientConnection::getPlayer(pCVar15);
          *(undefined4 *)(iVar16 + 0x90) = 0;
          pbVar9 = local_7c[0];
        }
        else {
          iVar16 = ClientConnection::getPlayer(pCVar15);
          *(uint *)(iVar16 + 0x90) = (uint)(byte)param_2[0xc];
          iVar16 = ClientConnection::getPlayer(pCVar15);
          *(uint *)(iVar16 + 0x80) = (uint)(byte)param_2[0xd];
          pbVar9 = local_7c[0];
        }
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813dcc9:
      (**(code **)(*(int *)this + 0x47c))(this,param_1,extraout_ECX,extraout_ECX);
      pbVar9 = local_7c[0];
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813dcdd:
      sendSimulationMsg(this,param_1,true);
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if (pCVar15 == (ClientConnection *)0x0) goto switchD_0813cd80_caseD_813d090;
      pCVar15[9] = (ClientConnection)0x1;
      iVar12 = ClientConnection::getPlayer(pCVar15);
      iVar16 = 0;
      if (iVar12 != 0) {
        bVar22 = (bool)ClientConnection::getPlayer(pCVar15);
        iVar16 = BFPlayer::setIsConnected(bVar22);
      }
      pbVar9 = local_7c[0];
      if (pCVar15[0x170] != (ClientConnection)0x0) goto switchD_0813cd80_caseD_813d090;
      local_2a4 = param_1;
      local_2a0 = 0x1b;
      piVar11 = *(int **)(this + 0x4bc);
      if (piVar11 == *(int **)(this + 0x4c0)) {
        piVar11 = &local_2a4;
        goto LAB_0813d983;
      }
      iVar16 = 0;
      iVar12 = local_2a0;
      if (piVar11 != (int *)0x0) goto LAB_0813d969;
      break;
    case (undefined *)0x813dd81:
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if ((pCVar15 != (ClientConnection *)0x0) &&
         (iVar16 = ClientConnection::getPlayer(pCVar15), pbVar9 = local_7c[0], iVar16 != 0)) {
        if ((byte)param_2[0xd] < 3) {
          (**(code **)(*(int *)this + 0x144))(this,iVar16,param_2[0xd],iVar16);
          pbVar9 = local_7c[0];
        }
      }
      goto switchD_0813cd80_caseD_813d090;
    case (undefined *)0x813ddda:
      piVar13 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager)
      ;
      local_2e0 = (IPlayer *)0x0;
      piVar11 = (int *)*piVar13;
      piVar19 = (int *)*piVar11;
      if (piVar19 != piVar11) goto LAB_0813df59;
      goto LAB_0813de09;
    case (undefined *)0x813df94:
      if (this[0x8c] == (GameServer)0x0) goto switchD_0813cd80_caseD_813d090;
      std::string::string((string *)&local_17c,(char *)(param_2 + 0xc),(allocator *)local_7c);
      local_2ac = *(uint *)(local_17c + -0xc);
      local_2a8 = *(uint *)(*(int *)(this + 0x88) + -0xc);
      puVar14 = std::min<unsigned_int>(&local_2ac,&local_2a8);
      uVar17 = *puVar14;
      bVar22 = false;
      bVar21 = true;
      pbVar9 = local_17c;
      pbVar20 = *(byte **)(this + 0x88);
      goto code_r0x0813e002;
    case (undefined *)0x813e0f0:
      pCVar15 = (ClientConnection *)getClient((int)this);
      pbVar9 = local_7c[0];
      if ((pCVar15 != (ClientConnection *)0x0) &&
         (iVar16 = ClientConnection::getPlayer(pCVar15), pbVar9 = local_7c[0], iVar16 != 0)) {
        (**(code **)(*(int *)(this + 0xf8) + 0x2b8))(this + 0xf8,iVar16,param_2[0xc]);
        pbVar9 = local_7c[0];
      }
      goto switchD_0813cd80_caseD_813d090;
    }
    *(int *)(this + 0x4bc) = iVar16 + 8;
    pbVar9 = local_7c[0];
  }
  goto switchD_0813cd80_caseD_813d090;
  while( true ) {
    uVar17 = uVar17 - 1;
    bVar22 = *pbVar9 < *pbVar20;
    bVar21 = *pbVar9 == *pbVar20;
    pbVar9 = pbVar9 + 1;
    pbVar20 = pbVar20 + 1;
    if (!bVar21) break;
code_r0x0813e002:
    if (uVar17 == 0) break;
  }
  iVar16 = (int)(char)((!bVar22 && !bVar21) - bVar22);
  if (iVar16 == 0) {
    iVar16 = local_2ac - local_2a8;
  }
  if (iVar16 == 0) {
    std::string::string((string *)local_7c,(char *)(param_2 + 0x14),(allocator *)local_6c);
    std::string::string((string *)local_6c,(string *)local_7c);
    strlen("\n");
    std::string::append((char *)local_6c,0x866489b);
    (**(code **)(*ref2::io::mainConsole + 8))
              (ref2::io::mainConsole,(string *)local_6c,&ref2::io::Console::ignoredString_,0,0,0,0,0
              );
    LOCK();
    pbVar9 = local_6c[0] + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    pbVar9 = local_7c[0] + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
  }
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
joined_r0x0813e032:
  pbVar9 = local_7c[0];
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
    pbVar9 = local_7c[0];
  }
  goto switchD_0813cd80_caseD_813d090;
switchD_0813cd80_caseD_813cd87:
  psVar5 = *(string **)(unaff_EBX + 4);
  bVar21 = psVar5 == (string *)0x0;
  bVar22 = false;
  if (psVar5 == (string *)0x1) goto code_r0x0813cd8f;
  goto LAB_0813cd7a;
code_r0x0813cd8f:
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  piVar11 = (int *)Setup::getBeforeSpawnCameraPosition(setup,(uint)*(byte *)(unaff_EBX + 0xc));
  local_4c = *piVar11;
  local_48 = piVar11[1];
  local_44 = piVar11[2];
  std::string::string((string *)local_5c,(char *)(unaff_EBX + 0xf),(allocator *)local_6c);
  pBVar6 = (BFPlayer *)
           createPlayer(this,(string *)local_5c,(uint)*(byte *)(unaff_EBX + 0xc),param_1,
                        (Pos3 *)&local_4c,(Vec3 *)&local_3c,false);
  LOCK();
  piVar11 = (int *)(local_5c[0] + -4);
  iVar16 = *piVar11;
  *piVar11 = *piVar11 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  if (pBVar6 == (BFPlayer *)0x0) {
    std::string::string((string *)&local_17c,"",(allocator *)local_7c);
    closeClientConnection(this,param_1,0xd,(string *)&local_17c);
    LOCK();
    pbVar9 = local_17c + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    goto joined_r0x0813e032;
  }
  pCVar15 = (ClientConnection *)getClient((int)this);
  this_00 = operator_new(0x314);
  iVar16 = ref2::rend::RenderView::RenderView(this_00);
  if (this_00 == (RenderView *)0x0) {
    ref2::formatString((ref2 *)local_7c,"Failed to create renderview for remote Player",
                       extraout_ECX_00,extraout_ECX_00);
    std::string::string((string *)local_6c,"",(allocator *)local_5c);
    std::string::string((string *)&local_4c,"",(allocator *)&local_3c);
    ref2::Debug::Debug((Debug *)local_16c,4,&local_4c,0,(string *)local_6c);
    std::operator<<(local_15c,(string *)local_7c);
    ref2::Debug::~Debug((Debug *)local_16c);
    LOCK();
    piVar11 = (int *)(local_4c + -4);
    iVar16 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
    }
    LOCK();
    pbVar9 = local_6c[0] + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    pbVar9 = local_7c[0] + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      iVar16 = std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
  }
  (**(code **)(*(int *)this_00 + 0x38))(this_00,0x3f400000,iVar16,iVar16);
  iVar16 = *(int *)this_00;
  lVar23 = (longdouble)Setup::getViewDistance(setup);
  (**(code **)(iVar16 + 0x30))(this_00,(float)lVar23);
  iVar16 = *(int *)this_00;
  lVar23 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x18))(ref2::rend::renderView);
  (**(code **)(iVar16 + 0x14))(this_00,(float)lVar23);
  iVar16 = *(int *)this_00;
  lVar23 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x2c))(ref2::rend::renderView);
  (**(code **)(iVar16 + 0x28))(this_00,(float)lVar23);
  local_17c = (byte *)0x0;
  local_178 = 0;
  local_174 = 0x3f800000;
  local_170 = 0x3f800000;
  (**(code **)(*(int *)this_00 + 0xc))(this_00,0,0,0x3f800000,0x3f800000);
  *(RenderView **)(pBVar6 + 100) = this_00;
  (**(code **)(*(int *)pBVar6 + 0x50))(pBVar6,1);
  if (pCVar15 == (ClientConnection *)0x0) {
    ref2::formatString((ref2 *)&local_17c,"Connection %d not found.",param_1,this_00);
    std::string::string((string *)local_7c,"",(allocator *)local_6c);
    std::string::string((string *)local_5c,"",(allocator *)&local_4c);
    ref2::Debug::Debug((Debug *)local_16c,4,local_5c,0,(string *)local_7c);
    std::operator<<(local_15c,(string *)&local_17c);
    ref2::Debug::~Debug((Debug *)local_16c);
    LOCK();
    piVar11 = (int *)(local_5c[0] + -4);
    iVar16 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    pbVar9 = local_7c[0] + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    pbVar9 = local_17c + -4;
    iVar16 = *(int *)pbVar9;
    *(int *)pbVar9 = *(int *)pbVar9 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
    }
  }
  bVar22 = (bool)ClientConnection::setPlayer(pCVar15,pBVar6);
  if (pCVar15[9] != (ClientConnection)0x0) {
    BFPlayer::setIsConnected(bVar22);
  }
  this_01 = *(EventLogger **)(setup + 0x410);
  pbVar9 = local_7c[0];
  if (this_01 == (EventLogger *)0x0) goto switchD_0813cd80_caseD_813d090;
  std::string::string((string *)&local_17c,"createPlayer",(allocator *)local_7c);
  EventLogger::beginEvent(this_01,(string *)&local_17c,(IPlayer *)pBVar6);
  paVar18 = (allocator *)(local_17c + -0xc);
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy(paVar18);
    paVar18 = extraout_EDX;
  }
  paVar26 = (allocator *)local_7c;
  pcVar25 = "name";
  std::string::string((string *)&local_17c,"name",paVar26);
  psVar5 = (string *)(**(code **)(*(int *)pBVar6 + 0x1c))(pBVar6,pcVar25,paVar26,paVar18);
  EventLogger::addEventParam(this_01,(string *)&local_17c,psVar5);
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  pbVar9 = local_17c;
  if (iVar16 < 1) {
    pbVar9 = (byte *)std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  paVar18 = (allocator *)local_7c;
  pcVar25 = "is_ai";
  std::string::string((string *)&local_17c,"is_ai",paVar18);
  cVar4 = (**(code **)(*(int *)pBVar6 + 0x5c))(pBVar6,pcVar25,paVar18,pbVar9);
  EventLogger::addEventParam(this_01,(string *)&local_17c,(uint)(cVar4 != '\0'));
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  iVar16 = *(int *)(pBVar6 + 0x7c);
  std::string::string((string *)&local_17c,"team",(allocator *)local_7c);
  EventLogger::addEventParam(this_01,(string *)&local_17c,iVar16);
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  goto LAB_0813d083;
  while( true ) {
    piVar19 = (int *)*piVar19;
    piVar11 = (int *)*piVar13;
    if (piVar19 == piVar11) break;
LAB_0813df59:
    local_2e0 = (IPlayer *)piVar19[2];
    cVar4 = (**(code **)(*(int *)local_2e0 + 0x54))(local_2e0);
    if (cVar4 == '\0') {
      piVar11 = (int *)*piVar13;
      break;
    }
  }
LAB_0813de09:
  if (piVar19 != piVar11) {
    getClient((int)this);
  }
  (**(code **)(*(int *)this + 0x46c))
            (this,param_2[0xf],*(undefined2 *)(param_2 + 0xc),param_2[0xe] != (GameEvent)0x0);
  this_01 = *(EventLogger **)(setup + 0x410);
  pbVar9 = local_7c[0];
  if (this_01 == (EventLogger *)0x0) goto switchD_0813cd80_caseD_813d090;
  std::string::string((string *)&local_17c,"radioMessage",(allocator *)local_7c);
  EventLogger::beginEvent(this_01,(string *)&local_17c,local_2e0);
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  std::string::string((string *)&local_17c,"message",(allocator *)local_7c);
  EventLogger::addEventParam(this_01,(string *)&local_17c,(uint)*(ushort *)(param_2 + 0xc));
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c + -0xc));
  }
  std::string::string((string *)&local_17c,"broadcast",(allocator *)local_7c);
  EventLogger::addEventParam(this_01,(string *)&local_17c,(uint)(byte)param_2[0xe]);
  LOCK();
  pbVar9 = local_17c + -4;
  iVar16 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  pbVar9 = local_17c;
joined_r0x0813df0b:
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(pbVar9 + -0xc));
  }
LAB_0813d083:
  EventLogger::endEvent(this_01);
  pbVar9 = local_7c[0];
switchD_0813cd80_caseD_813d090:
  local_7c[0] = pbVar9;
  LOCK();
  piVar11 = (int *)(local_2c + -4);
  iVar16 = *piVar11;
  *piVar11 = *piVar11 + -1;
  UNLOCK();
  if (iVar16 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  return 1;
}

