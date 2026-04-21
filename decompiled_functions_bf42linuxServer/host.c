// Original: host
// Cleaned: host
// Address: 0x08052DA0


/* dice::bf::BfMultiplayerLobby::host(std::string) */

void __thiscall dice::bf::BfMultiplayerLobby::host(BfMultiplayerLobby *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  HostMatchmaking *this_00;
  allocator *paVar4;
  allocator *extraout_EDX;
  allocator *extraout_EDX_00;
  allocator *extraout_EDX_01;
  uint uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  uint local_5e8;
  uint local_5e4;
  int local_5e0;
  int local_5dc [4];
  allocator local_5cc [16];
  int local_5bc [4];
  allocator local_5ac [16];
  Debug local_59c [16];
  ostream local_58c [224];
  undefined1 *local_4ac;
  undefined1 *local_49c [4];
  int local_48c [4];
  allocator local_47c [16];
  int local_46c [4];
  int local_45c [4];
  char local_44c [560];
  char local_21c [524];
  
  getcwd(local_21c,0x200);
  sprintf(local_44c,"%s/MultiplayerServers/",local_21c);
  std::string::string((string *)local_45c,local_44c,(allocator *)local_46c);
  if (*(int *)(this + 8) == 0) {
    this_00 = operator_new(0x90);
    std::string::string((string *)local_46c,"bfield1942",local_47c);
    std::string::string((string *)local_48c,"bfield1942",(allocator *)local_49c);
    matchmaking::HostMatchmaking::HostMatchmaking
              (this_00,bfBasicCallback,bfInfoCallback,bfPlayersCallback,bfTeamsCallback,
               bfRulesCallback,this,(string *)local_48c,(string *)local_46c);
    *(HostMatchmaking **)(this + 8) = this_00;
    LOCK();
    piVar1 = (int *)(local_48c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_46c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_46c[0] + -0xc));
    }
    local_5e4 = 22000;
    local_5e8 = 23000;
    if (*(uint *)(setup + 0x340) != 0) {
      local_5e4 = *(uint *)(setup + 0x340);
    }
    uVar5 = 23000;
    if (*(uint *)(setup + 0x344) != 0) {
      local_5e8 = *(uint *)(setup + 0x348);
      uVar5 = *(uint *)(setup + 0x344);
    }
    LOCK();
    UNLOCK();
    local_4ac = &DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 2;
    UNLOCK();
    local_49c[0] = &DAT_0871273c;
    local_5e0 = -1;
    XpackUtils::getXpackProdId(&local_5e0);
    std::string::string((string *)local_5bc,"gamespy",local_5ac);
    cVar3 = matchmaking::HostMatchmaking::addBackendService
                      (*(HostMatchmaking **)(this + 8),(string *)local_5bc,param_2,uVar5,local_5e0);
    paVar4 = (allocator *)(local_5bc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_5bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
      paVar4 = extraout_EDX_01;
    }
    if (cVar3 != '\x01') {
      std::string::string((string *)local_48c,"",local_47c);
      paVar7 = local_5cc;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_46c,"",paVar7);
      ref2::Debug::Debug(local_59c,4,(string *)local_46c,0,local_48c,puVar6,paVar7,paVar4);
      std::operator<<(local_58c,"Failed to add backend service: gamespy");
      ref2::Debug::~Debug(local_59c);
      LOCK();
      piVar1 = (int *)(local_46c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_46c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_48c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_48c[0] + -0xc));
      }
    }
    std::string::string((string *)local_5dc,"lan",local_5cc);
    cVar3 = matchmaking::HostMatchmaking::addBackendService
                      (*(HostMatchmaking **)(this + 8),(string *)local_5dc,param_2,local_5e4,
                       local_5e0);
    paVar4 = (allocator *)(local_5dc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_5dc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
      paVar4 = extraout_EDX_00;
    }
    if (cVar3 != '\x01') {
      std::string::string((string *)local_5bc,"",local_5ac);
      paVar7 = local_47c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_48c,"",paVar7);
      ref2::Debug::Debug(local_59c,4,local_48c,0,local_5bc,puVar6,paVar7,paVar4);
      std::operator<<(local_58c,"Failed to add backend service: lan");
      ref2::Debug::~Debug(local_59c);
      LOCK();
      piVar1 = (int *)(local_48c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_48c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5bc[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5bc[0] + -0xc));
      }
    }
    std::string::string((string *)local_5dc,"ase",local_5cc);
    cVar3 = matchmaking::HostMatchmaking::addBackendService
                      (*(HostMatchmaking **)(this + 8),(string *)local_5dc,param_2,local_5e8,
                       local_5e0);
    paVar4 = (allocator *)(local_5dc[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_5dc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
      paVar4 = extraout_EDX;
    }
    if (cVar3 != '\x01') {
      std::string::string((string *)local_5bc,"",local_5ac);
      paVar7 = local_47c;
      puVar6 = &DAT_08663f96;
      std::string::string((string *)local_48c,"",paVar7);
      ref2::Debug::Debug(local_59c,4,local_48c,0,local_5bc,puVar6,paVar7,paVar4);
      std::operator<<(local_58c,"Failed to add backend service: ase");
      ref2::Debug::~Debug(local_59c);
      LOCK();
      piVar1 = (int *)(local_48c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_48c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5bc[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5bc[0] + -0xc));
      }
    }
    LOCK();
    piVar1 = (int *)(local_49c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_49c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4ac + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4ac + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_45c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_45c[0] + -0xc));
  }
  return;
}

