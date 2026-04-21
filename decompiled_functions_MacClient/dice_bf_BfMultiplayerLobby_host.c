/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::host
 * Entry: 00541b04
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::host(std::string) */

void __thiscall dice::bf::BfMultiplayerLobby::host(BfMultiplayerLobby *this,undefined8 param_2)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_3e0;
  string asStack_3dc [12];
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  string asStack_3b8 [12];
  string asStack_3ac [12];
  string asStack_3a0 [12];
  string asStack_394 [12];
  string asStack_388 [12];
  string asStack_37c [12];
  string asStack_370 [16];
  Debug aDStack_360 [32];
  ostream aoStack_340 [120];
  Debug aDStack_2c8 [32];
  ostream aoStack_2a8 [120];
  undefined1 auStack_230 [260];
  char acStack_12c [300];
  
  _GetCurrentDirectoryA(0x104,auStack_230);
  _sprintf(acStack_12c,"%s/MultiplayerServers/",auStack_230);
  std::string::string(asStack_3dc,acStack_12c);
  if (*(int *)(this + 8) == 0) {
    pvVar1 = operator_new(0xc0);
    if (pvVar1 != (void *)0x0) {
      std::string::string(asStack_3b8,"bfield1942");
      std::string::string(asStack_3ac,"bfield1942");
      __ZN4dice11matchmaking15HostMatchmakingC1EPFvPvS2_ES4_S4_S4_S4_S2_RKSsS7_
                (pvVar1,bfBasicCallback,bfInfoCallback,bfPlayersCallback,bfTeamsCallback,
                 bfRulesCallback,this,asStack_3ac);
    }
    *(void **)(this + 8) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      std::string::~string(asStack_3ac);
      std::string::~string(asStack_3b8);
    }
    iVar3 = 22000;
    if (*(int *)(setup + 0x49c) != 0) {
      iVar3 = *(int *)(setup + 0x49c);
    }
    iVar4 = 23000;
    if (*(int *)(setup + 0x4a0) != 0) {
      iVar4 = *(int *)(setup + 0x4a0);
    }
    local_3d0 = 0;
    local_3cc = 0;
    local_3c8 = 0;
    local_3c4 = 0;
    local_3c0 = 0;
    local_3bc = 0;
    local_3e0 = -1;
    XpackUtils::getXpackProdId(&local_3e0);
    std::string::string(asStack_394,"gamespy");
    cVar2 = __ZN4dice11matchmaking15HostMatchmaking17addBackendServiceERKSsS4_ji
                      (*(undefined4 *)(this + 8),asStack_394,param_2,iVar4,local_3e0);
    std::string::~string(asStack_394);
    if (cVar2 == '\0') {
      std::string::string(asStack_388,"");
      std::string::string(asStack_3a0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_360,4,asStack_388,0,asStack_3a0);
      std::operator<<(aoStack_340,"Failed to add backend service: gamespy");
      ref2::Debug::~Debug(aDStack_360);
      std::string::~string(asStack_3a0);
      std::string::~string(asStack_388);
    }
    std::string::string(asStack_37c,"lan");
    cVar2 = __ZN4dice11matchmaking15HostMatchmaking17addBackendServiceERKSsS4_ji
                      (*(undefined4 *)(this + 8),asStack_37c,param_2,iVar3,local_3e0);
    std::string::~string(asStack_37c);
    if (cVar2 == '\0') {
      std::string::string(asStack_370,"");
      std::string::string(asStack_3a0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2c8,4,asStack_370,0,asStack_3a0);
      std::operator<<(aoStack_2a8,"Failed to add backend service: lan");
      ref2::Debug::~Debug(aDStack_2c8);
      std::string::~string(asStack_3a0);
      std::string::~string(asStack_370);
    }
    std::string::~string((string *)&local_3c4);
    std::string::~string((string *)&local_3d0);
  }
  std::string::~string(asStack_3dc);
  return;
}


