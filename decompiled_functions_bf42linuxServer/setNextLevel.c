// Original: setNextLevel
// Cleaned: setNextLevel
// Address: 0x080C61D0


/* dice::bf::Setup::setNextLevel(dice::bf::CampaignEntry const&) */

undefined4 __thiscall dice::bf::Setup::setNextLevel(Setup *this,CampaignEntry *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  CampaignEntry *pCVar4;
  string *psVar5;
  ostream *poVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int local_1cc [4];
  undefined1 *local_1bc [4];
  int local_1ac [4];
  int local_19c [4];
  int local_18c [8];
  undefined4 local_16c [2];
  undefined4 local_164;
  undefined4 local_160 [20];
  int local_110;
  undefined4 local_10c;
  ios_base local_108 [140];
  int *local_7c [4];
  int *local_6c [4];
  int *local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  pCVar4 = param_1 + 8;
  std::operator+((char *)local_3c,(string *)"mods/");
  std::string::string((string *)local_2c,(string *)local_3c);
  strlen("/archives/");
  std::string::append((char *)local_2c,0x866d934);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,(string *)param_1);
  strlen(".rfa");
  std::string::append((char *)local_4c,0x8674254);
  std::operator+((string *)local_3c,(string *)local_2c);
  local_5c[0] = (int *)0x0;
  local_6c[0] = (int *)0x0;
  local_7c[0] = (int *)0x0;
  cVar3 = ref2::SmartItf<dice::ref2::io::IFileManager,&dice::ref2::io::IID_IFileManager>::create
                    ((SmartItf<dice::ref2::io::IFileManager,&dice::ref2::io::IID_IFileManager> *)
                     local_5c,ref2::io::CID_FileManager);
  if (cVar3 == '\0') {
    pcVar10 = "couldn\'t initialize filemanager, out of memory?\n";
LAB_080c62b0:
    std::string::string((string *)local_1bc,pcVar10,(allocator *)local_1ac);
    (**(code **)(*ref2::io::mainConsole + 0x10))();
    LOCK();
    piVar1 = (int *)(local_1bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    if (local_7c[0] != (int *)0x0) {
      (**(code **)(*local_7c[0] + 4))();
    }
    if (local_6c[0] != (int *)0x0) {
      (**(code **)(*local_6c[0] + 4))();
    }
    if (local_5c[0] != (int *)0x0) {
      (**(code **)(*local_5c[0] + 4))();
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    cVar3 = ref2::SmartItf<dice::ref2::io::IFileSystem,&dice::ref2::io::IID_IFileSystem>::create
                      ((SmartItf<dice::ref2::io::IFileSystem,&dice::ref2::io::IID_IFileSystem> *)
                       local_6c,ref2::io::CID_UnixFileSystem);
    if (cVar3 == '\0') {
      pcVar10 = "couldn\'t initialize local filesystem, out of memory?\n";
      goto LAB_080c62b0;
    }
    (**(code **)(*local_5c[0] + 0x38))();
    cVar3 = ref2::SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler>::
            create((SmartItf<dice::ref2::io::IArchiveHandler,&dice::ref2::io::IID_IArchiveHandler> *
                   )local_7c,ref2::io::CID_FlatArchiveHandler);
    if (cVar3 != '\0') {
      (**(code **)(*local_5c[0] + 0x40))();
      std::string::string((string *)local_1bc,"Bf1942/Levels/",(allocator *)local_1ac);
      std::operator+((char *)local_18c,(string *)"Mods/");
      std::string::string((string *)local_19c,(string *)local_18c);
      strlen("/Archives/");
      std::string::append((char *)local_19c,0x866d945);
      (**(code **)(*local_5c[0] + 0x50))();
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_18c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1bc[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
      }
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_1bc[0] = &DAT_0871273c;
      switch(*(undefined4 *)(param_1 + 4)) {
      default:
        strlen("conquest.con");
        pcVar10 = "conquest.con";
        break;
      case 1:
        strlen("ctf.con");
        pcVar10 = "ctf.con";
        break;
      case 3:
        strlen("tdm.con");
        pcVar10 = "tdm.con";
        break;
      case 4:
        strlen("coop.con");
        pcVar10 = "coop.con";
        break;
      case 5:
        strlen("objectivemode.con");
        pcVar10 = "objectivemode.con";
      }
      std::string::assign((char *)local_1bc,(uint)pcVar10);
      std::operator+((char *)local_19c,(string *)"bf1942/levels/");
      std::string::string((string *)local_1ac,(string *)local_19c);
      strlen("/gametypes/");
      std::string::append((char *)local_1ac,0x866d967);
      std::operator+((string *)local_1cc,(string *)local_1ac);
      cVar3 = (**(code **)(*local_5c[0] + 0x10))();
      LOCK();
      piVar1 = (int *)(local_1cc[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1ac[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_19c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
      if (cVar3 == '\x01') {
        storeMaplist(this,param_1);
        std::string::assign((string *)(this + 400));
        *(undefined4 *)(this + 0x194) = *(undefined4 *)(param_1 + 4);
        std::string::assign((string *)(this + 0x198));
        std::ios_base::ios_base(local_108);
        local_10c = 0x8712490;
        std::iostream::iostream((iostream *)local_16c,(streambuf *)(std::stringstream::VTT + 4));
        local_16c[0] = 0x87126a4;
        local_10c = 0x87126cc;
        local_164 = 0x87126b8;
        std::stringbuf::stringbuf();
        std::ios::init((EVP_PKEY_CTX *)&local_10c);
        pcVar9 = "\n";
        pcVar8 = " ";
        psVar5 = (string *)gpmToString(*(undefined4 *)(param_1 + 4));
        pcVar10 = " ";
        poVar6 = std::operator<<((ostream *)&local_164,"next level is ");
        poVar6 = std::operator<<(poVar6,(string *)param_1);
        poVar6 = std::operator<<(poVar6,pcVar10);
        poVar6 = std::operator<<(poVar6,psVar5);
        poVar6 = std::operator<<(poVar6,pcVar8);
        poVar6 = std::operator<<(poVar6,(string *)pCVar4);
        std::operator<<(poVar6,pcVar9);
        std::stringbuf::str();
        (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole);
        LOCK();
        piVar1 = (int *)(local_1cc[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
        }
        local_16c[0] = 0x87126a4;
        local_10c = 0x87126cc;
        local_164 = 0x87126b8;
        local_160[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_110 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_160);
        std::iostream::~iostream((iostream *)local_16c);
        std::ios::~ios((ios *)&local_10c);
        LOCK();
        piVar1 = (int *)(local_1bc[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
        }
        if (local_7c[0] != (int *)0x0) {
          (**(code **)(*local_7c[0] + 4))(local_7c[0]);
        }
        if (local_6c[0] != (int *)0x0) {
          (**(code **)(*local_6c[0] + 4))(local_6c[0]);
        }
        if (local_5c[0] != (int *)0x0) {
          (**(code **)(*local_5c[0] + 4))(local_5c[0]);
        }
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        return 1;
      }
      std::ios_base::ios_base(local_108);
      local_10c = 0x8712490;
      std::iostream::iostream((iostream *)local_16c,(streambuf *)(std::stringstream::VTT + 4));
      local_16c[0] = 0x87126a4;
      local_10c = 0x87126cc;
      local_164 = 0x87126b8;
      std::stringbuf::stringbuf();
      std::ios::init((EVP_PKEY_CTX *)&local_10c);
      pcVar11 = 
      "Either the level doesn\'t exist, or it exists but doesn\'t support\n the specified game mode.\n"
      ;
      pcVar9 = ".\n";
      psVar5 = (string *)gpmToString(*(undefined4 *)(param_1 + 4));
      pcVar8 = ") to ";
      pcVar10 = "\n(in mod ";
      poVar6 = std::operator<<((ostream *)&local_164,
                               "error: couldn\'t set the game mode for the level ");
      poVar6 = std::operator<<(poVar6,(string *)param_1);
      poVar6 = std::operator<<(poVar6,pcVar10);
      poVar6 = std::operator<<(poVar6,(string *)pCVar4);
      poVar6 = std::operator<<(poVar6,pcVar8);
      poVar6 = std::operator<<(poVar6,psVar5);
      poVar6 = std::operator<<(poVar6,pcVar9);
      std::operator<<(poVar6,pcVar11);
      std::stringbuf::str();
      (**(code **)(*ref2::io::mainConsole + 0x10))(ref2::io::mainConsole);
      LOCK();
      piVar1 = (int *)(local_18c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      local_16c[0] = 0x87126a4;
      local_10c = 0x87126cc;
      local_164 = 0x87126b8;
      local_160[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_110 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_160);
      std::iostream::~iostream((iostream *)local_16c);
      std::ios::~ios((ios *)&local_10c);
      LOCK();
      piVar1 = (int *)(local_1bc[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
      }
      if (local_7c[0] != (int *)0x0) {
        (**(code **)(*local_7c[0] + 4))(local_7c[0]);
      }
      if (local_6c[0] != (int *)0x0) {
        (**(code **)(*local_6c[0] + 4))(local_6c[0]);
      }
      if (local_5c[0] != (int *)0x0) {
        (**(code **)(*local_5c[0] + 4))(local_5c[0]);
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (0 < iVar2) {
        return 0;
      }
      puVar7 = &stack0xfffffe14;
      goto LAB_080c6352;
    }
    std::string::string((string *)local_1bc,"couldn\'t initialize archive manager, out of memory?\n"
                        ,(allocator *)local_1ac);
    (**(code **)(*ref2::io::mainConsole + 0x10))();
    LOCK();
    piVar1 = (int *)(local_1bc[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    if (local_7c[0] != (int *)0x0) {
      (**(code **)(*local_7c[0] + 4))();
    }
    if (local_6c[0] != (int *)0x0) {
      (**(code **)(*local_6c[0] + 4))();
    }
    if (local_5c[0] != (int *)0x0) {
      (**(code **)(*local_5c[0] + 4))();
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (0 < iVar2) {
    return 0;
  }
  puVar7 = &stack0xfffffe18;
LAB_080c6352:
  *(int *)(puVar7 + -4) = local_2c[0] + -0xc;
  *(undefined4 *)(puVar7 + -8) = 0x80c6358;
  std::string::_Rep::_M_destroy(*(allocator **)(puVar7 + -4));
  return 0;
}

