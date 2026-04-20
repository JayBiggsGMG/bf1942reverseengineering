// Original: initEngine
// Cleaned: initEngine
// Address: 0x080C3650


/* dice::bf::Setup::initEngine() */

bool __thiscall dice::bf::Setup::initEngine(Setup *this)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  Nametags *this_00;
  BfMultiplayerLobby *this_01;
  LevelManager *this_02;
  RenderView *this_03;
  ostream *poVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  string *psVar8;
  istream *piVar9;
  allocator **ppaVar10;
  allocator *paVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  allocator *paVar12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  allocator *paVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  char *pcVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  allocator *local_2d4;
  allocator *local_2d0;
  int local_2cc [4];
  allocator local_2bc [16];
  allocator *local_2ac [4];
  allocator local_29c [16];
  undefined *local_28c [2];
  undefined4 local_284 [3];
  allocator aaStack_278 [92];
  __basic_file<char> local_21c [25];
  undefined1 local_203;
  undefined *local_1fc;
  ios_base local_1f8 [16];
  uint local_1e8;
  byte *local_16c [4];
  undefined1 *local_15c [4];
  undefined1 *local_14c [4];
  byte *local_13c [4];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  allocator *local_2c [7];
  
  cVar2 = initDebugCallBack();
  if (cVar2 == '\0') {
    return false;
  }
  if (this[0x70] == (Setup)0x0) {
    if (this[0x216] == (Setup)0x0) goto LAB_080c36d0;
LAB_080c3684:
    ref2::world::SimpleObject::setDisableSoundScript(true);
    this[0x8d] = (Setup)0x0;
    this[0x1b4] = (Setup)0x0;
    useNullDeviceRenderer = 1;
    *(float *)(this + 0xc4) = g_simulationFps + g_simulationFps;
  }
  else if (this[0x216] != (Setup)0x0) goto LAB_080c3684;
  if ((this[0x1ac] == (Setup)0x0) && (this[0x1ad] == (Setup)0x0)) {
    psVar8 = (string *)getSettingsPath(this);
    std::string::string((string *)local_2c,psVar8);
    strlen("Settings/maplist.con");
    std::string::append((char *)local_2c,0x866d882);
    std::string::string((string *)local_16c,"game.setcurrentlevel",(allocator *)local_15c);
    LOCK();
    UNLOCK();
    local_15c[0] = &DAT_0871273c;
    LOCK();
    UNLOCK();
    local_14c[0] = &DAT_0871273c;
    LOCK();
    DAT_08712738 = DAT_08712738 + 3;
    UNLOCK();
    local_13c[0] = &DAT_0871273c;
    ref2::fixPathDelimiters((string *)local_2c,'/');
    ref2::setLowerCase((string *)local_2c);
    paVar13 = local_2c[0];
    local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    std::ios_base::ios_base(local_1f8);
    local_28c[0] = (undefined *)std::ifstream::VTT._4_4_;
    local_1fc = (undefined *)0x8712490;
    *(undefined4 *)((int)local_28c + *(int *)(std::ifstream::VTT._4_4_ + -0xc)) =
         std::ifstream::VTT._8_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_28c + *(int *)(std::ifstream::VTT._4_4_ + -0xc)));
    local_28c[1] = (undefined *)0x0;
    local_28c[0] = &DAT_0871251c;
    local_1fc = &DAT_08712530;
    std::filebuf::filebuf((filebuf *)local_284);
    std::ios::init((EVP_PKEY_CTX *)&local_1fc);
    iVar6 = std::filebuf::open((char *)local_284,(int)paVar13,8);
    uVar3 = extraout_EDX;
    if (iVar6 == 0) {
      paVar13 = *(allocator **)(local_28c[0] + -0xc);
      std::ios::clear((allocator *)((int)local_28c + (int)paVar13),
                      *(uint *)(aaStack_278 + (int)paVar13) | 4,extraout_ECX_00,extraout_ECX_00);
      uVar3 = extraout_EDX_00;
    }
    if ((local_1e8 & 5) != 0) {
      std::string::string((string *)local_12c,"",local_29c);
      paVar13 = local_2bc;
      puVar19 = &DAT_08663f96;
      std::string::string((string *)local_2ac,"",paVar13);
      ref2::Debug::Debug(local_11c,4,(string *)local_2ac,0,local_12c,puVar19,paVar13,uVar3);
      poVar4 = std::operator<<(local_10c,"couldn\'t open \'");
      poVar4 = std::operator<<(poVar4,(string *)local_2c);
      std::operator<<(poVar4,"\'");
      paVar13 = (allocator *)0xffffffff;
      ref2::Debug::~Debug(local_11c);
      LOCK();
      paVar11 = local_2ac[0] + -4;
      iVar6 = *(int *)paVar11;
      *(int *)paVar11 = *(int *)paVar11 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
      }
      LOCK();
      piVar1 = (int *)(local_12c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      }
    }
    do {
      paVar11 = paVar13;
      piVar9 = std::operator>>((istream *)local_28c,(string *)local_13c);
      if ((((*(uint *)(piVar9 + *(int *)(*(int *)piVar9 + -0xc) + 0x14) & 5) != 0) - 1 &
          (uint)(piVar9 + *(int *)(*(int *)piVar9 + -0xc))) == 0) goto LAB_080c42ca;
      ref2::setLowerCase((string *)local_13c);
      paVar13 = *(allocator **)(local_13c[0] + -0xc);
      local_2d0 = paVar13;
      local_2d4 = *(allocator **)(local_16c[0] + -0xc);
      ppaVar10 = &local_2d4;
      if (paVar13 <= local_2d4) {
        ppaVar10 = &local_2d0;
      }
      paVar12 = *ppaVar10;
      bVar16 = false;
      bVar17 = true;
      pbVar14 = local_13c[0];
      pbVar15 = local_16c[0];
      do {
        if (paVar12 == (allocator *)0x0) break;
        paVar12 = paVar12 + -1;
        bVar16 = *pbVar14 < *pbVar15;
        bVar17 = *pbVar14 == *pbVar15;
        pbVar14 = pbVar14 + 1;
        pbVar15 = pbVar15 + 1;
      } while (bVar17);
      iVar6 = (int)(char)((!bVar16 && !bVar17) - bVar16);
      if (iVar6 == 0) {
        iVar6 = (int)paVar13 - (int)local_2d4;
      }
    } while (iVar6 != 0);
    paVar11 = paVar12;
    std::operator>>((istream *)local_28c,(string *)local_13c);
    std::operator>>((istream *)local_28c,(string *)local_15c);
    std::operator>>((istream *)local_28c,(string *)local_14c);
    paVar13 = paVar12;
LAB_080c42ca:
    if ((*(int *)(local_15c[0] + -0xc) == 0) || (*(int *)(local_14c[0] + -0xc) == 0)) {
      paVar11 = (allocator *)0x0;
      std::string::string((string *)local_2cc,"",local_2bc);
      paVar13 = local_29c;
      puVar19 = &DAT_08663f96;
      std::string::string((string *)local_2ac,"",paVar13);
      ref2::Debug::Debug(local_11c,4,(string *)local_2ac,0,local_2cc,puVar19,paVar13,paVar11);
      std::operator<<(local_10c,"couldn\'t find current mod from maplist.con, corrupt file?");
      ref2::Debug::~Debug(local_11c);
      LOCK();
      paVar12 = local_2ac[0] + -4;
      iVar6 = *(int *)paVar12;
      *(int *)paVar12 = *(int *)paVar12 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        paVar13 = local_2ac[0];
        paVar11 = local_2ac[0];
        std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
      }
      LOCK();
      piVar1 = (int *)(local_2cc[0] + -4);
      paVar12 = (allocator *)*piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if ((int)paVar12 < 1) {
        paVar11 = paVar12;
        std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
        paVar13 = paVar12;
      }
    }
    uVar3 = stringToGPM((string *)local_15c);
    setServerGamePlayMode(this,uVar3,paVar13,paVar11);
    std::string::assign((string *)(this + 0x380));
    *(allocator *)(local_14c[0] + *(int *)(local_14c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    ref2::formatString((ref2 *)local_2cc,"mods/%s/",local_14c[0]);
    std::string::assign((string *)(this + 0x378));
    LOCK();
    piVar1 = (int *)(local_2cc[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
    }
    local_28c[0] = &DAT_0871251c;
    local_1fc = &DAT_08712530;
    local_284[0] = 0x8712750;
    std::filebuf::close((int)local_284);
    local_203 = 0;
    std::__basic_file<char>::~__basic_file(local_21c);
    std::streambuf::~streambuf((streambuf *)local_284);
    std::istream::~istream((istream *)local_28c);
    std::ios::~ios((ios *)&local_1fc);
    LOCK();
    pbVar14 = local_13c[0] + -4;
    iVar6 = *(int *)pbVar14;
    *(int *)pbVar14 = *(int *)pbVar14 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    LOCK();
    pbVar14 = local_16c[0] + -4;
    iVar6 = *(int *)pbVar14;
    *(int *)pbVar14 = *(int *)pbVar14 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    LOCK();
    paVar13 = local_2c[0] + -4;
    iVar6 = *(int *)paVar13;
    *(int *)paVar13 = *(int *)paVar13 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(local_2c[0] + -0xc);
    }
  }
LAB_080c36d0:
  cVar2 = initModules();
  bVar16 = false;
  if (cVar2 != '\0') {
    (**(code **)(*ref2::io::mainConsole + 0x70))(ref2::io::mainConsole,1,0,0);
    cVar2 = initMultiPlayer();
    bVar16 = false;
    if (cVar2 != '\0') {
      cVar2 = initLocal(this);
      bVar16 = false;
      if (cVar2 != '\0') {
        cVar2 = initFileSystem(this);
        bVar16 = false;
        if (cVar2 != '\0') {
          checkFingerPrint();
          initCustomGames(this);
          cVar2 = initModDll(this);
          bVar16 = false;
          if (cVar2 != '\0') {
            uVar3 = extraout_ECX;
            uVar20 = extraout_ECX;
            std::string::string((string *)local_2cc,(string *)(this + 0x380));
            loadArchives(this,(string *)local_2cc,uVar3,uVar20);
            LOCK();
            piVar1 = (int *)(local_2cc[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            iVar7 = local_2cc[0];
            if (iVar6 < 1) {
              iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
            }
            std::string::string((string *)local_2cc,"",local_2bc);
            paVar13 = local_29c;
            pcVar18 = "BFMainNewRend/Setup.cpp";
            std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
            ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcba,(string *)local_2cc,pcVar18,
                               paVar13,iVar7);
            std::operator<<(local_10c,"SystemInfo:");
            ref2::Debug::~Debug(local_11c);
            LOCK();
            paVar13 = local_2ac[0] + -4;
            iVar6 = *(int *)paVar13;
            *(int *)paVar13 = *(int *)paVar13 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
            }
            LOCK();
            piVar1 = (int *)(local_2cc[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            iVar7 = local_2cc[0];
            if (iVar6 < 1) {
              iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
            }
            std::string::string((string *)local_2cc,"",local_2bc);
            paVar13 = local_29c;
            pcVar18 = "BFMainNewRend/Setup.cpp";
            std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
            ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcbb,(string *)local_2cc,pcVar18,
                               paVar13,iVar7);
            std::operator<<(local_10c,"-----------\n");
            ref2::Debug::~Debug(local_11c);
            LOCK();
            paVar13 = local_2ac[0] + -4;
            iVar6 = *(int *)paVar13;
            *(int *)paVar13 = *(int *)paVar13 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
            }
            LOCK();
            piVar1 = (int *)(local_2cc[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
            }
            uVar3 = ref2::io::System::getInfo();
            if ((char)uVar3 != '\0') {
              std::string::string((string *)local_2cc,"",local_2bc);
              paVar13 = local_29c;
              pcVar18 = "BFMainNewRend/Setup.cpp";
              std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
              ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcbf,(string *)local_2cc,pcVar18,
                                 paVar13,uVar3);
              std::operator<<(local_10c,"Cpu:");
              ref2::Debug::~Debug(local_11c);
              LOCK();
              paVar13 = local_2ac[0] + -4;
              iVar6 = *(int *)paVar13;
              *(int *)paVar13 = *(int *)paVar13 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
              }
              LOCK();
              piVar1 = (int *)(local_2cc[0] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
              }
              uVar3 = 0xffffffff;
              std::string::string((string *)local_2cc,"",local_2bc);
              paVar13 = local_29c;
              pcVar18 = "BFMainNewRend/Setup.cpp";
              std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
              ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcc0,(string *)local_2cc,pcVar18,
                                 paVar13,uVar3);
              poVar4 = std::operator<<(local_10c,"Running on ");
              pcVar18 = (char *)ref2::io::System::getCPUName();
              poVar4 = std::operator<<(poVar4,pcVar18);
              poVar4 = std::operator<<(poVar4," at ");
              uVar5 = ref2::io::System::getCPUMHZ();
              if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
                 ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
                poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar5);
              }
              else {
                poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar5);
              }
              std::operator<<(poVar4," MHz");
              ref2::Debug::~Debug(local_11c);
              LOCK();
              paVar13 = local_2ac[0] + -4;
              iVar6 = *(int *)paVar13;
              *(int *)paVar13 = *(int *)paVar13 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
              }
              LOCK();
              piVar1 = (int *)(local_2cc[0] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
              }
              uVar3 = ref2::io::System::cpu_Has_AMD3DNOW();
              if ((char)uVar3 != '\0') {
                std::string::string((string *)local_2cc,"",local_2bc);
                paVar13 = local_29c;
                pcVar18 = "BFMainNewRend/Setup.cpp";
                std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
                ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcc3,(string *)local_2cc,pcVar18
                                   ,paVar13,uVar3);
                std::operator<<(local_10c,"Supports AMD 3DNow");
                ref2::Debug::~Debug(local_11c);
                LOCK();
                paVar13 = local_2ac[0] + -4;
                iVar6 = *(int *)paVar13;
                *(int *)paVar13 = *(int *)paVar13 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
                }
                LOCK();
                piVar1 = (int *)(local_2cc[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
                }
              }
              uVar3 = ref2::io::System::cpu_Has_MMX();
              if ((char)uVar3 != '\0') {
                std::string::string((string *)local_2cc,"",local_2bc);
                paVar13 = local_29c;
                pcVar18 = "BFMainNewRend/Setup.cpp";
                std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
                ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcc7,(string *)local_2cc,pcVar18
                                   ,paVar13,uVar3);
                std::operator<<(local_10c,"Supports MMX");
                ref2::Debug::~Debug(local_11c);
                LOCK();
                paVar13 = local_2ac[0] + -4;
                iVar6 = *(int *)paVar13;
                *(int *)paVar13 = *(int *)paVar13 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
                }
                LOCK();
                piVar1 = (int *)(local_2cc[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
                }
              }
              uVar3 = ref2::io::System::cpu_Has_SSE();
              if ((char)uVar3 != '\0') {
                std::string::string((string *)local_2cc,"",local_2bc);
                paVar13 = local_29c;
                pcVar18 = "BFMainNewRend/Setup.cpp";
                std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
                ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xccb,(string *)local_2cc,pcVar18
                                   ,paVar13,uVar3);
                std::operator<<(local_10c,"Supports SSE");
                ref2::Debug::~Debug(local_11c);
                LOCK();
                paVar13 = local_2ac[0] + -4;
                iVar6 = *(int *)paVar13;
                *(int *)paVar13 = *(int *)paVar13 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
                }
                LOCK();
                piVar1 = (int *)(local_2cc[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
                }
              }
              iVar6 = ref2::io::System::cpu_Has_SSE2();
              if ((char)iVar6 != '\0') {
                uVar3 = 0xffffffff;
                std::string::string((string *)local_2cc,"",local_2bc);
                paVar13 = local_29c;
                pcVar18 = "BFMainNewRend/Setup.cpp";
                std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
                ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xccf,(string *)local_2cc,pcVar18
                                   ,paVar13,uVar3);
                std::operator<<(local_10c,"Supports SSE2");
                ref2::Debug::~Debug(local_11c);
                LOCK();
                paVar13 = local_2ac[0] + -4;
                iVar6 = *(int *)paVar13;
                *(int *)paVar13 = *(int *)paVar13 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
                }
                LOCK();
                piVar1 = (int *)(local_2cc[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
                }
              }
              std::string::string((string *)local_2cc,"",local_2bc);
              paVar13 = local_29c;
              pcVar18 = "BFMainNewRend/Setup.cpp";
              std::string::string((string *)local_2ac,"BFMainNewRend/Setup.cpp",paVar13);
              ref2::Debug::Debug(local_11c,5,(string *)local_2ac,0xcd2,(string *)local_2cc,pcVar18,
                                 paVar13,iVar6);
              std::operator<<(local_10c,"");
              ref2::Debug::~Debug(local_11c);
              LOCK();
              paVar13 = local_2ac[0] + -4;
              iVar6 = *(int *)paVar13;
              *(int *)paVar13 = *(int *)paVar13 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy(local_2ac[0] + -0xc);
              }
              LOCK();
              piVar1 = (int *)(local_2cc[0] + -4);
              iVar6 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
              }
            }
            cVar2 = initInputDevices(this);
            bVar16 = false;
            if (cVar2 != '\0') {
              cVar2 = initConsole();
              bVar16 = false;
              if (cVar2 != '\0') {
                this_00 = operator_new(0x20);
                Nametags::Nametags(this_00,*(float *)(this + 0x22c),*(float *)(this + 0x230));
                *(Nametags **)(this + 0xbc) = this_00;
                this_01 = operator_new(0x6c);
                BfMultiplayerLobby::BfMultiplayerLobby(this_01,(BfMenu *)0x0);
                m_lobby = this_01;
                if (ref2::rend::renderView == (RenderView *)0x0) {
                  this_03 = operator_new(0x314);
                  ref2::rend::RenderView::RenderView(this_03);
                  ref2::rend::renderView = this_03;
                }
                this_02 = operator_new(0x14);
                menu::LevelManager::LevelManager(this_02);
                menu::levelManager = this_02;
                std::string::string((string *)local_2cc,"Bf1942/Levels/",local_2bc);
                menu::LevelManager::initLevels(menu::levelManager,(string *)local_2cc);
                LOCK();
                piVar1 = (int *)(local_2cc[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2cc[0] + -0xc));
                }
                cVar2 = initTools();
                bVar16 = cVar2 != '\0';
              }
            }
          }
        }
      }
    }
  }
  return bVar16;
}

