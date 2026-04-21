// Original: addNewLevel
// Cleaned: addNewLevel
// Address: 0x0845F270


/* dice::bf::menu::LevelManager::addNewLevel(std::string const&, std::string const&) */

void __thiscall
dice::bf::menu::LevelManager::addNewLevel(LevelManager *this,string *param_1,string *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  size_t sVar7;
  Level *pLVar8;
  int iVar9;
  allocator *paVar10;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  uint uVar11;
  char *pcVar12;
  string *psVar13;
  undefined4 uVar14;
  int **ppiVar15;
  int *piVar16;
  uint local_330;
  int local_23c [4];
  int local_22c [4];
  int local_21c [4];
  int local_20c [4];
  allocator local_1fc [16];
  int local_1ec [4];
  allocator local_1dc [16];
  int local_1cc [4];
  allocator local_1bc [16];
  int local_1ac [4];
  int local_19c [4];
  char *local_18c [4];
  int local_17c [4];
  int local_16c [4];
  int *local_15c [4];
  int local_14c;
  undefined1 local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c [4];
  char *local_11c [4];
  int local_10c [4];
  int *local_fc [4];
  int *local_ec [4];
  int *local_dc [4];
  int local_cc [4];
  int local_bc [4];
  int local_ac [4];
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  allocator local_5c [16];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  psVar13 = (string *)local_3c;
  std::string::string((string *)local_2c,"thumbnail.tga",(allocator *)psVar13);
  std::string::string(psVar13,"thumbnail.dds",(allocator *)local_4c);
  std::string::string((string *)local_4c,"",local_5c);
  ref2::io::File::File((File *)local_5c);
  std::operator+((string *)local_8c,param_1);
  std::string::string((string *)local_7c,(string *)local_8c);
  strlen("/Menu/");
  std::string::append((char *)local_7c,0x86a56fc);
  std::operator+((string *)local_6c,(string *)local_7c);
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_6c,psVar13);
  LOCK();
  piVar16 = (int *)(local_6c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_7c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_8c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    std::operator+((string *)local_cc,param_1);
    std::string::string((string *)local_dc,(string *)local_cc);
    strlen("/Menu/");
    std::string::append((char *)local_dc,0x86a56fc);
    piVar16 = local_2c;
    std::operator+((string *)local_ec,(string *)local_dc);
    cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_ec,piVar16);
    LOCK();
    piVar16 = local_ec[0] + -1;
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -3));
    }
    LOCK();
    piVar16 = local_dc[0] + -1;
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
    }
    LOCK();
    piVar16 = (int *)(local_cc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    if (cVar3 == '\0') goto LAB_0845f4a5;
    std::string::string((string *)local_bc,"../../",(allocator *)local_ac);
    std::operator+((string *)local_10c,(string *)local_bc);
    std::operator+((string *)local_fc,(string *)local_10c);
    std::string::string((string *)local_9c,(string *)local_fc);
    strlen("/Menu/");
    std::string::append((char *)local_9c,0x86a56fc);
    std::operator+((string *)local_ac,(string *)local_9c);
    std::string::assign((string *)local_4c);
    LOCK();
    piVar16 = (int *)(local_ac[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_9c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar16 = local_fc[0] + -1;
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
    }
    LOCK();
    piVar16 = (int *)(local_10c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_bc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    iVar9 = local_bc[0];
  }
  else {
    std::string::string((string *)local_9c,"../../",(allocator *)local_ac);
    std::operator+((string *)local_dc,(string *)local_9c);
    std::operator+((string *)local_cc,(string *)local_dc);
    std::string::string((string *)local_bc,(string *)local_cc);
    strlen("/Menu/");
    std::string::append((char *)local_bc,0x86a56fc);
    std::operator+((string *)local_ac,(string *)local_bc);
    std::string::assign((string *)local_4c);
    LOCK();
    piVar16 = (int *)(local_ac[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_bc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_cc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
    }
    LOCK();
    piVar16 = local_dc[0] + -1;
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
    }
    LOCK();
    piVar16 = (int *)(local_9c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    iVar9 = local_9c[0];
  }
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar9 + -0xc));
  }
LAB_0845f4a5:
  std::string::string((string *)local_11c,param_2);
  while( true ) {
    strlen("_");
    iVar4 = std::string::find((char *)local_11c,0x866595f,0);
    if (iVar4 == -1) break;
    sVar5 = strlen("_");
    uVar14 = 0;
    pcVar12 = "_";
    uVar6 = std::string::find_first_of((char *)local_11c,0x866595f,0);
    sVar7 = strlen(" ");
    uVar11 = *(uint *)(local_11c[0] + -0xc);
    if (uVar11 < uVar6) {
      std::__throw_out_of_range("basic_string::replace");
    }
    local_330 = 1;
    if (uVar11 - uVar6 < 2) {
      local_330 = uVar11 - uVar6;
    }
    if (std::string::_Rep::_S_max_size - sVar7 < uVar11 - local_330) {
      std::__throw_length_error("basic_string::replace");
    }
    bVar2 = false;
    if (((0 < *(int *)(local_11c[0] + -4)) || (" " < local_11c[0])) || (local_11c[0] + uVar11 < " ")
       ) {
      bVar2 = true;
    }
    if (bVar2) {
      std::string::_M_replace_safe<char_const*>
                ((string *)local_11c,local_11c[0] + uVar6,local_11c[0] + local_330 + uVar6," ",
                 "AIStrategicArea.addNeighbour " + sVar7 + 0x1c,pcVar12,uVar14,sVar5);
    }
    else {
      std::string::_M_replace<char_const*>
                (local_11c,local_11c[0] + uVar6,local_11c[0] + local_330 + uVar6," ",
                 "AIStrategicArea.addNeighbour " + sVar7 + 0x1c,(uint)pcVar12 & 0xffff0000);
    }
  }
  uVar11 = 0;
  if (*(int *)(local_11c[0] + -0xc) != 0) {
    do {
      if (-1 < *(int *)(local_11c[0] + -4)) {
        std::string::_M_leak_hard();
      }
      pcVar12 = local_11c[0] + uVar11;
      if (-1 < *(int *)(local_11c[0] + -4)) {
        std::string::_M_leak_hard();
      }
      pcVar1 = local_11c[0] + uVar11;
      uVar11 = uVar11 + 1;
      iVar4 = toupper((int)*pcVar1);
      *pcVar12 = (char)iVar4;
    } while (uVar11 < *(uint *)(local_11c[0] + -0xc));
  }
  pLVar8 = operator_new(0x8c);
  std::string::string((string *)local_10c,(string *)local_4c);
  std::string::string((string *)local_fc,param_1);
  std::string::string((string *)local_ec,param_2);
  std::string::string((string *)local_dc,(string *)local_11c);
  Level::Level(pLVar8,local_dc,local_ec,local_fc,local_10c);
  LOCK();
  piVar16 = local_dc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
  }
  LOCK();
  piVar16 = local_ec[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -3));
  }
  LOCK();
  piVar16 = local_fc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
  }
  LOCK();
  piVar16 = (int *)(local_10c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  *(Level **)this = pLVar8;
  std::operator+((string *)local_fc,param_1);
  std::string::string((string *)local_10c,(string *)local_fc);
  strlen("/GameTypes");
  std::string::append((char *)local_10c,0x86a5703);
  LOCK();
  piVar16 = local_fc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
  }
  psVar13 = param_2;
  std::operator+((string *)local_ec,param_1);
  std::string::string((string *)local_fc,(string *)local_ec);
  sVar5 = strlen("/SinglePlayerAllied.con");
  std::string::append((char *)local_fc,0x86a570e);
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_fc,sVar5,psVar13)
  ;
  LOCK();
  piVar16 = local_fc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
  }
  LOCK();
  piVar16 = local_ec[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -3));
  }
  if (cVar3 != '\0') {
    pLVar8[0x10] = (Level)0x1;
  }
  std::operator+((string *)local_ec,param_1);
  std::string::string((string *)local_fc,(string *)local_ec);
  sVar5 = strlen("/SinglePlayerAxis.con");
  std::string::append((char *)local_fc,0x86a5726);
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_fc,sVar5,param_2)
  ;
  LOCK();
  piVar16 = local_fc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_fc[0] + -3));
  }
  LOCK();
  piVar16 = local_ec[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -3));
  }
  if (cVar3 != '\0') {
    pLVar8[0x11] = (Level)0x1;
  }
  local_fc[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_fc[0] = (int)local_fc[0];
  local_fc[0][1] = (int)local_fc[0];
  std::string::string((string *)local_ec,(string *)local_10c);
  strlen("/");
  std::string::append((char *)local_ec,0x866d678);
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,local_ec,0,local_fc);
  LOCK();
  piVar16 = local_ec[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -3));
  }
  local_ec[0] = (int *)*local_fc[0];
  if (local_ec[0] != local_fc[0]) {
    do {
      piVar16 = local_ec[0];
      local_dc[0] = local_fc[0];
      std::string::string((string *)&local_14c,(string *)(local_ec[0] + 2));
      local_13c = piVar16[6];
      local_148 = (undefined1)piVar16[3];
      local_144 = piVar16[4];
      local_140 = piVar16[5];
      local_138 = piVar16[7];
      local_134 = piVar16[8];
      local_130 = piVar16[9];
      local_12c[0] = piVar16[10];
      std::string::string((string *)local_dc,(string *)&local_14c);
      std::string::string((string *)local_cc,(string *)local_dc,0,local_dc[0][-3] - 4);
      std::string::assign((string *)local_dc);
      LOCK();
      piVar16 = (int *)(local_cc[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      iVar9 = local_cc[0];
      if (iVar4 < 1) {
        iVar9 = std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      std::string::string((string *)local_cc,(string *)local_dc);
      insertGameType(this,pLVar8,local_cc,iVar9);
      LOCK();
      piVar16 = (int *)(local_cc[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
      }
      LOCK();
      piVar16 = local_dc[0] + -1;
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
      }
      LOCK();
      piVar16 = (int *)(local_14c + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
      }
      local_ec[0] = (int *)*local_ec[0];
    } while (local_ec[0] != local_fc[0]);
  }
  local_dc[0] = local_fc[0];
  std::string::string((string *)local_dc,"briefing.tga",(allocator *)local_cc);
  std::string::string((string *)local_cc,"briefing.dds",(allocator *)local_bc);
  std::operator+((string *)local_9c,param_1);
  std::string::string((string *)local_ac,(string *)local_9c);
  strlen("/Menu/");
  std::string::append((char *)local_ac,0x86a56fc);
  piVar16 = local_cc;
  std::operator+((string *)local_bc,(string *)local_ac);
  cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_bc,piVar16);
  LOCK();
  piVar16 = (int *)(local_bc[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_ac[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ac[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_9c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
  }
  if (cVar3 == '\0') {
    std::operator+((string *)&local_14c,param_1);
    std::string::string((string *)&local_13c,(string *)&local_14c);
    strlen("/Menu/");
    std::string::append((char *)&local_13c,0x86a56fc);
    ppiVar15 = local_dc;
    std::operator+((string *)local_12c,(string *)&local_13c);
    cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,local_12c,ppiVar15);
    LOCK();
    piVar16 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_13c + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_14c + -4);
    paVar10 = (allocator *)*piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if ((int)paVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
      paVar10 = extraout_ECX_01;
    }
    if (cVar3 != '\0') {
      std::string::string((string *)local_8c,"../../",(allocator *)local_7c);
      std::operator+((string *)local_22c,(string *)local_8c);
      std::operator+((string *)local_23c,(string *)local_22c);
      std::string::string((string *)local_6c,(string *)local_23c);
      strlen("/Menu/");
      std::string::append((char *)local_6c,0x86a56fc);
      std::operator+((string *)local_7c,(string *)local_6c);
      std::string::assign((string *)(pLVar8 + 0x54));
      LOCK();
      piVar16 = (int *)(local_7c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      piVar16 = (int *)(local_6c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      LOCK();
      piVar16 = (int *)(local_23c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_23c[0] + -0xc));
      }
      LOCK();
      piVar16 = (int *)(local_22c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      paVar10 = (allocator *)(local_8c[0] + -0xc);
      LOCK();
      piVar16 = (int *)(local_8c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy(paVar10);
        paVar10 = extraout_ECX_00;
      }
    }
  }
  else {
    std::string::string((string *)local_8c,"../../",(allocator *)local_7c);
    std::operator+((string *)&local_13c,(string *)local_8c);
    std::operator+((string *)&local_14c,(string *)&local_13c);
    std::string::string((string *)local_6c,(string *)&local_14c);
    strlen("/Menu/");
    std::string::append((char *)local_6c,0x86a56fc);
    std::operator+((string *)local_7c,(string *)local_6c);
    std::string::assign((string *)(pLVar8 + 0x54));
    LOCK();
    piVar16 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_6c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_14c + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_13c + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c + -0xc));
    }
    paVar10 = (allocator *)(local_8c[0] + -0xc);
    LOCK();
    piVar16 = (int *)(local_8c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar10);
      paVar10 = extraout_ECX;
    }
  }
  std::operator+((string *)local_22c,param_1);
  std::string::string((string *)local_21c,(string *)local_22c);
  sVar5 = strlen("/Menu/init.con");
  pcVar12 = "/Menu/init.con";
  std::string::append((char *)local_21c,0x86a5756);
  iVar9 = ref2::io::File::open((File *)local_5c,(char *)local_21c,2,0,0,pcVar12,sVar5,paVar10);
  LOCK();
  piVar16 = (int *)(local_21c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    pcVar12 = (char *)local_12c;
    std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_22c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    pcVar12 = (char *)local_12c;
    std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
  }
  if ((char)iVar9 != '\0') {
    std::string::string((string *)local_12c,"",(allocator *)&local_13c);
    std::string::string((string *)local_23c,"",(allocator *)&local_14c);
    std::string::string((string *)local_bc,"",(allocator *)local_ac);
    std::string::string((string *)local_9c,"",(allocator *)local_8c);
    std::string::string((string *)local_7c,"",(allocator *)local_6c);
    std::string::string((string *)local_20c,"",local_1fc);
    std::string::string((string *)local_1ec,"",local_1dc);
    std::string::string((string *)local_1cc,"",local_1bc);
    std::operator+((string *)local_17c,param_1);
    std::string::string((string *)local_18c,(string *)local_17c);
    strlen("/Menu/init.con");
    std::string::append((char *)local_18c,0x86a5756);
    local_18c[0][*(int *)(local_18c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    std::string::string((string *)local_1ac,local_18c[0],(allocator *)local_19c);
    (**(code **)(*ref2::io::mainConsole + 0x24))
              (ref2::io::mainConsole,local_1ac,(string *)local_1cc,(string *)local_1ec,
               (string *)local_20c,local_7c,local_9c,local_bc,local_23c,local_12c,
               &ref2::io::Console::ignoredString_);
    LOCK();
    piVar16 = (int *)(local_1ac[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ac[0] + -0xc));
    }
    pcVar12 = (char *)local_15c;
    LOCK();
    piVar16 = (int *)(local_18c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_17c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_1cc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1cc[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_1ec[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_20c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_7c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_9c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_bc[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_23c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_23c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_12c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      iVar4 = std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
    }
    bVar2 = false;
    std::operator+((string *)local_16c,param_1);
    std::string::string((string *)pcVar12,(string *)local_16c);
    sVar5 = strlen("/Menu/Load.tga");
    std::string::append(pcVar12,0x86a5765);
    cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,pcVar12,sVar5,iVar4);
    if ((cVar3 != '\0') && (*(int *)(*(int *)(*(int *)this + 0x18) + -0xc) == 0)) {
      bVar2 = true;
    }
    LOCK();
    piVar16 = (int *)((int)local_15c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      pcVar12 = (char *)local_17c;
      std::string::_Rep::_M_destroy((allocator *)((int)local_15c[0] + -0xc));
    }
    LOCK();
    piVar16 = (int *)(local_16c[0] + -4);
    iVar4 = *piVar16;
    *piVar16 = *piVar16 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      pcVar12 = (char *)local_17c;
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    if (bVar2) {
      iVar4 = *(int *)this;
      std::operator+((char *)local_19c,(string *)&DAT_0866e1a8);
      std::operator+((string *)local_18c,(string *)local_19c);
      std::string::string((string *)local_17c,(string *)local_18c);
      strlen("/Menu/Load.tga");
      std::string::append((char *)local_17c,0x86a5765);
      pcVar12 = (char *)local_17c;
      std::string::assign((string *)(iVar4 + 0x18));
      LOCK();
      piVar16 = (int *)(local_17c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        pcVar12 = (char *)local_1ac;
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar16 = (int *)(local_18c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        pcVar12 = (char *)local_1ac;
        std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
      }
      LOCK();
      piVar16 = (int *)(local_19c[0] + -4);
      iVar4 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        pcVar12 = (char *)local_1ac;
        std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
      }
    }
  }
  local_16c[0] = *(int *)(this + 8);
  local_15c[0] = (int *)std::
                        __simple_alloc<std::_List_node<dice::bf::menu::Level*>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  if (local_15c[0] != (int *)0xfffffff8) {
    local_15c[0][2] = (int)pLVar8;
  }
  *local_15c[0] = local_16c[0];
  local_15c[0][1] = *(int *)(local_16c[0] + 4);
  **(int **)(local_16c[0] + 4) = (int)local_15c[0];
  *(int **)(local_16c[0] + 4) = local_15c[0];
  ref2::io::File::close((File *)local_5c,(int)pcVar12);
  LOCK();
  piVar16 = (int *)(local_cc[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_cc[0] + -0xc));
  }
  LOCK();
  piVar16 = local_dc[0] + -1;
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_dc[0] + -3));
  }
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_fc);
  std::__default_alloc_template<true,0>::deallocate(local_fc[0],0x2c);
  LOCK();
  piVar16 = (int *)(local_10c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_11c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  ref2::io::File::~File((File *)local_5c);
  LOCK();
  piVar16 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar16 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar16;
  *piVar16 = *piVar16 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

