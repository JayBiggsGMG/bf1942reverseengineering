/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleGameEventManagerEvent
 * Entry: 003e8d48
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::GameServer::handleGameEventManagerEvent(int, dice::bf::GameEvent*) */

undefined8 __thiscall
dice::bf::GameServer::handleGameEventManagerEvent(GameServer *this,int param_1,GameEvent *param_2)

{
  EventLogger *pEVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined4 uVar7;
  RenderView *this_00;
  uint uVar8;
  ClientConnection *pCVar9;
  longlong lVar4;
  undefined8 uVar5;
  int iVar10;
  BFPlayer *pBVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  char cVar17;
  longlong lVar6;
  GameEvent GVar18;
  string *psVar15;
  uchar uVar19;
  ostream *poVar16;
  IPlayer *pIVar20;
  double dVar21;
  uint local_490;
  uint local_48c;
  uint local_488;
  uint local_484;
  int local_47c;
  GameServer *local_478;
  undefined1 auStack_474 [4];
  undefined1 *local_470;
  undefined1 *local_46c;
  undefined1 auStack_468 [4];
  undefined1 *local_464;
  undefined1 *local_460 [2];
  int local_458 [3];
  undefined4 local_44c;
  int local_448 [3];
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  wstring awStack_42c [12];
  string asStack_420 [12];
  string asStack_414 [12];
  undefined1 auStack_408 [4];
  undefined1 auStack_404 [4];
  undefined1 *local_400;
  undefined1 auStack_3fc [4];
  undefined1 auStack_3f8 [4];
  undefined1 *local_3f4;
  string asStack_3f0 [12];
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  string asStack_3cc [12];
  string asStack_3c0 [12];
  string asStack_3b4 [12];
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  string asStack_398 [12];
  string asStack_38c [12];
  string asStack_380 [12];
  wstring awStack_374 [12];
  string asStack_368 [12];
  string asStack_35c [12];
  wstring awStack_350 [12];
  string asStack_344 [12];
  string asStack_338 [12];
  wstring awStack_32c [12];
  string asStack_320 [12];
  string asStack_314 [12];
  wstring awStack_308 [12];
  string asStack_2fc [12];
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  undefined *local_254 [13];
  Debug aDStack_220 [32];
  undefined1 auStack_200 [120];
  Debug aDStack_188 [32];
  undefined1 auStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [120];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  if (*(int *)(this + 0x1a4) != 0) {
    local_438 = 0;
    local_434 = 0;
    local_430 = 0;
    (**(code **)(*(int *)param_2 + 0xc))(param_2,0,param_1);
    uVar7 = (*(code *)**(undefined4 **)param_2)(param_2);
    switch(uVar7) {
    case 2:
      iVar12 = getClient((int)this);
      if (iVar12 != 0) {
        uVar8 = *(uint *)(iVar12 + 0x138);
        bVar3 = false;
        uVar8 = *(uint *)(param_2 + 0xc) ^
                (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18);
        iVar10 = Setup::getServerContentCheck(setup);
        if (iVar10 == 1) {
          if (setup[0x2c2] == (Setup)0x0) {
            if (uVar8 == (*(uint *)(this + 0x100) ^ 0x61314213)) {
              bVar3 = true;
            }
          }
          else {
            Setup::getCurrentContentCrc32();
            local_46c = auStack_404;
            if ((local_400 != auStack_404) && (uVar8 == *(uint *)(local_400 + 8))) {
              bVar3 = true;
            }
            local_470 = local_400;
            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                      (auStack_474,auStack_408,&local_470,&local_46c);
          }
        }
        else {
          iVar10 = Setup::getServerContentCheck(setup);
          if (iVar10 == 2) {
            if ((setup[0x2c2] == (Setup)0x0) && (uVar8 == (*(uint *)(this + 0x100) ^ 0x61314213))) {
              bVar3 = true;
            }
            if (!bVar3) {
              Setup::getCurrentContentCrc32();
              local_460[0] = auStack_3f8;
              for (puVar2 = local_3f4; puVar2 != auStack_3f8; puVar2 = *(undefined1 **)(puVar2 + 4))
              {
                if (uVar8 == *(uint *)(puVar2 + 8)) {
                  bVar3 = true;
                }
              }
              local_464 = local_3f4;
              std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                        (auStack_468,auStack_3fc,&local_464,local_460);
            }
          }
          else {
            bVar3 = true;
          }
        }
        *(bool *)(iVar12 + 0x160) = bVar3;
      }
      break;
    case 3:
      iVar12 = getClient((int)this);
      if (iVar12 != 0) {
        if (1 < *(int *)(param_2 + 0xc) - *(int *)(iVar12 + 0x158)) {
          std::string::string(asStack_260,"");
          std::string::string(asStack_3c0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_260,0,asStack_3c0);
          poVar16 = std::operator<<(aoStack_d0,"Debug Number for client ");
          poVar16 = (ostream *)std::ostream::operator<<(poVar16,param_1);
          std::operator<<(poVar16," out of range!!!!!");
          ref2::Debug::~Debug(aDStack_f0);
          std::string::~string(asStack_3c0);
          std::string::~string(asStack_260);
        }
        *(undefined4 *)(iVar12 + 0x158) = *(undefined4 *)(param_2 + 0xc);
      }
      break;
    case 8:
      std::string::string(asStack_3f0,(char *)(param_2 + 0xf));
      local_3d8 = 0.0;
      local_3d4 = 0.0;
      local_3d0 = 0.0;
      puVar14 = (undefined4 *)Setup::getBeforeSpawnCameraPosition(setup,(uint)(byte)param_2[0xc]);
      local_3e4 = *puVar14;
      local_3e0 = puVar14[1];
      local_3dc = puVar14[2];
      pBVar11 = (BFPlayer *)
                createPlayer(this,asStack_3f0,param_2[0xc],param_1,&local_3e4,&local_3d8,0);
      std::string::~string(asStack_3f0);
      if (pBVar11 == (BFPlayer *)0x0) {
        std::string::string(asStack_2cc,"");
        closeClientConnection(this,param_1,0xd,asStack_2cc);
        std::string::~string(asStack_2cc);
      }
      else {
        pCVar9 = (ClientConnection *)getClient((int)this);
        this_00 = operator_new(0x314);
        if (this_00 == (RenderView *)0x0) {
          std::string::string(asStack_3cc,"");
          std::string::string(asStack_3c0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_3cc,0,asStack_3c0);
          ref2::formatString((char *)asStack_3b4,"Failed to create renderview for remote Player");
          std::operator<<(auStack_200,asStack_3b4);
          std::string::~string(asStack_3b4);
          ref2::Debug::~Debug(aDStack_220);
          std::string::~string(asStack_3c0);
          std::string::~string(asStack_3cc);
        }
        else {
          ref2::rend::RenderView::RenderView(this_00);
        }
        puVar14 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
        uStack_54 = *puVar14;
        local_58 = 0x43300000;
        dVar21 = (double)(float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0);
        iVar12 = (**(code **)(*ref2::rend::renderer + 0x30))(4503599627370496.0);
        uStack_4c = *(undefined4 *)(iVar12 + 4);
        local_50 = 0x43300000;
        (**(code **)(*(int *)this_00 + 0x38))
                  ((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_4c) -
                                                  4503599627370496.0) / dVar21),this_00);
        Setup::getViewDistance(setup);
        (**(code **)(*(int *)this_00 + 0x30))(this_00);
        (**(code **)(*ref2::rend::renderView + 0x18))();
        (**(code **)(*(int *)this_00 + 0x14))(this_00);
        (**(code **)(*ref2::rend::renderView + 0x2c))();
        (**(code **)(*(int *)this_00 + 0x28))(this_00);
        local_3a8 = 0.0;
        local_3a4 = 0.0;
        local_3a0 = 1.0;
        local_39c = 1.0;
        (**(code **)(*(int *)this_00 + 0xc))(this_00,0.0,0.0,1.0,1.0);
        *(RenderView **)(pBVar11 + 0x74) = this_00;
        (**(code **)(*(int *)pBVar11 + 0x50))(pBVar11,1);
        if (pCVar9 == (ClientConnection *)0x0) {
          std::string::string(asStack_398,"");
          std::string::string(asStack_3c0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_398,0,asStack_3c0);
          ref2::formatString((char *)asStack_38c,"Connection %d not found.",param_1);
          std::operator<<(auStack_168,asStack_38c);
          std::string::~string(asStack_38c);
          ref2::Debug::~Debug(aDStack_188);
          std::string::~string(asStack_3c0);
          std::string::~string(asStack_398);
        }
        ClientConnection::setPlayer(pCVar9,pBVar11);
        if (pCVar9[9] != (ClientConnection)0x0) {
          BFPlayer::setIsConnected(pBVar11,1);
        }
        if (bfMenu != (BfMenu *)0x0) {
          (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11);
          BfMenu::stringToWideString(asStack_380);
          std::operator+(awStack_374,(wchar_t *)asStack_380);
          std::string::string(asStack_368,"JOINED_THE");
          ref2::Locale::getWideLocale(asStack_35c);
          std::operator+(awStack_350,awStack_374,asStack_35c);
          std::operator+(awStack_42c,(wchar_t *)awStack_350);
          std::wstring::~wstring(awStack_350);
          std::wstring::~wstring((wstring *)asStack_35c);
          std::string::~string(asStack_368);
          std::wstring::~wstring(awStack_374);
          std::wstring::~wstring((wstring *)asStack_380);
          if (*(int *)(pBVar11 + 0x8c) == 2) {
            std::string::string(asStack_344,"ALLIED_TEAM");
            ref2::Locale::getWideLocale(asStack_338);
            std::wstring::append(awStack_42c);
            std::wstring::~wstring((wstring *)asStack_338);
            std::string::~string(asStack_344);
            std::wstring::wstring(awStack_32c,awStack_42c);
            BfMenu::outputGameInfoMessage(bfMenu,awStack_32c,*(undefined4 *)(pBVar11 + 0x8c));
            std::wstring::~wstring(awStack_32c);
          }
          else if (*(int *)(pBVar11 + 0x8c) == 1) {
            std::string::string(asStack_320,"AXIS_TEAM");
            ref2::Locale::getWideLocale(asStack_314);
            std::wstring::append(awStack_42c);
            std::wstring::~wstring((wstring *)asStack_314);
            std::string::~string(asStack_320);
            std::wstring::wstring(awStack_308,awStack_42c);
            BfMenu::outputGameInfoMessage(bfMenu,awStack_308,*(undefined4 *)(pBVar11 + 0x8c));
            std::wstring::~wstring(awStack_308);
          }
          std::wstring::~wstring(awStack_42c);
        }
        pEVar1 = *(EventLogger **)(setup + 0x624);
        if (pEVar1 != (EventLogger *)0x0) {
          std::string::string(asStack_2fc,"createPlayer");
          EventLogger::beginEvent(pEVar1,asStack_2fc,(IPlayer *)pBVar11);
          std::string::~string(asStack_2fc);
          std::string::string(asStack_2f0,"name");
          uVar5 = (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11);
          __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(pEVar1,asStack_2f0,uVar5);
          std::string::~string(asStack_2f0);
          std::string::string(asStack_2e4,"is_ai");
          uVar8 = (**(code **)(*(int *)pBVar11 + 0x5c))(pBVar11);
          EventLogger::addEventParam(pEVar1,asStack_2e4,uVar8 & 0xff);
          std::string::~string(asStack_2e4);
          std::string::string(asStack_2d8,"team");
          EventLogger::addEventParam(pEVar1,asStack_2d8,*(int *)(pBVar11 + 0x8c));
          std::string::~string(asStack_2d8);
          EventLogger::endEvent(pEVar1);
        }
      }
      break;
    case 0xd:
      pCVar9 = (ClientConnection *)getClient((int)this);
      if ((pCVar9 != (ClientConnection *)0x0) &&
         (piVar13 = (int *)ClientConnection::getPlayer(pCVar9), piVar13 != (int *)0x0)) {
        GVar18 = (GameEvent)(**(code **)(*piVar13 + 0x48))();
        param_2[0x31] = GVar18;
        std::string::string(asStack_26c,(char *)(param_2 + 0xc));
        cVar17 = changePlayerName(this,(uchar)param_2[0x31],asStack_26c);
        std::string::~string(asStack_26c);
        if (cVar17 != '\0') {
          psVar15 = (string *)(**(code **)(*piVar13 + 0x1c))(piVar13);
          uVar19 = (**(code **)(*piVar13 + 0x48))(piVar13);
          SetPlayerNameEvent::SetPlayerNameEvent((SetPlayerNameEvent *)local_254,uVar19,psVar15);
          (**(code **)(*(int *)this + 0x210))(this,local_254,1);
          local_254[0] = &DAT_0092abdc;
        }
      }
      break;
    case 0xf:
      setConnectionType(this,param_1,param_2[0xc]);
      chokeBandwidth(this);
      break;
    case 0x11:
      std::
      __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
      ::find<unsigned_char>((uchar *)&local_478);
      if ((local_478 != this + 0x11c) &&
         (pCVar9 = *(ClientConnection **)(local_478 + 0x10), pCVar9[8] == (ClientConnection)0x0)) {
        piVar13 = (int *)ClientConnection::getPlayer(pCVar9);
        dVar21 = (double)ref2::io::System::getExactTime();
        *(float *)pCVar9 = (float)dVar21;
        pEVar1 = *(EventLogger **)(setup + 0x624);
        if (pEVar1 != (EventLogger *)0x0) {
          std::string::string(asStack_2c0,"connectPlayer");
          EventLogger::beginEvent(pEVar1,asStack_2c0,(IPlayer *)0x0);
          std::string::~string(asStack_2c0);
          std::string::string(asStack_2b4,"player_id");
          iVar12 = (**(code **)(*piVar13 + 0x48))(piVar13);
          EventLogger::addEventParam(pEVar1,asStack_2b4,iVar12);
          std::string::~string(asStack_2b4);
          EventLogger::endEvent(pEVar1);
        }
      }
      break;
    case 0x12:
      iVar12 = getClient((int)this);
      if (iVar12 != 0) {
        iVar12 = *(int *)(param_2 + 0x19);
        if (iVar12 == 1) {
          castVote(this,1,param_1,param_2[0xc],0,0);
        }
        else if (iVar12 < 1) {
          if (-1 < iVar12) {
            castVote(this,0,param_1,param_2[0xc],0,0);
          }
        }
        else if (iVar12 < 3) {
          castVote(this,2,param_1,param_2[0xc],0,0);
        }
      }
      break;
    case 0x15:
      lVar4 = getClient((int)this);
      if (lVar4 != 0) {
        cVar17 = checkClientCheckSums
                           (this,lVar4,*(undefined4 *)(param_2 + 0x59),
                            *(undefined4 *)(param_2 + 0x5d),*(undefined4 *)(param_2 + 0x61),
                            ((-(ulonglong)*(uint *)(param_2 + 0x55) - 1 |
                             (ulonglong)*(uint *)(param_2 + 0x55) + 1) << 0x20) >> 0x3f);
        if (cVar17 == '\0') {
          local_44c = 0x1b;
          local_48c = local_48c & 0xffffff;
          local_458[2] = param_1;
          std::
          __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
          ::push_back(this + 0x510,local_458 + 2,local_48c);
        }
        else {
          lVar6 = (**(code **)(**(int **)(this + 0x1a4) + 0x94))(*(int **)(this + 0x1a4),param_1);
          if (lVar6 != 0) {
            local_47c = 0x21d;
            if (*(int *)(param_2 + 0x55) != -1) {
              XpackUtils::getXpackProdId(&local_47c);
            }
            pBVar11 = (BFPlayer *)ClientConnection::getPlayer((ClientConnection *)lVar4);
            pBVar11[0x1b8] = (BFPlayer)((byte)(-(ulonglong)(byte)param_2[0x65] >> 0x18) >> 7);
            std::string::string(asStack_278,(char *)(param_2 + 0x66));
            BFPlayer::setStatsChallengeResponse(pBVar11,asStack_278);
            std::string::~string(asStack_278);
            matchmaking::HostMatchmaking::authenticateUser
                      (*(HostMatchmaking **)(*(int *)(bfMenu + 0x4d4) + 8),local_47c,param_1,
                       (uint)lVar6,(char *)((ClientConnection *)lVar4 + 0x138),
                       (char *)(param_2 + 0xc),FUN_003e8a50,this);
          }
        }
      }
      break;
    case 0x26:
      toggleScoutCamera(this,*(ushort *)(param_2 + 0xd),(uchar)param_2[0xc]);
      break;
    case 0x27:
      GVar18 = param_2[0xc];
      if (GVar18 == (GameEvent)0x3) {
        pCVar9 = (ClientConnection *)getClient((int)this);
        if ((pCVar9 != (ClientConnection *)0x0) &&
           (piVar13 = (int *)ClientConnection::getPlayer(pCVar9), piVar13 != (int *)0x0)) {
          (**(code **)(*piVar13 + 0x48))();
          TKPunish((int)this);
        }
      }
      else if (((byte)GVar18 < 3) && (1 < (byte)GVar18)) {
        pCVar9 = (ClientConnection *)getClient((int)this);
        if ((pCVar9 != (ClientConnection *)0x0) &&
           (piVar13 = (int *)ClientConnection::getPlayer(pCVar9), piVar13 != (int *)0x0)) {
          (**(code **)(*piVar13 + 0x48))();
          TKForgive((int)this);
        }
      }
      else {
        sendSimulationMsg(this,param_1,1);
      }
      break;
    case 0x28:
      iVar12 = getClient((int)this);
      if ((iVar12 != 0) &&
         (cVar17 = StringManager::processReceivedEvent
                             (*(StringManager **)(iVar12 + 0x2c),(ChatFragmentEvent *)param_2,
                              param_1), cVar17 == '\0')) {
        local_448[1] = 0xd;
        local_488 = local_488 & 0xffffff;
        local_448[0] = param_1;
        std::
        __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::push_back(this + 0x510,local_448,local_488);
      }
      break;
    case 0x2b:
      iVar12 = getClient((int)this);
      if ((iVar12 != 0) &&
         (cVar17 = PBFragmentManager::processReceivedEvent
                             (*(PBFragmentManager **)(iVar12 + 0x30),(PBFragmentEvent *)param_2),
         cVar17 == '\0')) {
        local_43c = 0xd;
        local_484 = local_484 & 0xffffff;
        local_448[2] = param_1;
        std::
        __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::push_back(this + 0x510,local_448 + 2,local_484);
      }
      break;
    case 0x2f:
      lVar4 = getClient((int)this);
      if (lVar4 != 0) {
        GVar18 = param_2[0xc];
        pCVar9 = (ClientConnection *)lVar4;
        if (GVar18 == (GameEvent)0x0) {
          iVar12 = ClientConnection::getPlayer(pCVar9);
          *(undefined4 *)(iVar12 + 0xa0) = 0;
        }
        else {
          iVar12 = ClientConnection::getPlayer(pCVar9);
          *(uint *)(iVar12 + 0xa0) = (uint)(byte)GVar18;
          GVar18 = param_2[0xd];
          iVar12 = ClientConnection::getPlayer(pCVar9);
          *(uint *)(iVar12 + 0x90) = (uint)(byte)GVar18;
        }
      }
      break;
    case 0x33:
      (**(code **)(*(int *)this + 0x478))(this,param_1);
      break;
    case 0x35:
      sendSimulationMsg(this,param_1,1);
      pCVar9 = (ClientConnection *)getClient((int)this);
      if (pCVar9 != (ClientConnection *)0x0) {
        pCVar9[9] = (ClientConnection)0x1;
        iVar12 = ClientConnection::getPlayer(pCVar9);
        if (iVar12 != 0) {
          pBVar11 = (BFPlayer *)ClientConnection::getPlayer(pCVar9);
          BFPlayer::setIsConnected(pBVar11,1);
        }
        if (pCVar9[0x160] == (ClientConnection)0x0) {
          local_458[1] = 0x1b;
          local_490 = local_490 & 0xffffff;
          local_458[0] = param_1;
          std::
          __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
          ::push_back(this + 0x510,local_458,local_490);
        }
      }
      break;
    case 0x39:
      lVar4 = getClient((int)this);
      if (lVar4 != 0) {
        iVar12 = ClientConnection::getPlayer((ClientConnection *)lVar4);
        if (iVar12 != 0) {
          uVar5 = ClientConnection::getPlayer((ClientConnection *)lVar4);
          (**(code **)(*(int *)this + 0x144))(this,uVar5,param_2[0xd]);
        }
      }
      break;
    case 0x3a:
      iVar10 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      pIVar20 = (IPlayer *)0x0;
      for (iVar12 = *(int *)(iVar10 + 8); iVar12 != iVar10 + 4; iVar12 = *(int *)(iVar12 + 4)) {
        pIVar20 = *(IPlayer **)(iVar12 + 8);
        cVar17 = (**(code **)(*(int *)pIVar20 + 0x54))(pIVar20);
        if (cVar17 == '\0') break;
      }
      if ((iVar12 != iVar10 + 4) &&
         (pCVar9 = (ClientConnection *)getClient((int)this), pCVar9 != (ClientConnection *)0x0)) {
        pBVar11 = (BFPlayer *)ClientConnection::getPlayer(pCVar9);
        iVar12 = (**(code **)(*ref2::world::playerManager + 0x20))();
        if ((pBVar11 != (BFPlayer *)0x0) && ((bfMenu != (BfMenu *)0x0 && (iVar12 != 0)))) {
          if ((param_2[0xe] == (GameEvent)0x0) ||
             (*(int *)(iVar12 + 0x8c) != *(int *)(pBVar11 + 0x8c))) {
            piVar13 = (int *)(**(code **)(*(int *)pBVar11 + 0x3c))(pBVar11);
            puVar14 = (undefined4 *)(**(code **)(*piVar13 + 0x30))();
            cVar17 = closeToPos(0x4051800000000000,this,iVar12,*puVar14,puVar14[1],puVar14[2]);
            if (cVar17 != '\0') {
              menu::Radio::outputLocalMessage
                        (*(Radio **)(menu::hudManager + 0x2c),pBVar11,
                         (uint)*(ushort *)(param_2 + 0xc));
            }
          }
          else {
            menu::Radio::outputRadioMessage
                      (*(Radio **)(menu::hudManager + 0x2c),pBVar11,(uint)*(ushort *)(param_2 + 0xc)
                      );
          }
        }
      }
      (**(code **)(*(int *)this + 0x468))
                (this,param_2[0xf],*(undefined2 *)(param_2 + 0xc),
                 (-(ulonglong)(byte)param_2[0xe] << 0x20) >> 0x3f);
      pEVar1 = *(EventLogger **)(setup + 0x624);
      if (pEVar1 != (EventLogger *)0x0) {
        std::string::string(asStack_2a8,"radioMessage");
        EventLogger::beginEvent(pEVar1,asStack_2a8,pIVar20);
        std::string::~string(asStack_2a8);
        std::string::string(asStack_29c,"message");
        EventLogger::addEventParam(pEVar1,asStack_29c,(uint)*(ushort *)(param_2 + 0xc));
        std::string::~string(asStack_29c);
        std::string::string(asStack_290,"broadcast");
        EventLogger::addEventParam(pEVar1,asStack_290,(uint)(byte)param_2[0xe]);
        std::string::~string(asStack_290);
        EventLogger::endEvent(pEVar1);
      }
      break;
    case 0x3d:
      if (this[0x9c] != (GameServer)0x0) {
        std::string::string(asStack_420,(char *)(param_2 + 0xc));
        cVar17 = std::operator==(asStack_420,this + 0x90);
        if (cVar17 != '\0') {
          std::string::string(asStack_414,(char *)(param_2 + 0x14));
          std::operator+(asStack_284,(char *)asStack_414);
          (**(code **)(*ref2::io::mainConsole + 8))
                    (ref2::io::mainConsole,asStack_284,&ref2::io::Console::ignoredString_,0,0,0,0,0)
          ;
          std::string::~string(asStack_284);
          std::string::~string(asStack_414);
        }
        std::string::~string(asStack_420);
      }
      break;
    case 0x3e:
      pCVar9 = (ClientConnection *)getClient((int)this);
      if ((pCVar9 != (ClientConnection *)0x0) &&
         (lVar4 = ClientConnection::getPlayer(pCVar9), lVar4 != 0)) {
        (**(code **)(*(int *)this + 0xe4))(this,lVar4,param_2[0xc]);
      }
    }
    std::string::~string((string *)&local_438);
  }
  return 1;
}


