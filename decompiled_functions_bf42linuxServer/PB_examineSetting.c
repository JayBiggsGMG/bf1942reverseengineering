// Original: PB_examineSetting
// Cleaned: PB::examineSetting
// Address: 0x080DF880


undefined1 * PB_examineSetting(char *param_1)

{
  code *pcVar1;
  Setup *pSVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  ostream *poVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *extraout_ECX_01;
  int **ppiVar10;
  char *extraout_EDX;
  string *this;
  undefined1 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 auStack_13c [8];
  int *local_134;
  int *local_130;
  char *local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  string *local_114;
  string *local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [140];
  char *local_3c [4];
  char *local_2c [7];
  
  piVar7 = dice::bf::game;
  if (dice::bf::game == (int *)0x0) {
    return &DAT_08663f96;
  }
  iVar4 = strcasecmp(param_1,"cl_punkbuster");
  if (iVar4 == 0) {
    cVar3 = dice::bf::Setup::getPunkBusterClientEnabled(dice::bf::setup);
LAB_080e00b1:
    uVar6 = (uint)(cVar3 != '\0');
  }
  else {
    iVar4 = strcasecmp(param_1,"sv_punkbuster");
    if (iVar4 == 0) {
      cVar3 = dice::bf::Setup::getPunkBusterServerEnabled(dice::bf::setup);
      goto LAB_080e00b1;
    }
    iVar4 = strcasecmp(param_1,"mapname");
    pSVar2 = dice::bf::setup;
    if (iVar4 == 0) {
      *(char *)(*(int *)(dice::bf::setup + 0x17c) +
               *(int *)(*(int *)(dice::bf::setup + 0x17c) + -0xc)) = std::string::_Rep::_S_terminal;
      pcVar12 = *(char **)(pSVar2 + 0x17c);
LAB_080dfbb1:
      strncpy(PB_examineSetting::buffer,pcVar12,0xff);
      PB_examineSetting::buffer[0xff] = 0;
      goto LAB_080df988;
    }
    iVar4 = strcasecmp(param_1,"server");
    if (iVar4 == 0) {
      uVar13 = dice::bf::IID_IGameClient;
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,dice::bf::IID_IGameClient,extraout_ECX);
      piVar7 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,dice::bf::IID_IGameServer);
      puVar11 = auStack_13c;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc4))(local_2c,piVar8,uVar13);
        local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
        strncpy(PB_examineSetting::buffer,local_2c[0],0xff);
        puVar11 = &stack0xfffffec0;
        LOCK();
        piVar8 = (int *)(local_2c[0] + -4);
        iVar4 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          puVar11 = &stack0xfffffec0;
        }
      }
      if (piVar7 != (int *)0x0) {
        *(undefined1 **)(puVar11 + -0x10) = local_c8;
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfc79;
        std::ios_base::ios_base(*(ios_base **)(puVar11 + -0x10));
        local_12c = (char *)std::stringstream::VTT._8_4_;
        iVar4 = *(int *)(std::stringstream::VTT._8_4_ + -0xc);
        *(undefined4 *)(puVar11 + -0xc) = 0;
        local_cc = 0x8712490;
        *(undefined4 *)((int)&local_12c + iVar4) = std::stringstream::VTT._12_4_;
        *(int *)(puVar11 + -0x10) = (int)&local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc);
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfcb8;
        std::ios::init(*(EVP_PKEY_CTX **)(puVar11 + -0x10));
        local_124 = std::stringstream::VTT._16_4_;
        local_128 = 0;
        *(undefined4 *)(*(int *)(std::stringstream::VTT._16_4_ + -0xc) + (int)&local_124) =
             std::stringstream::VTT._20_4_;
        *(undefined4 *)(puVar11 + -0xc) = 0;
        *(int *)(puVar11 + -0x10) = *(int *)(local_124 + -0xc) + (int)&local_124;
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfcf4;
        std::ios::init(*(EVP_PKEY_CTX **)(puVar11 + -0x10));
        *(undefined4 *)((int)&local_12c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
             std::stringstream::VTT._24_4_;
        *(undefined1 **)(puVar11 + -0x10) = local_f0;
        local_12c = (char *)0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        local_120 = 0x8712540;
        local_11c = 0;
        local_118 = 0;
        local_114 = (string *)0x2000;
        local_110 = (string *)((uint)local_110 & 0xffffff00);
        local_10c = 0;
        local_108 = 0;
        local_104 = 0;
        local_100 = 0;
        local_fc = 0;
        local_f8 = 0;
        local_f4 = 0;
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfda9;
        std::locale::locale(*(locale **)(puVar11 + -0x10));
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_120 = 0x8712610;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        *(undefined4 *)(puVar11 + -8) = 0;
        *(undefined4 *)(puVar11 + -0xc) = 0;
        local_118 = std::string::_S_empty_rep_storage;
        *(undefined4 **)(puVar11 + -0x10) = &local_120;
        local_d0 = &DAT_0871273c;
        local_114 = (string *)0x200;
        local_f4 = 0x18;
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfe39;
        (*(code *)std::stringbuf::vtable._64_4_)();
        *(undefined4 **)(puVar11 + -0xc) = &local_120;
        *(undefined4 **)(puVar11 + -0x10) = &local_cc;
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfe4e;
        std::ios::init(*(EVP_PKEY_CTX **)(puVar11 + -0x10));
        iVar4 = *piVar7;
        *(int **)(puVar11 + -0xc) = piVar7;
        *(char ***)(puVar11 + -0x10) = local_3c;
        pcVar1 = *(code **)(iVar4 + 0xf0);
        *(undefined4 *)(puVar11 + -0x14) = 0x80dfe5d;
        (*pcVar1)();
        *(char ***)(puVar11 + -0x10) = local_3c;
        *(int **)(puVar11 + -0x14) = &local_124;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dfe66;
        poVar9 = std::operator<<(*(ostream **)(puVar11 + -0x14),*(string **)(puVar11 + -0x10));
        *(char **)(puVar11 + -0x10) = ":";
        *(ostream **)(puVar11 + -0x14) = poVar9;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dfe73;
        poVar9 = std::operator<<(*(ostream **)(puVar11 + -0x14),*(char **)(puVar11 + -0x10));
        uVar13 = *(undefined4 *)(dice::bf::setup + 800);
        uVar6 = *(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc);
        if (((uVar6 & 0x40) == 0) && (uVar6 = uVar6 & 8, uVar6 == 0)) {
          *(undefined4 *)(puVar11 + -8) = 0;
          *(undefined4 *)(puVar11 + -0xc) = 0;
          *(undefined4 *)(puVar11 + -0x10) = uVar13;
          *(ostream **)(puVar11 + -0x14) = poVar9;
          *(undefined4 *)(puVar11 + -0x18) = 0x80e0012;
          std::ostream::operator<<(*(ostream **)(puVar11 + -0x14),*(long *)(puVar11 + -0x10));
        }
        else {
          *(uint *)(puVar11 + -8) = uVar6;
          *(uint *)(puVar11 + -0xc) = uVar6;
          *(undefined4 *)(puVar11 + -0x10) = uVar13;
          *(ostream **)(puVar11 + -0x14) = poVar9;
          *(undefined4 *)(puVar11 + -0x18) = 0x80dfea8;
          std::ostream::operator<<(*(ostream **)(puVar11 + -0x14),*(ulong *)(puVar11 + -0x10));
        }
        pcVar12 = local_3c[0] + -0xc;
        LOCK();
        piVar8 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          *(int *)(puVar11 + -8) = iVar4;
          *(int *)(puVar11 + -0xc) = iVar4;
          *(char ***)(puVar11 + -0x10) = local_2c;
          *(char **)(puVar11 + -0x14) = pcVar12;
          *(undefined4 *)(puVar11 + -0x18) = 0x80e0001;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar11 + -0x14));
          pcVar12 = extraout_ECX_01;
        }
        if ((local_f4 & 0x10) == 0) {
          *(char **)(puVar11 + -8) = pcVar12;
          *(char **)(puVar11 + -0xc) = pcVar12;
          *(undefined1 ***)(puVar11 + -0x10) = &local_d0;
          *(char ***)(puVar11 + -0x14) = local_3c;
          *(undefined4 *)(puVar11 + -0x18) = 0x80dfff3;
          std::string::string(*(string **)(puVar11 + -0x14),*(string **)(puVar11 + -0x10));
        }
        else {
          local_134 = *(int **)(local_d0 + -0xc);
          if (local_100 < local_fc) {
            ppiVar10 = &local_134;
            local_130 = (int *)(local_f8 - local_100);
            if (*(int **)(local_d0 + -0xc) <= (int *)(local_f8 - local_100)) {
              ppiVar10 = &local_130;
            }
            local_134 = *ppiVar10;
          }
          piVar7 = local_134;
          *(char ***)(puVar11 + -8) = local_2c;
          *(uint *)(puVar11 + -0xc) = local_100 + (int)local_134;
          *(uint *)(puVar11 + -0x10) = local_100;
          *(char ***)(puVar11 + -0x14) = local_3c;
          *(undefined4 *)(puVar11 + -0x18) = 0x80dff2d;
          std::string::string<char*>
                    (*(string **)(puVar11 + -0x14),*(char **)(puVar11 + -0x10),
                     *(char **)(puVar11 + -0xc),*(allocator **)(puVar11 + -8));
        }
        local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
        *(undefined4 *)(puVar11 + -0xc) = 0xff;
        *(char **)(puVar11 + -0x10) = local_3c[0];
        *(undefined1 **)(puVar11 + -0x14) = PB_examineSetting::buffer;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dff53;
        strncpy(*(char **)(puVar11 + -0x14),*(char **)(puVar11 + -0x10),*(size_t *)(puVar11 + -0xc))
        ;
        LOCK();
        piVar8 = (int *)(local_3c[0] + -4);
        iVar4 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar4 < 1) {
          *(int **)(puVar11 + -8) = piVar7;
          *(int **)(puVar11 + -0xc) = piVar7;
          *(char ***)(puVar11 + -0x10) = local_2c;
          *(char **)(puVar11 + -0x14) = local_3c[0] + -0xc;
          *(undefined4 *)(puVar11 + -0x18) = 0x80dffdf;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar11 + -0x14));
          local_3c[0] = extraout_EDX;
        }
        *(char **)(puVar11 + -8) = local_3c[0];
        *(char **)(puVar11 + -0xc) = local_3c[0];
        *(char ***)(puVar11 + -0x10) = local_2c;
        *(undefined1 **)(puVar11 + -0x14) = local_d0 + -0xc;
        local_12c = (char *)0x87126a4;
        local_cc = 0x87126cc;
        local_124 = 0x87126b8;
        local_120 = 0x8712610;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dffa2;
        std::string::_Rep::_M_dispose(*(allocator **)(puVar11 + -0x14));
        *(undefined4 **)(puVar11 + -0x14) = &local_120;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dffb0;
        std::streambuf::~streambuf(*(streambuf **)(puVar11 + -0x14));
        *(undefined4 *)(puVar11 + -0x10) = 0x87126fc;
        *(char ***)(puVar11 + -0x14) = &local_12c;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dffc3;
        std::iostream::~iostream(*(iostream **)(puVar11 + -0x14));
        *(undefined4 **)(puVar11 + -0x14) = &local_cc;
        *(undefined4 *)(puVar11 + -0x18) = 0x80dffd1;
        std::ios::~ios(*(ios **)(puVar11 + -0x14));
      }
LAB_080dfb67:
      PB_examineSetting::buffer[0xff] = 0;
      goto LAB_080df988;
    }
    iVar4 = strcasecmp(param_1,"sv_hostname");
    if (iVar4 == 0) {
      std::string::string((string *)local_3c,(string *)(dice::bf::setup + 0x270));
      local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
      strncpy(PB_examineSetting::buffer,local_3c[0],0xff);
      LOCK();
      piVar7 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      goto LAB_080dfb67;
    }
    pcVar12 = "name";
    iVar4 = strcasecmp(param_1,"name");
    if (iVar4 == 0) {
      piVar7 = (int *)(**(code **)(*dice::ref2::world::playerManager + 0x20))
                                (dice::ref2::world::playerManager,pcVar12,piVar7);
      if (piVar7 == (int *)0x0) {
LAB_080df981:
        PB_examineSetting::buffer[0] = 0;
        goto LAB_080df988;
      }
      piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))(piVar7);
      *(char *)(*piVar7 + *(int *)(*piVar7 + -0xc)) = std::string::_Rep::_S_terminal;
      pcVar12 = (char *)*piVar7;
      goto LAB_080dfbb1;
    }
    iVar4 = strcasecmp(param_1,"gamename");
    if (iVar4 == 0) {
      dice::bf::CustomGame::CustomGame
                ((CustomGame *)&local_12c,(CustomGame *)(dice::bf::setup + 0x380));
      local_12c[*(int *)(local_12c + -0xc)] = std::string::_Rep::_S_terminal;
      strncpy(PB_examineSetting::buffer,local_12c,0x100);
      for (this = local_114; this != local_110; this = this + 4) {
        std::string::~string(this);
      }
      std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
                (local_114,local_10c - (int)local_114 >> 2);
      std::string::~string((string *)&local_118);
      std::string::~string((string *)&local_11c);
      std::string::~string((string *)&local_120);
      std::string::~string((string *)&local_124);
      std::string::~string((string *)&local_128);
      std::string::~string((string *)&local_12c);
      goto LAB_080dfb67;
    }
    sVar5 = strlen("pb_isresolved ");
    iVar4 = strncmp(param_1,"pb_isresolved ",sVar5);
    if (iVar4 == 0) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_3c[0] = &DAT_0871273c;
      sVar5 = strlen("pb_isresolved ");
      std::string::string((string *)local_2c,param_1 + sVar5,(allocator *)&local_12c);
      cVar3 = dice::bf::DNSResolver::getQueuedDNSResolution
                        ((string *)local_2c,(string *)local_3c,true);
      LOCK();
      piVar7 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      if (cVar3 == '\0') {
        PB_examineSetting::buffer[0] = 0;
      }
      else {
        local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
        strncpy(PB_examineSetting::buffer,local_3c[0],0x100);
        PB_examineSetting::buffer[0xff] = 0;
      }
      LOCK();
      piVar7 = (int *)(local_3c[0] + -4);
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      goto LAB_080df988;
    }
    pcVar12 = "console_access";
    uVar13 = extraout_ECX_00;
    iVar4 = strcasecmp(param_1,"console_access");
    if (iVar4 != 0) goto LAB_080df981;
    uVar6 = (**(code **)(*dice::ref2::io::mainConsole + 0x88))
                      (dice::ref2::io::mainConsole,pcVar12,uVar13);
  }
  sprintf(PB_examineSetting::buffer,"%d",uVar6);
LAB_080df988:
  return PB_examineSetting::buffer;
}

