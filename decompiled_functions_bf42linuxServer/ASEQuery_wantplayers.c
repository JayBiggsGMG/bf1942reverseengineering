// Original: ASEQuery_wantplayers
// Cleaned: ASEQuery::wantplayers
// Address: 0x08110EF0


void ASEQuery_wantplayers(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ostream *poVar4;
  allocator *paVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  allocator *extraout_ECX_00;
  uint *puVar8;
  int unaff_EDI;
  char *pcVar9;
  undefined *puVar10;
  undefined4 uVar11;
  allocator *paVar12;
  int local_1ec;
  int local_1e8;
  uint local_1e4;
  uint local_1e0;
  int local_1dc [4];
  allocator local_1cc [16];
  int local_1bc [4];
  int local_1ac [4];
  allocator local_19c [16];
  int local_18c [4];
  int local_17c [4];
  undefined4 local_16c [2];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  char *local_140;
  char *local_13c;
  int local_138;
  uint local_134;
  locale local_130 [8];
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 *local_110;
  undefined4 local_10c;
  ios_base local_108 [140];
  int local_7c [4];
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  (**(code **)(*dice::matchmaking::ase::aseHost + 0x30))(dice::matchmaking::ase::aseHost,0,0);
  if (dice::matchmaking::ase::aseHost[2] != 0) {
    iVar1 = dice::matchmaking::ase::aseHost[2] + 0x1c;
    uVar11 = extraout_ECX;
    uVar3 = std::string::string((string *)local_2c,"numplayers",(allocator *)local_3c);
    local_1e8 = dice::matchmaking::ServerData::getIntData(uVar3,iVar1,1,local_2c,uVar11);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    if (0x40 < local_1e8) {
      local_1e8 = 0x40;
    }
    local_1ec = 0;
    if (0 < local_1e8) {
      do {
        paVar5 = (allocator *)local_2c;
        pcVar9 = "playername";
        std::string::string((string *)local_3c,"playername",paVar5);
        dice::matchmaking::ServerData::getStringData
                  (local_4c,iVar1,2,local_1ec,local_3c,pcVar9,paVar5,iVar6);
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        iVar7 = local_3c[0];
        if (iVar6 < 1) {
          iVar7 = std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        paVar5 = (allocator *)local_2c;
        puVar10 = &DAT_08664088;
        std::string::string((string *)local_3c,"team",paVar5);
        dice::matchmaking::ServerData::getStringData
                  (local_5c,iVar1,2,local_1ec,local_3c,puVar10,paVar5,iVar7);
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        paVar5 = (allocator *)local_2c;
        pcVar9 = "ping";
        std::string::string((string *)local_3c,"ping",paVar5);
        dice::matchmaking::ServerData::getStringData
                  (local_6c,iVar1,2,local_1ec,local_3c,pcVar9,paVar5,unaff_EDI);
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        std::ios_base::ios_base(local_108);
        local_16c[0] = std::stringstream::VTT._8_4_;
        local_10c = 0x8712490;
        *(undefined4 *)((int)local_16c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
             std::stringstream::VTT._12_4_;
        std::ios::init((EVP_PKEY_CTX *)
                       ((int)local_16c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
        local_164 = std::stringstream::VTT._16_4_;
        local_16c[1] = 0;
        *(undefined4 *)((int)&local_164 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
             std::stringstream::VTT._20_4_;
        std::ios::init((EVP_PKEY_CTX *)
                       ((int)&local_164 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
        *(undefined4 *)((int)local_16c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
             std::stringstream::VTT._24_4_;
        local_16c[0] = 0x87126a4;
        local_10c = 0x87126cc;
        local_164 = 0x87126b8;
        local_160 = 0x8712540;
        local_15c = 0;
        local_158 = 0;
        local_154 = 0x2000;
        local_150 = 0;
        local_14c = 0;
        local_148 = 0;
        local_144 = 0;
        local_140 = (char *)0x0;
        local_13c = (char *)0x0;
        local_138 = 0;
        local_134 = 0;
        std::locale::locale(local_130);
        local_128 = 0;
        local_124 = 0;
        local_120 = 0;
        local_11c = 0;
        local_118 = 0;
        local_114 = 0;
        local_160 = 0x8712610;
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_158 = std::string::_S_empty_rep_storage;
        local_110 = &DAT_0871273c;
        local_154 = 0x200;
        local_134 = 0x18;
        (*(code *)std::stringbuf::vtable._64_4_)(&local_160,0,0);
        std::ios::init((EVP_PKEY_CTX *)&local_10c);
        std::string::string((string *)local_3c,"deaths",(allocator *)local_2c);
        dice::matchmaking::ServerData::getStringData(local_7c,iVar1,2,local_1ec,local_3c);
        std::string::string((string *)local_18c,"kills",local_19c);
        dice::matchmaking::ServerData::getStringData(local_17c,iVar1,2,local_1ec,local_18c);
        std::string::string((string *)local_1bc,"score",local_1cc);
        dice::matchmaking::ServerData::getStringData(local_1ac,iVar1,2,local_1ec,local_1bc);
        poVar4 = std::operator<<((ostream *)&local_164,(string *)local_1ac);
        poVar4 = std::operator<<(poVar4," (");
        poVar4 = std::operator<<(poVar4,(string *)local_17c);
        poVar4 = std::operator<<(poVar4,"/");
        poVar4 = std::operator<<(poVar4,(string *)local_7c);
        std::operator<<(poVar4,")");
        LOCK();
        piVar2 = (int *)(local_1ac[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_1bc[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_17c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_18c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_7c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
        }
        paVar5 = (allocator *)(local_3c[0] + -0xc);
        LOCK();
        piVar2 = (int *)(local_3c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy(paVar5);
          paVar5 = extraout_ECX_00;
        }
        unaff_EDI = local_6c[0];
        *(undefined1 *)(local_6c[0] + *(int *)(local_6c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        if ((local_134 & 0x10) == 0) {
          paVar12 = paVar5;
          std::string::string((string *)local_1dc,(string *)&local_110);
        }
        else {
          local_1e4 = *(uint *)(local_110 + -0xc);
          if (local_140 < local_13c) {
            puVar8 = &local_1e4;
            local_1e0 = local_138 - (int)local_140;
            if (*(uint *)(local_110 + -0xc) <= (uint)(local_138 - (int)local_140)) {
              puVar8 = &local_1e0;
            }
            local_1e4 = *puVar8;
          }
          paVar12 = local_1cc;
          paVar5 = (allocator *)(local_140 + local_1e4);
          std::string::string<char*>((string *)local_1dc,local_140,(char *)paVar5,paVar12);
        }
        *(undefined1 *)(local_1dc[0] + *(int *)(local_1dc[0] + -0xc)) =
             std::string::_Rep::_S_terminal;
        *(undefined1 *)(local_5c[0] + *(int *)(local_5c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        *(undefined1 *)(local_4c[0] + *(int *)(local_4c[0] + -0xc)) = std::string::_Rep::_S_terminal
        ;
        ASEQuery_addplayer(local_4c[0],local_5c[0],0,local_1dc[0],unaff_EDI,0,paVar5,paVar12);
        LOCK();
        piVar2 = (int *)(local_1dc[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1dc[0] + -0xc));
        }
        local_16c[0] = 0x87126a4;
        local_10c = 0x87126cc;
        local_164 = 0x87126b8;
        local_160 = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_110 + -0xc));
        std::streambuf::~streambuf((streambuf *)&local_160);
        std::iostream::~iostream((iostream *)local_16c);
        std::ios::~ios((ios *)&local_10c);
        LOCK();
        piVar2 = (int *)(local_6c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_5c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_4c[0] + -4);
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 < 1) {
          iVar6 = std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        local_1ec = local_1ec + 1;
      } while (local_1ec < local_1e8);
    }
  }
  return;
}

