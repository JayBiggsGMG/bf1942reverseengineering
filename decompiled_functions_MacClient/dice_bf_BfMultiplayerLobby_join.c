/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::join
 * Entry: 0054185c
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::join() */

void __thiscall dice::bf::BfMultiplayerLobby::join(BfMultiplayerLobby *this)

{
  int iVar1;
  JoinMatchmaking *pJVar2;
  char cVar3;
  undefined8 uVar4;
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [12];
  string asStack_364 [12];
  Debug aDStack_358 [32];
  ostream aoStack_338 [120];
  Debug aDStack_2c0 [32];
  ostream aoStack_2a0 [120];
  undefined1 auStack_228 [260];
  char acStack_124 [292];
  
  _GetCurrentDirectoryA(0x104,auStack_228);
  _sprintf(acStack_124,"%s/MultiplayerServers/",auStack_228);
  std::string::string(asStack_3d0,acStack_124);
  if (*(int *)(this + 4) == 0) {
    uVar4 = 10;
    iVar1 = *(int *)(*(int *)(menu::menuManager + 0xc) + 0x18);
    if (iVar1 == 3) {
      uVar4 = 0xf;
    }
    else if (iVar1 < 3) {
      if (iVar1 == 1) {
        uVar4 = 5;
      }
      else if (0 < iVar1) {
        uVar4 = 10;
      }
    }
    else if (iVar1 < 5) {
      uVar4 = 0x19;
    }
    std::string::string(asStack_3c4,"bfield1942");
    std::string::string(asStack_3b8,"bfield1942mac");
    XpackUtils::getXpackEngineName(asStack_3b8);
    pJVar2 = operator_new(0x4c);
    if (pJVar2 != (JoinMatchmaking *)0x0) {
      std::string::string(asStack_3ac,asStack_3b8);
      std::string::string(asStack_3a0,asStack_3c4);
      matchmaking::JoinMatchmaking::JoinMatchmaking
                (pJVar2,bfNewServerData,bfServerStateChanged,this,uVar4,asStack_3a0,asStack_3ac);
    }
    *(JoinMatchmaking **)(this + 4) = pJVar2;
    if (pJVar2 != (JoinMatchmaking *)0x0) {
      std::string::~string(asStack_3a0);
      std::string::~string(asStack_3ac);
    }
    std::string::string(asStack_388,"gamespy");
    cVar3 = matchmaking::JoinMatchmaking::addBackendService
                      (*(JoinMatchmaking **)(this + 4),asStack_388);
    std::string::~string(asStack_388);
    if (cVar3 == '\0') {
      std::string::string(asStack_37c,"");
      std::string::string(asStack_394,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_358,4,asStack_37c,0,asStack_394);
      std::operator<<(aoStack_338,"Failed to add backend service: gamespy");
      ref2::Debug::~Debug(aDStack_358);
      std::string::~string(asStack_394);
      std::string::~string(asStack_37c);
    }
    std::string::string(asStack_370,"lan");
    cVar3 = matchmaking::JoinMatchmaking::addBackendService
                      (*(JoinMatchmaking **)(this + 4),asStack_370);
    std::string::~string(asStack_370);
    if (cVar3 == '\0') {
      std::string::string(asStack_364,"");
      std::string::string(asStack_394,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2c0,4,asStack_364,0,asStack_394);
      std::operator<<(aoStack_2a0,"Failed to add backend service: lan");
      ref2::Debug::~Debug(aDStack_2c0);
      std::string::~string(asStack_394);
      std::string::~string(asStack_364);
    }
    std::string::~string(asStack_3b8);
    std::string::~string(asStack_3c4);
  }
  std::string::~string(asStack_3d0);
  return;
}


