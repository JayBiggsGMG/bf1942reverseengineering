// Original: startHostGame
// Cleaned: startHostGame
// Address: 0x080CB0F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Setup::startHostGame(std::string const&, int, int, int, float, float, float, float,
   float, float, int, int, std::string, bool) */

void dice::bf::Setup::startHostGame
               (Setup *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  allocator *paVar2;
  undefined4 uVar3;
  code *pcVar4;
  bf *this;
  allocator *paVar5;
  char cVar6;
  undefined1 uVar7;
  string *psVar8;
  int iVar9;
  string *extraout_ECX;
  string *extraout_ECX_00;
  allocator *extraout_ECX_01;
  string *extraout_ECX_02;
  string *psVar10;
  string *psVar11;
  undefined1 *puVar12;
  string **ppsVar13;
  Setup *unaff_ESI;
  undefined8 uVar14;
  undefined1 in_stack_0000003c;
  string *psVar15;
  string **ppsVar16;
  string *psStack_340;
  string *local_33c;
  undefined1 local_335;
  double local_334;
  Debug local_32c [16];
  ostream local_31c [224];
  int local_23c [4];
  ostream local_22c [224];
  string *local_14c [4];
  string *local_13c [4];
  string *local_12c [4];
  allocator local_11c [16];
  string *local_10c [4];
  allocator local_fc [16];
  string *local_ec [4];
  allocator local_dc [16];
  string *local_cc [4];
  allocator local_bc [16];
  string *local_ac [4];
  allocator local_9c [16];
  string *local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  allocator local_5c [16];
  string *local_4c [4];
  string *local_3c [4];
  string *local_2c [7];
  
  local_335 = in_stack_0000003c;
  if (param_1[0x94] != (Setup)0x0) {
    return;
  }
  if ((param_1[0x216] != (Setup)0x0) || (param_1[0x1b4] == (Setup)0x0)) {
    ref2::world::Emitter::mDebugNoParticles = 1;
  }
  cVar6 = usePriorityDaemon(param_1);
  psStack_340 = extraout_ECX;
  if (cVar6 != '\0') {
    requestLoadPriority(param_1);
    psStack_340 = extraout_ECX_02;
    unaff_ESI = param_1;
  }
  ppsVar13 = &local_33c;
  std::string::string((string *)local_2c,"",(allocator *)local_3c);
  ppsVar16 = local_2c;
  loadWorld();
  LOCK();
  psVar8 = local_2c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    psStack_340 = local_2c[0];
    ppsVar16 = local_4c;
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  this = CID_GameServer;
  *(undefined4 *)(param_1 + 0x15c) = 2;
  setGame(this,(uint)ppsVar16);
  cVar6 = (**(code **)(*game + 0xc))();
  if (cVar6 == '\0') {
    return;
  }
  psStack_340 = (string *)unaff_ESI;
  uVar14 = (**(code **)(*game + 8))();
  psVar8 = (string *)uVar14;
  if (psVar8 == (string *)0x0) {
    psStack_340 = (string *)((ulonglong)uVar14 >> 0x20);
    std::string::string((string *)local_23c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    ref2::Debug::Debug(local_32c,4,(string *)local_13c,0);
    std::operator<<(local_31c,"server not started");
    ref2::Debug::~Debug(local_32c);
    LOCK();
    psVar8 = local_13c[0] + -4;
    iVar9 = *(int *)psVar8;
    *(int *)psVar8 = *(int *)psVar8 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_13c[0];
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_23c[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (0 < iVar9) goto LAB_080cb9c3;
    puVar12 = &stack0xfffffcb8;
    psStack_340 = (string *)local_23c;
    goto LAB_080cbaa1;
  }
  (**(code **)(*(int *)psVar8 + 0x8c))(psVar8,param_5 * 0x3c,param_4,2);
  psVar10 = (string *)(param_1 + 0x17c);
  std::string::assign(psVar10);
  (**(code **)(*(int *)psVar8 + 0x80))();
  if (menu::levelManager != (allocator *)0x0) {
    psVar10 = (string *)0x0;
    local_33c = (string *)getCurrentLevel(setup);
    paVar2 = menu::levelManager + 8;
    local_4c[0] = (string *)**(int **)(menu::levelManager + 8);
    local_3c[0] = *(string **)(menu::levelManager + 8);
    psStack_340 = (string *)menu::levelManager;
    if (local_4c[0] != local_3c[0]) {
      do {
        psVar10 = *(string **)(local_4c[0] + 8);
        std::string::string((string *)local_3c,psVar10 + 4);
        iVar9 = ref2::compareIgnoreCase((string *)local_3c,local_33c);
        if (iVar9 == 0) {
          LOCK();
          psVar15 = local_3c[0] + -4;
          psStack_340 = *(string **)psVar15;
          *(int *)psVar15 = *(int *)psVar15 + -1;
          UNLOCK();
          if ((int)psStack_340 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
          }
          break;
        }
        psStack_340 = local_3c[0] + -0xc;
        LOCK();
        psVar15 = local_3c[0] + -4;
        psVar11 = *(string **)psVar15;
        *(int *)psVar15 = *(int *)psVar15 + -1;
        UNLOCK();
        if ((int)psVar11 < 1) {
          paVar5 = (allocator *)psStack_340;
          psStack_340 = psVar11;
          std::string::_Rep::_M_destroy(paVar5);
          psStack_340 = (string *)extraout_ECX_01;
        }
        local_4c[0] = *(string **)local_4c[0];
        local_3c[0] = *(string **)paVar2;
      } while (local_4c[0] != local_3c[0]);
    }
    *(string **)menu::levelManager = psVar10;
  }
  psStack_340 = psVar10;
  (**(code **)(*(int *)psVar8 + 0x194))();
  (**(code **)(*(int *)psVar8 + 0x1a0))();
  (**(code **)(*(int *)psVar8 + 0xc4))();
  (**(code **)(*(int *)psVar8 + 0xdc))();
  (**(code **)(*(int *)psVar8 + 0x130))();
  (**(code **)(*(int *)psVar8 + 0x138))();
  (**(code **)(*(int *)psVar8 + 0x108))();
  (**(code **)(*(int *)psVar8 + 0xa8))();
  (**(code **)(*(int *)psVar8 + 0xb0))();
  (**(code **)(*game + 0x11c))();
  psVar10 = *(string **)(param_1 + 0x3c8);
  psVar15 = psVar8;
  (**(code **)(*(int *)psVar8 + 0x2f4))();
  (**(code **)(*(int *)psVar8 + 0x100))();
  ref2::world::FreeCamera::m_enableFreeCamera = local_335;
  psStack_340 = *(string **)(param_1 + 0x204);
  switch(psStack_340) {
  default:
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"",local_11c);
    ref2::Debug::Debug((Debug *)local_23c,4,local_12c,0);
    std::operator<<(local_22c,"The game type is not defined and is not default (GPM_CQ).");
    ref2::Debug::~Debug((Debug *)local_23c);
    LOCK();
    psVar10 = local_12c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_12c[0];
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = (string *)0xffffffff;
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    goto LAB_080cb395;
  case (string *)0x1:
    std::string::string((string *)local_4c,"ctf.con",(allocator *)local_3c);
    (**(code **)(*(int *)psVar8 + 0x88))();
    LOCK();
    psVar11 = local_4c[0] + -4;
    iVar9 = *(int *)psVar11;
    *(int *)psVar11 = *(int *)psVar11 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = psVar10;
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    iVar9 = *game;
    psStack_340 = psVar15;
    break;
  case (string *)0x2:
    std::string::string((string *)local_4c,"conquest.con",(allocator *)local_3c);
    (**(code **)(*(int *)psVar8 + 0x88))();
    LOCK();
    psVar15 = local_4c[0] + -4;
    psStack_340 = *(string **)psVar15;
    *(int *)psVar15 = *(int *)psVar15 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    iVar9 = *game;
    psStack_340 = psVar10;
    break;
  case (string *)0x3:
    psStack_340 = psVar15;
    std::string::string((string *)local_4c,"tdm.con",(allocator *)local_3c);
    (**(code **)(*(int *)psVar8 + 0x88))();
    LOCK();
    psVar10 = local_4c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      psStack_340 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    iVar9 = *game;
    break;
  case (string *)0x4:
    std::string::string((string *)local_4c,"",(allocator *)local_3c);
    std::string::string((string *)local_2c,"",local_5c);
    std::string::string((string *)local_6c,"",local_7c);
    std::string::string((string *)local_8c,"",local_9c);
    std::string::string((string *)local_ac,"",local_bc);
    std::string::string((string *)local_cc,"",local_dc);
    std::string::string((string *)local_ec,"",local_fc);
    std::string::string((string *)local_10c,"",local_11c);
    std::string::string((string *)local_12c,"Bf1942/Game/AIDefault.con",(allocator *)local_13c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,local_12c,local_10c,local_ec,(string *)local_cc,
               (string *)local_ac,local_8c,local_6c);
    LOCK();
    psVar10 = local_12c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_10c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_ec[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    psVar10 = local_cc[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_cc[0];
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    psVar10 = local_ac[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    psVar10 = local_8c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    psStack_340 = (string *)*piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_2c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_4c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      psStack_340 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"",local_11c);
    std::string::string((string *)local_10c,"",local_fc);
    std::string::string((string *)local_ec,"",local_dc);
    std::string::string((string *)local_cc,"",local_bc);
    std::string::string((string *)local_ac,"",local_9c);
    std::string::string((string *)local_8c,"",local_7c);
    std::string::string((string *)local_6c,"",local_5c);
    std::string::string((string *)local_4c,"Bf1942/Game/AIBehaviours.con",(allocator *)local_3c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,local_4c,local_6c,local_8c,(string *)local_ac,
               (string *)local_cc,local_ec,local_10c);
    LOCK();
    psVar10 = local_4c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = (string *)local_cc;
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    psStack_340 = (string *)*piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_8c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_8c[0];
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_ac[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_ac[0];
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    psVar10 = local_cc[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_cc[0];
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    psVar10 = local_ec[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_ec[0];
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
    }
    LOCK();
    psVar10 = local_10c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_10c[0];
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_12c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      psStack_340 = local_12c[0];
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_14c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      psStack_340 = (string *)local_cc;
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
      psStack_340 = extraout_ECX_00;
    }
    std::string::string((string *)local_14c,"coop.con",(allocator *)local_13c);
    (**(code **)(*(int *)psVar8 + 0x88))();
    LOCK();
    psVar10 = local_14c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    psStack_340 = (string *)local_cc;
    (**(code **)(*game + 0x80))();
    if (ai::IAIMain::instance != (int *)0x0) {
      local_334 = (double)*(int *)(param_1 + 0x2b8);
      psStack_340 = (string *)0xffffffff;
      (**(code **)(*ai::IAIMain::instance + 0x58))();
    }
    goto LAB_080cb395;
  case (string *)0x5:
    std::string::string((string *)local_14c,"ObjectiveMode.con",(allocator *)local_13c);
    (**(code **)(*(int *)psVar8 + 0x88))();
    LOCK();
    psVar10 = local_14c[0] + -4;
    psStack_340 = *(string **)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if ((int)psStack_340 < 1) {
      psStack_340 = (string *)std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    iVar9 = *game;
  }
  (**(code **)(iVar9 + 0x80))();
LAB_080cb395:
  readContentCrc32File(param_1);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  uVar3 = *(undefined4 *)(param_1 + 800);
  std::string::string((string *)local_12c,(string *)(param_1 + 0x31c));
  uVar7 = (**(code **)(*(int *)psVar8 + 0x78))(psVar8,local_12c,uVar3,local_14c);
  psVar11 = (string *)(CONCAT31((int3)((uint)uVar3 >> 8),uVar7) ^ 1);
  LOCK();
  psVar10 = local_12c[0] + -4;
  psVar15 = *(string **)psVar10;
  *(int *)psVar10 = *(int *)psVar10 + -1;
  UNLOCK();
  if ((int)psVar15 < 1) {
    psStack_340 = psVar15;
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  psVar10 = local_14c[0] + -4;
  iVar9 = *(int *)psVar10;
  *(int *)psVar10 = *(int *)psVar10 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    psStack_340 = local_14c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  if ((char)psVar11 != '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  psStack_340 = psVar11;
  (**(code **)(*(int *)psVar8 + 0x280))();
  psStack_340 = *(string **)(param_1 + 0x2c4);
  if (0 < (int)psStack_340) {
    psStack_340 = (string *)param_1;
    psStack_340 = (string *)(**(code **)(*(int *)psVar8 + 0x288))();
  }
  (**(code **)(*(int *)psVar8 + 0xf0))();
  BfMultiplayerLobby::host(m_lobby);
  LOCK();
  psVar10 = local_14c[0] + -4;
  iVar9 = *(int *)psVar10;
  *(int *)psVar10 = *(int *)psVar10 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  *(undefined4 *)(*(int *)(m_lobby + 8) + 0x18) = *(undefined4 *)(param_1 + 800);
  if (param_1[0x2a8] == (Setup)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"BFMainNewRend/Setup.cpp",local_11c);
    ref2::Debug::Debug((Debug *)local_23c,5,local_12c,0x14e6,local_14c);
    std::operator<<(local_22c,"Setting up LAN host for local game");
    ref2::Debug::~Debug((Debug *)local_23c);
    LOCK();
    psVar10 = local_12c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"gamespy",(allocator *)local_13c);
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"ase",(allocator *)local_13c);
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"lan",(allocator *)local_13c);
    matchmaking::HostMatchmaking::startHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
  }
  else {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    std::string::string((string *)local_12c,"BFMainNewRend/Setup.cpp",local_11c);
    ref2::Debug::Debug((Debug *)local_23c,5,local_12c,0x14e1,local_14c);
    std::operator<<(local_22c,"Setting up GameSpy and ASE for internet game");
    ref2::Debug::~Debug((Debug *)local_23c);
    LOCK();
    psVar10 = local_12c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"gamespy",(allocator *)local_13c);
    matchmaking::HostMatchmaking::startHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"ase",(allocator *)local_13c);
    matchmaking::HostMatchmaking::startHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
    LOCK();
    psVar10 = local_14c[0] + -4;
    iVar9 = *(int *)psVar10;
    *(int *)psVar10 = *(int *)psVar10 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::string((string *)local_14c,"lan",(allocator *)local_13c);
    matchmaking::HostMatchmaking::stopHost(*(HostMatchmaking **)(m_lobby + 8),(string *)local_14c);
  }
  LOCK();
  psVar10 = local_14c[0] + -4;
  iVar9 = *(int *)psVar10;
  *(int *)psVar10 = *(int *)psVar10 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  (**(code **)(*(int *)psVar8 + 0x278))(psVar8);
  iVar9 = *(int *)psVar8;
  getServerMaxAllowedConnectionType(param_1);
  (**(code **)(iVar9 + 0x2ec))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x200))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x208))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x194))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x120))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x150))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x158))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x140))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x148))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x310))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x210))(psVar8);
  (**(code **)(*(int *)psVar8 + 0x2d8))(psVar8);
  std::string::string((string *)local_14c,"",(allocator *)local_13c);
  std::string::string((string *)local_12c,"",local_11c);
  std::string::string((string *)local_10c,"",local_fc);
  std::string::string((string *)local_ec,"",local_dc);
  std::string::string((string *)local_cc,"",local_bc);
  std::string::string((string *)local_ac,"",local_9c);
  std::string::string((string *)local_8c,"",local_7c);
  std::string::string((string *)local_6c,"",local_5c);
  std::string::string((string *)local_3c,"Settings/banlist.con",(allocator *)local_2c);
  getValidLoadSettingsDir((Setup *)local_4c);
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,local_4c,(string *)local_6c,(string *)local_8c,(string *)local_ac
             ,local_cc,local_ec,local_10c,local_12c);
  LOCK();
  psVar8 = local_4c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  psVar8 = local_3c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_6c[0] + -4);
  iVar9 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  psVar8 = local_8c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  LOCK();
  psVar8 = local_ac[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  psVar8 = local_cc[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  psVar8 = local_ec[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
  }
  LOCK();
  psVar8 = local_10c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  LOCK();
  psVar8 = local_12c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  psVar8 = local_14c[0] + -4;
  iVar9 = *(int *)psVar8;
  *(int *)psVar8 = *(int *)psVar8 + -1;
  UNLOCK();
  if (iVar9 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  ::(anonymous_namespace)::g_okToStartServices = 1;
  ppsVar13 = &psStack_340;
  if ((param_1[0x350] != (Setup)0x0) &&
     (cVar6 = initServices(param_1,(string *)(param_1 + 0x354),(string *)(param_1 + 0x358),
                           *(int *)(param_1 + 0x35c)), ppsVar13 = &psStack_340, cVar6 == '\0')) {
    std::string::string((string *)local_23c,"",(allocator *)local_14c);
    std::string::string((string *)local_13c,"",(allocator *)local_12c);
    ref2::Debug::Debug(local_32c,4,local_13c,0,local_23c);
    std::operator<<(local_31c,"Couldn\'t initialize remote console services");
    ref2::Debug::~Debug(local_32c);
    LOCK();
    psVar8 = local_13c[0] + -4;
    iVar9 = *(int *)psVar8;
    *(int *)psVar8 = *(int *)psVar8 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_23c[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    ppsVar13 = &psStack_340;
    if (iVar9 < 1) {
      puVar12 = &stack0xfffffcb4;
LAB_080cbaa1:
      *(int *)(puVar12 + -4) = local_23c[0] + -0xc;
      *(undefined4 *)(puVar12 + -8) = 0x80cbaa7;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar12 + -4));
      ppsVar13 = (string **)(puVar12 + 0xc);
    }
  }
LAB_080cb9c3:
  iVar9 = *ref2::world::objectManager;
  *(int **)((int)ppsVar13 + -0x10) = ref2::world::objectManager;
  pcVar4 = *(code **)(iVar9 + 100);
  *(undefined4 *)((int)ppsVar13 + -0x14) = 0x80cb9d1;
  (*pcVar4)();
  return;
}

