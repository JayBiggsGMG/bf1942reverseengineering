/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::processReceivedPackets
 * Entry: 003eb3a0
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::GameServer::processReceivedPackets() */

void __thiscall dice::bf::GameServer::processReceivedPackets(GameServer *this)

{
  int *piVar1;
  undefined4 uVar2;
  GameEventManager *this_00;
  EventLogger *this_01;
  int iVar3;
  GameServer *pGVar13;
  int iVar4;
  ClientConnection *pCVar5;
  uint uVar6;
  char cVar10;
  GameEvent *pGVar7;
  char *pcVar8;
  IPlayer *pIVar9;
  int iVar11;
  int iVar12;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  int local_278;
  int local_274;
  int local_270 [3];
  undefined4 local_264;
  int local_260 [3];
  undefined4 local_254;
  undefined1 local_250;
  ClientConnection *local_24c;
  int local_248 [3];
  undefined4 local_23c;
  pair apStack_238 [8];
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  Setup aSStack_1dc [12];
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  undefined *local_1b8 [16];
  undefined *local_178 [12];
  undefined *local_148 [13];
  undefined *local_114 [13];
  Debug aDStack_e0 [32];
  undefined1 auStack_c0 [192];
  
  _pGVar13 = (GameServer *)(longlong)(int)this;
  if (*(int *)(this + 0x1a4) != 0) {
    do {
      iVar4 = receive(this,&local_278);
      if (iVar4 == 10) {
        local_248[1] = 10;
        local_248[0] = local_278;
        local_280 = local_280 & 0xffffff;
        std::
        __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::push_back((undefined8)(_pGVar13 + 0x510),local_248,local_280);
      }
      else if (iVar4 < 10) {
        if (iVar4 == 1) {
          pCVar5 = operator_new(0x16c);
          if (pCVar5 == (ClientConnection *)0x0) {
            std::string::string(asStack_20c,"");
            std::string::string(asStack_218,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_20c,0,asStack_218);
            ref2::formatString((char *)asStack_200,"Failed to create client connection");
            std::operator<<(auStack_c0,asStack_200);
            std::string::~string(asStack_200);
            ref2::Debug::~Debug(aDStack_e0);
            std::string::~string(asStack_218);
            std::string::~string(asStack_20c);
          }
          else {
            ClientConnection::ClientConnection(pCVar5);
          }
          ClientConnection::setConnectionId(pCVar5,local_278);
          local_250 = (undefined1)local_278;
          local_24c = pCVar5;
          std::
          __tree_deleter<std::pair<unsigned_char_const,unsigned_long>,std::__base_value_compare<unsigned_char,unsigned_long,std::less<unsigned_char>>,std::allocator<std::pair<unsigned_char_const,unsigned_long>>>
          ::insert_one(apStack_238);
          Setup::getGameId();
          Setup::getModId();
          Setup::getMapId(aSStack_1dc);
          __ZN4dice2bf15ServerInfoEventC1ERKSsS4_S4_(local_1b8,asStack_1f4,asStack_1e8,aSStack_1dc);
          GameEventManager::addEvent
                    (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_1b8);
          local_1b8[0] = &DAT_0092abdc;
          std::string::~string((string *)aSStack_1dc);
          std::string::~string(asStack_1e8);
          std::string::~string(asStack_1f4);
          Setup::getServerName();
          ServerInfoEvent2::ServerInfoEvent2((ServerInfoEvent2 *)local_178,asStack_1d0);
          GameEventManager::addEvent
                    (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_178);
          local_178[0] = &DAT_0092abdc;
          std::string::~string(asStack_1d0);
          local_230 = 0;
          local_22c = 0;
          local_228 = 0;
          cVar10 = XpackUtils::getXpackStringFromMapModId((string *)&local_230);
          if (cVar10 == '\0') {
            pcVar8 = (char *)ClientConnection::initChallengeString(pCVar5,(char *)0x0);
            ChallengeEvent::ChallengeEvent
                      ((ChallengeEvent *)local_114,pcVar8,(string *)&local_230,-1,(char *)0x0);
            GameEventManager::addEvent
                      (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_114);
            local_114[0] = &DAT_0092abdc;
          }
          else {
            local_274 = 0x2c9;
            XpackUtils::getXpackProdId(&local_274);
            pcVar8 = (char *)ClientConnection::initChallengeString(pCVar5,(char *)0x0);
            ChallengeEvent::ChallengeEvent
                      ((ChallengeEvent *)local_148,pcVar8,(string *)&local_230,local_274,(char *)0x0
                      );
            GameEventManager::addEvent
                      (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_148);
            local_148[0] = &DAT_0092abdc;
          }
          setConnectionType(_pGVar13,local_278,0);
          chokeBandwidth(this);
          std::string::~string((string *)&local_230);
        }
        else if (((iVar4 < 1) && (-1 < iVar4)) &&
                (pCVar5 = (ClientConnection *)getClient((int)this),
                pCVar5 != (ClientConnection *)0x0)) {
          ClientConnection::processReceivedPacket(pCVar5);
          piVar1 = *(int **)(pCVar5 + 0x1c);
          uVar2 = *(undefined4 *)(pCVar5 + 0x80);
          if (((piVar1 != (int *)0x0) &&
              (uVar6 = (**(code **)(*piVar1 + 0xc))(piVar1),
              (((ulonglong)(byte)pCVar5[0x68] << 0x20) >> 0x21 & 0x3f &
              (ulonglong)(uint)(1 << (uVar6 & 0x3f))) != 0)) &&
             (cVar10 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar2), cVar10 == '\0')) {
            local_270[1] = 0x1d;
            local_270[0] = local_278;
            local_290 = local_290 & 0xffffff;
            std::
            __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
            ::push_back((undefined8)(_pGVar13 + 0x510),local_270,local_290);
          }
          this_00 = *(GameEventManager **)(pCVar5 + 0x20);
          if ((this_00 != (GameEventManager *)0x0) &&
             (uVar6 = (**(code **)(*(int *)this_00 + 0xc))(this_00),
             (((ulonglong)(byte)pCVar5[0x68] << 0x20) >> 0x21 & 0x3f &
             (ulonglong)(uint)(1 << (uVar6 & 0x3f))) != 0)) {
            cVar10 = (**(code **)(*(int *)this_00 + 0x14))(this_00,uVar2);
            if (cVar10 == '\0') {
              local_264 = 0x1d;
              local_270[2] = local_278;
              local_28c = local_28c & 0xffffff;
              std::
              __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
              ::push_back((undefined8)(_pGVar13 + 0x510),local_270 + 2,local_28c);
            }
            while (pGVar7 = (GameEvent *)GameEventManager::getNextRcvdEvent(this_00),
                  pGVar7 != (GameEvent *)0x0) {
              handleGameEventManagerEvent(this,local_278,pGVar7);
              if (pGVar7 != (GameEvent *)0x0) {
                (**(code **)(*(int *)pGVar7 + 8))(pGVar7);
              }
            }
          }
          piVar1 = *(int **)(pCVar5 + 0x24);
          if (((piVar1 != (int *)0x0) &&
              (uVar6 = (**(code **)(*piVar1 + 0xc))(piVar1),
              (((ulonglong)(byte)pCVar5[0x68] << 0x20) >> 0x21 & 0x3f &
              (ulonglong)(uint)(1 << (uVar6 & 0x3f))) != 0)) &&
             (cVar10 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar2), cVar10 == '\0')) {
            local_260[1] = 0x1d;
            local_260[0] = local_278;
            local_288 = local_288 & 0xffffff;
            std::
            __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
            ::push_back((undefined8)(_pGVar13 + 0x510),local_260,local_288);
          }
          piVar1 = *(int **)(pCVar5 + 0x28);
          if (((piVar1 != (int *)0x0) &&
              (uVar6 = (**(code **)(*piVar1 + 0xc))(piVar1),
              (((ulonglong)(byte)pCVar5[0x68] << 0x20) >> 0x21 & 0x3f &
              (ulonglong)(uint)(1 << (uVar6 & 0x3f))) != 0)) &&
             (cVar10 = (**(code **)(*piVar1 + 0x14))(piVar1,uVar2), cVar10 == '\0')) {
            local_254 = 0x1d;
            local_260[2] = local_278;
            local_284 = local_284 & 0xffffff;
            std::
            __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
            ::push_back((undefined8)(_pGVar13 + 0x510),local_260 + 2,local_284);
          }
        }
      }
      else if (iVar4 == 0xd) {
        local_23c = 0xd;
        local_248[2] = local_278;
        local_27c = local_27c & 0xffffff;
        std::
        __vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
        ::push_back((undefined8)(_pGVar13 + 0x510),local_248 + 2,local_27c);
      }
    } while (iVar4 != 8);
    iVar4 = *(int *)(this + 0x514);
    if (0 < iVar4) {
      iVar11 = 0;
      for (iVar12 = 0; iVar12 < iVar4; iVar12 = iVar12 + 1) {
        iVar3 = *(int *)(iVar11 + *(int *)(this + 0x510));
        uVar6 = *(uint *)(*(int *)(this + 0x510) + iVar11 + 4);
        pIVar9 = (IPlayer *)getPlayer((int)this);
        local_224 = 0;
        local_220 = 0;
        local_21c = 0;
        if (pIVar9 != (IPlayer *)0x0) {
          std::string::assign((string *)&local_224,(string *)(pIVar9 + 0x1bc));
          this_01 = *(EventLogger **)(setup + 0x624);
          if (this_01 != (EventLogger *)0x0) {
            std::string::string(asStack_1c4,"disconnectPlayer");
            EventLogger::beginEvent(this_01,asStack_1c4,pIVar9);
            std::string::~string(asStack_1c4);
            EventLogger::endEvent(this_01);
          }
          if (pIVar9[0x89] != (IPlayer)0x0) {
            killPlayer(_pGVar13,pIVar9,0);
          }
          (**(code **)(*(int *)this + 0x70))((undefined8)_pGVar13,pIVar9,0);
          destroyObject(this,(uint)*(ushort *)(*(int *)(*(int *)(pIVar9 + 0x84) + 0x68) + 4));
          (**(code **)(*(int *)this + 0x46c))((undefined8)_pGVar13,pIVar9);
        }
        closeClientConnection(this,iVar3,uVar6,(string *)&local_224);
        std::string::~string((string *)&local_224);
        iVar11 = iVar11 + 8;
      }
      if (*(int *)(this + 0x514) != 0) {
        *(undefined4 *)(this + 0x514) = 0;
      }
    }
    ref2::io::NetServer::processPunkBusterPackets(*(NetServer **)(this + 0x1a4));
  }
  return;
}


