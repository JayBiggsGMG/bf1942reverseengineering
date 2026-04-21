// Original: writePrecache
// Cleaned: writePrecache
// Address: 0x08065C40


/* dice::bf::Game::writePrecache() */

bool dice::bf::Game::writePrecache(void)

{
  undefined1 uVar1;
  string *psVar2;
  size_t sVar3;
  int *piVar4;
  ostream *poVar5;
  int iVar6;
  int *piVar7;
  allocator *paVar8;
  allocator *extraout_ECX;
  uint *puVar9;
  bool bVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  code *pcVar14;
  allocator *paVar15;
  uint local_164;
  uint local_160 [5];
  int local_14c [4];
  int local_13c [4];
  undefined *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  char *local_108;
  char *local_104;
  int local_100;
  uint local_fc;
  locale local_f8 [8];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8;
  undefined *local_d4;
  ios_base local_d0 [132];
  int local_4c [4];
  int local_3c [4];
  int *local_2c;
  
  psVar2 = (string *)(**(code **)(*game + 0x7c))(game);
  std::string::string((string *)local_3c,psVar2);
  sVar3 = strlen("PreCache.con");
  pcVar12 = "PreCache.con";
  std::string::append((char *)local_3c,0x8665925);
  local_2c = (int *)(**(code **)(*ref2::io::fileManager + 0xc))
                              (ref2::io::fileManager,local_3c,0,2,0,pcVar12,sVar3);
  LOCK();
  piVar4 = (int *)(local_3c[0] + -4);
  iVar6 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  if (local_2c == (int *)0x0) {
    bVar10 = false;
  }
  else {
    std::ios_base::ios_base(local_d0);
    local_12c = (undefined *)std::ostringstream::VTT._4_4_;
    local_d4 = (undefined *)0x8712490;
    *(undefined4 *)((ostream *)&local_12c + *(int *)(std::ostringstream::VTT._4_4_ + -0xc)) =
         std::ostringstream::VTT._8_4_;
    std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_12c + *(int *)((int)local_12c + -0xc)));
    local_12c = &DAT_0871267c;
    local_d4 = &DAT_08712690;
    local_128 = 0x8712540;
    local_124 = 0;
    local_120 = 0;
    local_11c = 0x2000;
    local_118 = 0;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = (char *)0x0;
    local_104 = (char *)0x0;
    local_100 = 0;
    local_fc = 0;
    std::locale::locale(local_f8);
    local_f0 = 0;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_128 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_120 = std::string::_S_empty_rep_storage;
    local_d8 = &DAT_0871273c;
    local_11c = 0x200;
    local_fc = 0x10;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_128,0,0);
    puVar13 = &local_128;
    std::ios::init((EVP_PKEY_CTX *)&local_d4);
    piVar4 = (int *)(**(code **)(*ref2::io::networkManager + 0x6c))
                              (ref2::io::networkManager,puVar13);
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_12c,"Rem");
    std::ostream::operator<<(poVar5,pcVar14);
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_12c,"Rem PreCache Objects");
    std::ostream::operator<<(poVar5,pcVar14);
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_12c,"Rem");
    std::ostream::operator<<(poVar5,pcVar14);
    std::ostream::operator<<((ostream *)&local_12c,std::endl<char,std::char_traits<char>>);
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_12c,"Object.active __BF_NONE__");
    std::ostream::operator<<(poVar5,pcVar14);
    local_4c[0] = *(int *)(*piVar4 + 8);
    local_3c[0] = *piVar4;
    if (local_4c[0] != local_3c[0]) {
      do {
        piVar7 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x50))
                                  (ref2::world::objectTemplateManager,
                                   *(undefined4 *)(local_4c[0] + 0x10),local_3c[0],local_3c[0]);
        psVar2 = (string *)(**(code **)(*piVar7 + 0x14))(piVar7);
        poVar5 = std::operator<<((ostream *)&local_12c,"Object.create ");
        poVar5 = std::operator<<(poVar5,psVar2);
        std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
        pcVar14 = std::endl<char,std::char_traits<char>>;
        poVar5 = std::operator<<((ostream *)&local_12c,"Object.delete");
        std::ostream::operator<<(poVar5,pcVar14);
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
        local_3c[0] = *piVar4;
      } while (local_4c[0] != local_3c[0]);
    }
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_12c,"Object.active __BF_NONE__");
    std::ostream::operator<<(poVar5,pcVar14);
    std::stringbuf::str();
    uVar11 = *(undefined4 *)(local_3c[0] + -0xc);
    if ((local_fc & 0x10) == 0) {
      std::string::string((string *)local_13c,(string *)&local_d8);
    }
    else {
      local_164 = *(uint *)(local_d8 + -0xc);
      if (local_108 < local_104) {
        puVar9 = &local_164;
        local_160[0] = local_100 - (int)local_108;
        if (*(uint *)(local_d8 + -0xc) <= (uint)(local_100 - (int)local_108)) {
          puVar9 = local_160;
        }
        local_164 = *puVar9;
      }
      std::string::string<char*>
                ((string *)local_13c,local_108,local_108 + local_164,(allocator *)local_14c);
    }
    uVar1 = std::string::_Rep::_S_terminal;
    *(undefined1 *)(local_13c[0] + *(int *)(local_13c[0] + -0xc)) = std::string::_Rep::_S_terminal;
    iVar6 = (**(code **)(*local_2c + 0x10))(local_2c,local_13c[0],uVar11,uVar1);
    std::stringbuf::str();
    bVar10 = iVar6 == *(int *)(local_14c[0] + -0xc);
    LOCK();
    piVar4 = (int *)(local_14c[0] + -4);
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    paVar8 = (allocator *)(local_3c[0] + -0xc);
    LOCK();
    piVar4 = (int *)(local_3c[0] + -4);
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy(paVar8);
      paVar8 = extraout_ECX;
    }
    local_12c = &DAT_0871267c;
    local_d4 = &DAT_08712690;
    local_128 = 0x8712610;
    paVar15 = paVar8;
    std::string::_Rep::_M_dispose((allocator *)(local_d8 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_128);
    uVar11 = 0x87123ec;
    std::ostream::~ostream((ostream *)&local_12c);
    std::ios::~ios((ios *)&local_d4);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))(local_2c,uVar11,paVar8,paVar15);
    }
  }
  return bVar10;
}

