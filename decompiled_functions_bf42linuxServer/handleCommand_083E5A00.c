// Original: handleCommand
// Cleaned: handleCommand
// Address: 0x083E5A00


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::OldConsole::handleCommand(std::string const&, std::string&,
   dice::ref2::AccessType) */

undefined4 __thiscall
dice::ref2::io::OldConsole::handleCommand
          (OldConsole *this,string *param_1,string *param_2,uint param_4)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _List_node *p_Var3;
  code *pcVar4;
  char **ppcVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  ostream *poVar9;
  _Rb_tree_node *p_Var10;
  uint uVar11;
  ulong uVar12;
  int *piVar13;
  int *piVar14;
  size_t sVar15;
  _Rb_tree_node_base *extraout_ECX;
  _Rb_tree_node_base *extraout_ECX_00;
  _Rb_tree_node_base *extraout_ECX_01;
  _Rb_tree_node_base *extraout_ECX_02;
  _Rb_tree_node_base *p_Var16;
  _Rb_tree_node_base *extraout_ECX_03;
  _Rb_tree_node_base **pp_Var17;
  char **ppcVar18;
  char **ppcVar19;
  string *psVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  int iVar24;
  string *psVar25;
  int **ppiVar26;
  string *psVar27;
  char *pcVar28;
  undefined1 auStack_34c [12];
  string *local_340;
  char **local_33c;
  char local_337;
  char local_336;
  char local_335;
  undefined4 local_334;
  char local_32d;
  string *local_32c;
  undefined4 local_328;
  OldConsole *local_324;
  bool local_320;
  bool local_31f;
  bool local_31e;
  bool local_31d;
  undefined4 local_31c [2];
  undefined4 local_314;
  undefined4 local_310;
  int *local_30c [4];
  undefined1 local_2fc [16];
  int *local_2ec [4];
  undefined1 local_2dc [16];
  int *local_2cc [3];
  int local_2c0;
  undefined4 local_2bc;
  ios_base local_2b8 [12];
  char *local_2ac [4];
  undefined1 local_29c [16];
  _Rb_tree_node_base *local_28c [24];
  _List_node *local_22c [4];
  _Rb_tree_node_base *local_21c [4];
  _Rb_tree_node_base *local_20c [4];
  int *local_1fc [4];
  int *local_1ec [4];
  _Rb_tree_node_base *local_1dc [4];
  undefined *local_1cc [2];
  undefined4 local_1c4 [20];
  int local_174;
  undefined *local_170;
  ios_base local_16c [144];
  char *local_dc;
  char *local_d8 [11];
  char *local_ac [4];
  int local_9c;
  string local_98 [4];
  string local_94 [4];
  undefined1 local_90 [4];
  undefined1 local_8c [4];
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 local_80 [4];
  undefined1 local_7c [16];
  int local_6c [4];
  _Rb_tree_node_base *local_5c [4];
  char **local_4c [4];
  undefined1 *local_3c [4];
  undefined1 *local_2c [7];
  
  if ((((2 < *(uint *)(*(char **)param_1 + -0xc)) &&
       (iVar8 = toupper((int)**(char **)param_1), iVar8 == 0x50)) &&
      (iVar8 = toupper((int)*(char *)(*(int *)param_1 + 1)), iVar8 == 0x42)) &&
     (iVar8 = *(int *)param_1, *(char *)(iVar8 + 2) == '_')) {
    if (*(uint *)(iVar8 + -0xc) < 6) {
      return 1;
    }
    iVar8 = toupper((int)*(char *)(iVar8 + 3));
    if (iVar8 != 0x53) {
      return 1;
    }
    iVar8 = toupper((int)*(char *)(*(int *)param_1 + 4));
    if (iVar8 != 0x56) {
      return 1;
    }
    iVar8 = *(int *)param_1;
    if (*(char *)(iVar8 + 5) != '_') {
      return 1;
    }
    *(char *)(*(int *)(iVar8 + -0xc) + iVar8) = std::string::_Rep::_S_terminal;
    PbServerTrapConsole();
    return 1;
  }
  LOCK();
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 3;
  UNLOCK();
  local_4c[0] = (char **)&DAT_0871273c;
  piVar13 = &local_9c;
  iVar8 = 0xc;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar8 = iVar8 + -1;
    *piVar13 = (int)&DAT_0871273c;
    piVar13 = piVar13 + 1;
  } while (iVar8 != -1);
  ppcVar19 = &local_dc;
  iVar8 = 0xc;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar8 = iVar8 + -1;
    *ppcVar19 = &DAT_0871273c;
    ppcVar19 = ppcVar19 + 1;
  } while (iVar8 != -1);
  std::ios_base::ios_base(local_16c);
  local_170 = (undefined *)0x8712490;
  std::istream::istream((istream *)local_1cc,(streambuf *)(std::istringstream::VTT + 4));
  local_1cc[0] = &DAT_087124e4;
  local_170 = &DAT_087124f8;
  std::streambuf::streambuf((streambuf *)local_1c4);
  local_1c4[0] = 0x8712610;
  std::string::string((string *)&local_174,*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc),
                      (allocator *)local_5c);
  std::stringbuf::_M_stringbuf_init();
  std::ios::init((EVP_PKEY_CTX *)&local_170);
  std::operator>>((istream *)local_1cc,(string *)local_4c);
  if (local_4c[0][-3] == (char *)0x0) {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar23 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e5c1c;
  }
  local_324 = this + 0x488;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_1dc);
  ppcVar19 = local_4c[0];
  local_5c[0] = local_1dc[0];
  p_Var16 = *(_Rb_tree_node_base **)(this + 0x488);
  if (local_1dc[0] != p_Var16) {
    if (*(int *)(this + 0x494) == 0) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_1ec[0] = (int *)&DAT_0871273c;
      if (local_4c[0][-3] < *(char **)(*(int *)param_1 + -0xc)) {
        pcVar28 = local_4c[0][-3] + 1;
        local_1dc[0] = p_Var16;
        if (*(char **)(*(int *)param_1 + -0xc) < pcVar28) {
          std::__throw_out_of_range("basic_string::substr");
        }
        std::string::string((string *)local_20c,param_1,(uint)pcVar28,0x100);
        std::string::string((string *)local_21c,(string *)(local_5c[0] + 0x14));
        strlen(" ");
        std::string::append((char *)local_21c,0x86a691a);
        std::operator+((string *)local_1fc,(string *)local_21c);
        std::string::assign((string *)local_1ec);
        LOCK();
        piVar13 = local_1fc[0] + -1;
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -3));
        }
        LOCK();
        p_Var16 = local_21c[0] + -4;
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
        }
        LOCK();
        p_Var16 = local_20c[0] + -4;
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
        }
      }
      else {
        local_1dc[0] = p_Var16;
        std::string::assign((string *)local_1ec);
      }
      *(int *)(this + 0x494) = *(int *)(this + 0x494) + 1;
      (**(code **)(*(int *)this + 0x10))();
      local_328 = handleCommand(this,local_1ec,param_2,param_4);
      LOCK();
      piVar13 = local_1ec[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -3));
      }
    }
    else {
      local_1dc[0] = p_Var16;
      strlen("Alias Error: Max alias depth has been reached!");
      std::string::assign((char *)param_2,0x869f400);
      local_328 = 2;
    }
    ppcVar19 = local_ac + 1;
    *(undefined4 *)(this + 0x494) = 0;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    LOCK();
    ppcVar19 = local_4c[0] + -1;
    pcVar28 = *ppcVar19;
    *ppcVar19 = *ppcVar19 + -1;
    UNLOCK();
    if ((int)pcVar28 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    LOCK();
    piVar13 = (int *)(local_3c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar13 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      return local_328;
    }
    return local_328;
  }
  if (*(char *)(*(int *)(this + 0x47c) + 0x40) != '\0') {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    local_1dc[0] = p_Var16;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    puVar23 = auStack_34c;
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e5c1c;
  }
  *(char *)((int)local_4c[0] + (int)local_4c[0][-3]) = std::string::_Rep::_S_terminal;
  local_1dc[0] = p_Var16;
  iVar8 = strcasecmp((char *)local_4c[0],"rem");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    puVar23 = auStack_34c;
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e5c1c;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"beginRem");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (*(int *)(this + 0x480) == 0) {
      strlen("\"beginRem\" not allowed on the highest level!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697fa0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(this + 0x47c) + 0x30);
      if (iVar8 < 10) {
        *(int *)(*(int *)(this + 0x47c) + 0x30) = iVar8 + 1;
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar23 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      strlen("\"beginRem\" max depth has been reached!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697f60);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
LAB_083e6197:
    LOCK();
    ppcVar19 = local_4c[0] + -1;
    pcVar28 = *ppcVar19;
    *ppcVar19 = *ppcVar19 + -1;
    UNLOCK();
    if ((int)pcVar28 < 1) {
      *(char **)(puVar21 + -4) = pcVar28;
      *(char **)(puVar21 + -8) = pcVar28;
      *(_Rb_tree_node_base ***)(puVar21 + -0xc) = local_28c;
      *(char ***)(puVar21 + -0x10) = local_4c[0] + -3;
      *(undefined4 *)(puVar21 + -0x14) = 0x83e61fc;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_3c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(undefined1 **)(puVar21 + -4) = local_3c[0];
      *(undefined1 **)(puVar21 + -8) = local_3c[0];
      *(_Rb_tree_node_base ***)(puVar21 + -0xc) = local_28c;
      *(undefined1 **)(puVar21 + -0x10) = local_3c[0] + -0xc;
      *(undefined4 *)(puVar21 + -0x14) = 0x83e61ee;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar21 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (0 < iVar8) {
      return 2;
    }
    *(int *)(puVar21 + -4) = iVar8;
    *(int *)(puVar21 + -8) = iVar8;
    *(_Rb_tree_node_base ***)(puVar21 + -0xc) = local_28c;
    puVar23 = puVar21;
    goto LAB_083e61da;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"endRem");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    iVar8 = *(int *)(*(int *)(this + 0x47c) + 0x30);
    if (0 < iVar8) {
      *(int *)(*(int *)(this + 0x47c) + 0x30) = iVar8 + -1;
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    strlen("Can not have a \"endRem\" without a \"beginRem\"!");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x8697fe0);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  if (0 < *(int *)(*(int *)(this + 0x47c) + 0x30)) {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar23 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e5c1c;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"beginNoExecution");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (*(int *)(this + 0x480) == 0) {
      strlen("\"beginNoExecution\" not allowed on the highest level!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x869f480);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      iVar8 = *(int *)(*(int *)(this + 0x47c) + 0x34);
      if (iVar8 < 10) {
        *(int *)(*(int *)(this + 0x47c) + 0x34) = iVar8 + 1;
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar23 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      strlen("\"beginNoExecution\" max depth has been reached!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x869f440);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"endNoExecution");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    iVar8 = *(int *)(*(int *)(this + 0x47c) + 0x34);
    if (0 < iVar8) {
      *(int *)(*(int *)(this + 0x47c) + 0x34) = iVar8 + -1;
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    strlen("Can not have a \"endNoExecution\" without a \"beginNoExecution\"!");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x869f4c0);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  iVar8 = *(int *)(this + 0x47c);
  if ((*(char *)(iVar8 + 0x3e) != '\0') && (*(char *)(iVar8 + 0x3c) == '\0')) {
    *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp((char *)local_4c[0],"if");
    ppcVar19 = local_4c[0];
    if (iVar8 == 0) {
      *(int *)(*(int *)(this + 0x47c) + 0x38) = *(int *)(*(int *)(this + 0x47c) + 0x38) + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      ppcVar19 = local_ac + 1;
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      puVar23 = auStack_34c;
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (&local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp((char *)local_4c[0],"elseIf");
    ppcVar18 = local_4c[0];
    if (iVar8 != 0) {
      *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
      iVar8 = strcasecmp((char *)local_4c[0],"else");
      ppcVar5 = local_4c[0];
      ppcVar19 = ppcVar18;
      if (iVar8 != 0) {
        *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
        iVar8 = strcasecmp((char *)local_4c[0],"endIf");
        ppcVar19 = ppcVar5;
        if (iVar8 != 0) {
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          puVar23 = auStack_34c;
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (&local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
      }
    }
    iVar8 = *(int *)(this + 0x47c);
    if (0 < *(int *)(iVar8 + 0x38)) {
      *(int *)(iVar8 + 0x38) = *(int *)(iVar8 + 0x38) + -1;
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
  }
  puVar23 = auStack_34c;
  puVar21 = auStack_34c;
  if (*(char *)(iVar8 + 0x18) != '\0') {
    local_21c[0] = *(_Rb_tree_node_base **)(iVar8 + 0x1c);
    local_22c[0] = (_List_node *)
                   std::
                   __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
    if ((string *)(local_22c[0] + 8) != (string *)0x0) {
      std::string::string((string *)(local_22c[0] + 8),param_1);
    }
    ppcVar18 = local_4c[0];
    *(_Rb_tree_node_base **)local_22c[0] = local_21c[0];
    *(undefined4 *)(local_22c[0] + 4) = *(undefined4 *)(local_21c[0] + 4);
    **(undefined4 **)(local_21c[0] + 4) = local_22c[0];
    *(_List_node **)(local_21c[0] + 4) = local_22c[0];
    *(char *)((int)local_4c[0] + (int)local_4c[0][-3]) = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp((char *)local_4c[0],"while");
    ppcVar19 = local_4c[0];
    if (iVar8 == 0) {
      ppcVar19 = local_ac + 1;
      *(int *)(*(int *)(this + 0x47c) + 0x20) = *(int *)(*(int *)(this + 0x47c) + 0x20) + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      puVar23 = auStack_34c;
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (&local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp((char *)local_4c[0],"endWhile");
    if (iVar8 != 0) {
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      puVar23 = auStack_34c;
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (&local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    iVar8 = *(int *)(*(int *)(this + 0x47c) + 0x20);
    if (0 < iVar8) {
      *(int *)(*(int *)(this + 0x47c) + 0x20) = iVar8 + -1;
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      puVar23 = auStack_34c;
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (&local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
  }
  ppcVar18 = local_4c[0];
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"return");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (*(int *)(this + 0x480) != 0) {
      ppcVar19 = local_ac + 1;
      *(undefined1 *)(*(int *)(this + 0x47c) + 0x40) = 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    strlen("\"return\" not allowed on the highest level!");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x8698020);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"quit");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
LAB_083e6faa:
    if (*(code **)(this + 0x1b8) != (code *)0x0) {
      (**(code **)(this + 0x1b8))();
    }
    strlen("*** Game will exit! ***");
    std::string::assign((char *)param_2,0x8697ded);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    ppcVar19 = local_ac + 1;
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
LAB_083e70a7:
    LOCK();
    ppcVar19 = local_4c[0] + -1;
    pcVar28 = *ppcVar19;
    *ppcVar19 = *ppcVar19 + -1;
    UNLOCK();
    if ((int)pcVar28 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    LOCK();
    piVar13 = (int *)(local_3c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar13 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (0 < iVar8) {
      return 0;
    }
    puVar22 = &stack0xfffffca8;
    goto LAB_083e70e7;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"exit");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) goto LAB_083e6faa;
  iVar24 = 0;
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"var");
  if (iVar8 == 0) {
LAB_083e715d:
    iVar24 = 1;
  }
  else {
    *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp((char *)local_4c[0],"const");
    if (iVar8 == 0) goto LAB_083e715d;
  }
  local_32c = (string *)
              getArgs(this,(istringstream *)local_1cc,(string *)&local_9c,(string *)&local_dc,0xd,
                      param_2,iVar24 + (uint)*(byte *)(*(int *)(this + 0x47c) + 0x18) * 10);
  ppcVar19 = local_4c[0];
  if ((int)local_32c < 0) {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  local_32d = '\0';
  *(char *)((int)local_4c[0] + (int)local_4c[0][-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"echo");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    local_32d = '\x01';
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"while");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (*(int *)(this + 0x480) == 0) {
      strlen("\"while\" not allowed on the highest level!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86980c0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else if (local_32c == (string *)0x0) {
      strlen("\"while\" requires a expression!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86980a0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else if ((int)local_32c < 4) {
      std::string::assign((string *)(*(int *)(this + 0x47c) + 0x24));
      std::string::assign((string *)(*(int *)(this + 0x47c) + 0x28));
      std::string::assign((string *)(*(int *)(this + 0x47c) + 0x2c));
      cVar6 = calcBooleanExpr(this,(string *)(*(int *)(this + 0x47c) + 0x24),
                              (string *)(*(int *)(this + 0x47c) + 0x28),
                              (string *)(*(int *)(this + 0x47c) + 0x2c),&local_31d,param_2);
      if (cVar6 != '\0') {
        ppcVar19 = local_ac + 1;
        std::_List_base<std::string,std::allocator<std::string>>::clear
                  ((_List_base<std::string,std::allocator<std::string>> *)
                   (*(int *)(this + 0x47c) + 0x1c));
        *(undefined1 *)(*(int *)(this + 0x47c) + 0x18) = 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar23 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      strlen("Syntax error in boolean expression!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698060);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"endWhile");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    if ((int)local_32c < 1) {
      iVar8 = *(int *)(this + 0x47c);
      if (*(char *)(iVar8 + 0x18) != '\0') {
        *(undefined1 *)(iVar8 + 0x18) = 0;
        p_Var3 = *(_List_node **)(*(int *)(iVar8 + 0x1c) + 4);
        iVar24 = *(int *)p_Var3;
        piVar13 = *(int **)(p_Var3 + 4);
        *(int **)(iVar24 + 4) = piVar13;
        *piVar13 = iVar24;
        local_22c[0] = p_Var3;
        local_20c[0] = (_Rb_tree_node_base *)p_Var3;
        std::string::~string((string *)(p_Var3 + 8));
        std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
        deallocate(p_Var3,1);
        local_340 = (string *)(iVar8 + 0x24);
        iVar24 = 1000;
LAB_083e79d7:
        LOCK();
        UNLOCK();
        local_22c[0] = (_List_node *)&DAT_0871273c;
        LOCK();
        UNLOCK();
        local_21c[0] = (_Rb_tree_node_base *)&DAT_0871273c;
        LOCK();
        DAT_08712738 = DAT_08712738 + 3;
        UNLOCK();
        local_20c[0] = (_Rb_tree_node_base *)&DAT_0871273c;
        cVar6 = exchangeVarsAndConsts(this,local_340,(string *)local_22c,param_2);
        if (cVar6 == '\0') {
          LOCK();
          p_Var16 = local_20c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_21c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
          }
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e6197;
        }
        cVar6 = exchangeVarsAndConsts(this,(string *)(iVar8 + 0x28),(string *)local_21c,param_2);
        if (cVar6 == '\0') {
          LOCK();
          p_Var16 = local_20c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_21c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
          }
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e6197;
        }
        cVar6 = exchangeVarsAndConsts(this,(string *)(iVar8 + 0x2c),(string *)local_20c,param_2);
        if (cVar6 == '\0') {
          LOCK();
          p_Var16 = local_20c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_21c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
          }
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e6197;
        }
        cVar6 = calcBooleanExpr(this,(string *)local_22c,(string *)local_21c,(string *)local_20c,
                                &local_31e,param_2);
        if (cVar6 == '\0') {
          LOCK();
          p_Var16 = local_20c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_21c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
          }
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e6197;
        }
        if (local_31e != false) goto code_r0x083e7ab7;
        LOCK();
        p_Var16 = local_20c[0] + -4;
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
        }
        LOCK();
        p_Var16 = local_21c[0] + -4;
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
        }
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        if (iVar24 != 0) {
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        goto LAB_083e7b51;
      }
      strlen("Can not have a \"endWhile\" without a \"while\"!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698120);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      strlen("\"endWhile\" takes no arguments!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698100);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"var");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if ((local_32c == (string *)0x1) ||
       ((local_32c == (string *)0x3 && (iVar8 = std::string::compare((char *)local_d8), iVar8 == 0))
       )) {
      local_dc[*(int *)(local_dc + -0xc)] = std::string::_Rep::_S_terminal;
      iVar8 = strncasecmp(local_dc,"v_",2);
      if (iVar8 == 0) {
        cVar6 = (**(code **)(*(int *)this + 0x38))();
        if (cVar6 != '\0') {
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        std::ios_base::ios_base(local_2b8);
        local_2bc = 0x8712490;
        std::iostream::iostream((iostream *)local_31c,(streambuf *)(std::stringstream::VTT + 4));
        local_31c[0] = 0x87126a4;
        local_2bc = 0x87126cc;
        local_314 = 0x87126b8;
        std::stringbuf::stringbuf();
        std::ios::init((EVP_PKEY_CTX *)&local_2bc);
        psVar27 = (string *)&local_dc;
        pcVar28 = "\"!";
        poVar9 = std::operator<<((ostream *)&local_314,"Variable redefinition \"");
        poVar9 = std::operator<<(poVar9,psVar27);
        std::operator<<(poVar9,pcVar28);
        std::stringbuf::str();
        std::string::assign(param_2);
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        local_31c[0] = 0x87126a4;
        local_2bc = 0x87126cc;
        local_314 = 0x87126b8;
        local_310 = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_2c0 + -0xc));
        std::streambuf::~streambuf((streambuf *)&local_310);
        ppcVar19 = local_ac + 1;
        std::iostream::~iostream((iostream *)local_31c);
        std::ios::~ios((ios *)&local_2bc);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = &stack0xfffffcb0, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else {
        strlen("The variable name must begin with \"v_\"!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x86981e0);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
    }
    else {
      strlen("\"var\" syntax: (variableName [= initValue])!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86981a0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"const");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    if ((local_32c == (string *)0x3) && (iVar8 = std::string::compare((char *)local_d8), iVar8 == 0)
       ) {
      local_dc[*(int *)(local_dc + -0xc)] = std::string::_Rep::_S_terminal;
      iVar8 = strncasecmp(local_dc,"c_",2);
      if (iVar8 == 0) {
        cVar6 = (**(code **)(*(int *)this + 0x3c))();
        if (cVar6 != '\0') {
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        std::ios_base::ios_base(local_2b8);
        local_2bc = 0x8712490;
        std::iostream::iostream((iostream *)local_31c,(streambuf *)(std::stringstream::VTT + 4));
        local_31c[0] = 0x87126a4;
        local_2bc = 0x87126cc;
        local_314 = 0x87126b8;
        std::stringbuf::stringbuf();
        std::ios::init((EVP_PKEY_CTX *)&local_2bc);
        psVar27 = (string *)&local_dc;
        pcVar28 = "\"!";
        poVar9 = std::operator<<((ostream *)&local_314,"Constant redefinition \"");
        poVar9 = std::operator<<(poVar9,psVar27);
        std::operator<<(poVar9,pcVar28);
        std::stringbuf::str();
        std::string::assign(param_2);
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        local_31c[0] = 0x87126a4;
        local_2bc = 0x87126cc;
        local_314 = 0x87126b8;
        local_310 = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_2c0 + -0xc));
        std::streambuf::~streambuf((streambuf *)&local_310);
        ppcVar19 = local_ac + 1;
        std::iostream::~iostream((iostream *)local_31c);
        std::ios::~ios((ios *)&local_2bc);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = &stack0xfffffcb0, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else {
        strlen("The constant name must begin with \"c_\"!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x8698260);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
    }
    else {
      strlen("\"const\" syntax: (constName = value)!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698220);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"if");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (*(int *)(this + 0x480) == 0) {
      strlen("\"if\" not allowed on the highest level!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86982a0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else if (local_32c == (string *)0x0) {
      strlen("\"if\" requires a expression!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697e51);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else if ((int)local_32c < 4) {
      cVar6 = calcBooleanExpr(this,(string *)&local_9c,local_98,local_94,&local_31f,param_2);
      if (cVar6 != '\0') {
        ppcVar19 = local_ac + 1;
        incDepth(this);
        *(bool *)(*(int *)(this + 0x47c) + 0x3c) = local_31f;
        *(undefined1 *)(*(int *)(this + 0x47c) + 0x3e) = 1;
        *(bool *)(*(int *)(this + 0x47c) + 0x3d) = local_31f;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar23 = &stack0xfffffca4, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      strlen("Syntax error in boolean expression!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698060);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"endIf");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    if ((int)local_32c < 1) {
      if (*(char *)(*(int *)(this + 0x47c) + 0x3e) != '\0') {
        ppcVar19 = local_ac + 1;
        decDepth(this);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar23 = &stack0xfffffca4, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      strlen("Can not have an \"endIf\" without an \"if\"!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86982e0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      strlen("\"endIf\" takes no arguments!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697e6d);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"else");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if ((int)local_32c < 1) {
      iVar8 = *(int *)(this + 0x47c);
      if (*(char *)(iVar8 + 0x3e) == '\0') {
        strlen("Can not have an \"else\" without an \"if\"!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x8698360);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else {
        if (*(char *)(iVar8 + 0x3f) == '\0') {
          ppcVar19 = local_ac + 1;
          *(byte *)(iVar8 + 0x3c) = *(byte *)(iVar8 + 0x3d) ^ 1;
          *(undefined1 *)(*(int *)(this + 0x47c) + 0x3f) = 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        strlen("Can not have an \"else\" after an \"else\"!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x8698320);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
    }
    else {
      strlen("\"else\" takes no arguments!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697e89);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"elseIf");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    iVar8 = *(int *)(this + 0x47c);
    if (*(char *)(iVar8 + 0x3e) == '\0') {
      strlen("Can not have an \"elseIf\" without an \"if\"!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8698400);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else if (*(char *)(iVar8 + 0x3f) == '\0') {
      if (local_32c == (string *)0x0) {
        strlen("\"elseIf\" requires a expression!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x86983a0);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else if ((int)local_32c < 4) {
        if (*(char *)(iVar8 + 0x3d) != '\0') {
          *(undefined1 *)(iVar8 + 0x3c) = 0;
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        cVar6 = calcBooleanExpr(this,(string *)&local_9c,local_98,local_94,&local_320,param_2);
        if (cVar6 != '\0') {
          *(bool *)(*(int *)(this + 0x47c) + 0x3c) = local_320;
          *(bool *)(*(int *)(this + 0x47c) + 0x3d) = local_320;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          ppcVar19 = local_ac + 1;
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar23 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e5c1c;
        }
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else {
        strlen("Syntax error in boolean expression!");
        ppcVar19 = local_ac + 1;
        std::string::assign((char *)param_2,0x8698060);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
    }
    else {
      strlen("Can not have an \"elseIf\" after an \"else\"!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x86983c0);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strncasecmp((char *)local_4c[0],"v_",2);
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_22c[0] = (_List_node *)&DAT_0871273c;
    cVar6 = exchangeVarsAndConsts(this,(string *)local_4c,param_2,(string *)local_22c);
    if (cVar6 == '\0') {
      std::string::assign(param_2);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      if (*(int *)(local_9c + -0xc) == 0) {
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (&local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e70a7;
      }
      if ((local_32c == (string *)0x2) &&
         (iVar8 = std::string::compare((char *)&local_9c), iVar8 == 0)) {
        puVar23 = &stack0xfffffca4;
        setVariable((string *)this,(string *)local_4c);
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (&local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e5c1c;
      }
      strlen("Wrong syntax!");
      std::string::assign((char *)param_2,0x8697ea4);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strncasecmp((char *)local_4c[0],"c_",2);
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    if (local_32c == (string *)0x0) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_22c[0] = (_List_node *)&DAT_0871273c;
      cVar6 = exchangeVarsAndConsts(this,(string *)local_4c,param_2,(string *)local_22c);
      if (cVar6 != '\0') {
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (&local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        goto LAB_083e70a7;
      }
      std::string::assign(param_2);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      strlen("Wrong syntax!");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x8697ea4);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"alias");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (local_32c != (string *)0x1) {
      if (local_32c == (string *)0x2) {
        local_334 = addAlias(this,(string *)&local_9c,local_98,param_2);
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        ppcVar19 = local_ac + 1;
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (&local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
        LOCK();
        ppcVar19 = local_4c[0] + -1;
        pcVar28 = *ppcVar19;
        *ppcVar19 = *ppcVar19 + -1;
        UNLOCK();
        if ((int)pcVar28 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
        }
        LOCK();
        piVar13 = (int *)(local_3c[0] + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
        LOCK();
        piVar13 = (int *)(local_2c[0] + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          return local_334;
        }
        return local_334;
      }
      strlen("Wrong syntax!: most have 2 arg.");
      ppcVar19 = local_ac + 1;
      std::string::assign((char *)param_2,0x869f500);
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e6197;
    }
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::find((string *)local_22c);
    local_5c[0] = (_Rb_tree_node_base *)local_22c[0];
    p_Var16 = *(_Rb_tree_node_base **)(this + 0x488);
    if (local_22c[0] == (_List_node *)p_Var16) {
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      local_22c[0] = (_List_node *)p_Var16;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    local_22c[0] = (_List_node *)p_Var16;
    std::operator+((char *)local_1ec,(string *)"Alias: ");
    std::string::string((string *)local_1fc,(string *)local_1ec);
    strlen(" = \"");
    std::string::append((char *)local_1fc,0x869f2fa);
    std::operator+((string *)local_20c,(string *)local_1fc);
    std::string::string((string *)local_21c,(string *)local_20c);
    strlen("\"");
    std::string::append((char *)local_21c,0x86a3584);
    std::string::assign(param_2);
    LOCK();
    p_Var16 = local_21c[0] + -4;
    iVar8 = *(int *)p_Var16;
    *(int *)p_Var16 = *(int *)p_Var16 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
    }
    LOCK();
    p_Var16 = local_20c[0] + -4;
    iVar8 = *(int *)p_Var16;
    *(int *)p_Var16 = *(int *)p_Var16 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
    }
    LOCK();
    piVar13 = local_1fc[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -3));
    }
    LOCK();
    piVar13 = local_1ec[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -3));
    }
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e70a7;
  }
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"listalias");
  ppcVar18 = local_4c[0];
  if (iVar8 == 0) {
    if (local_32c == (string *)0x0) {
      local_5c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0x488) + 8);
      local_22c[0] = *(_List_node **)(this + 0x488);
      if (local_5c[0] != (_Rb_tree_node_base *)local_22c[0]) {
        do {
          std::operator+((char *)local_1fc,(string *)"Alias: ");
          std::string::string((string *)local_20c,(string *)local_1fc);
          strlen(" = \"");
          std::string::append((char *)local_20c,0x869f2fa);
          std::operator+((string *)local_21c,(string *)local_20c);
          std::string::string((string *)local_22c,(string *)local_21c);
          strlen("\"");
          std::string::append((char *)local_22c,0x86a3584);
          (**(code **)(*(int *)this + 0x10))();
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_21c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
          }
          LOCK();
          p_Var16 = local_20c[0] + -4;
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
          }
          LOCK();
          piVar13 = local_1fc[0] + -1;
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_1fc[0] + -3));
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
          local_22c[0] = *(_List_node **)(this + 0x488);
        } while (local_5c[0] != (_Rb_tree_node_base *)local_22c[0]);
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    strlen("Wrong syntax!");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x8697ea4);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"unalias");
  ppcVar19 = local_4c[0];
  if (iVar8 == 0) {
    if (local_32c == (string *)0x1) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
      ::find((string *)local_22c);
      p_Var3 = local_22c[0];
      local_5c[0] = (_Rb_tree_node_base *)local_22c[0];
      p_Var16 = *(_Rb_tree_node_base **)(this + 0x488);
      if (local_22c[0] != (_List_node *)p_Var16) {
        local_21c[0] = (_Rb_tree_node_base *)local_22c[0];
        local_20c[0] = (_Rb_tree_node_base *)local_22c[0];
        local_22c[0] = (_List_node *)p_Var16;
        p_Var10 = (_Rb_tree_node *)
                  std::_Rb_tree_rebalance_for_erase
                            ((_Rb_tree_node_base *)p_Var3,
                             (_Rb_tree_node_base **)(*(int *)(this + 0x488) + 4),
                             (_Rb_tree_node_base **)(*(int *)(this + 0x488) + 8),
                             (_Rb_tree_node_base **)(p_Var16 + 0xc));
        std::string::~string((string *)(p_Var10 + 0x14));
        std::string::~string((string *)(p_Var10 + 0x10));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var10,1);
        *(int *)(local_324 + 4) = *(int *)(local_324 + 4) + -1;
        p_Var16 = (_Rb_tree_node_base *)local_22c[0];
      }
      local_22c[0] = (_List_node *)p_Var16;
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar23 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
      goto LAB_083e5c1c;
    }
    strlen("Wrong syntax!: most have 1 arg.");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x869f520);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  local_335 = '\0';
  *(char *)((int)ppcVar18 + (int)ppcVar18[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"run");
  ppcVar18 = local_4c[0];
  if ((iVar8 == 0) && (local_335 = '\x01', (param_4 & 2) == 0)) {
    ppcVar19 = local_ac + 1;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e5c1c;
  }
  local_336 = '\0';
  *(char *)((int)ppcVar19 + (int)ppcVar19[-3]) = std::string::_Rep::_S_terminal;
  iVar8 = strcasecmp((char *)local_4c[0],"include");
  if (iVar8 == 0) {
    local_336 = '\x01';
    local_335 = '\x01';
  }
  psVar27 = (string *)0x0;
  while( true ) {
    if (-1 < (int)ppcVar18[-1]) {
      std::string::_M_leak_hard();
      ppcVar18 = local_4c[0];
    }
    if (psVar27[(int)ppcVar18] == (string)0x0) break;
    if (-1 < (int)ppcVar18[-1]) {
      std::string::_M_leak_hard();
      ppcVar18 = local_4c[0];
    }
    if (psVar27[(int)ppcVar18] == (string)0x2e) break;
    psVar27 = psVar27 + 1;
  }
  std::string::string((string *)local_22c,(string *)local_4c,0,(uint)psVar27);
  std::string::assign((string *)local_2c);
  LOCK();
  p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
  iVar8 = *(int *)p_Var16;
  *(int *)p_Var16 = *(int *)p_Var16 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
  }
  if (-1 < (int)local_4c[0][-1]) {
    std::string::_M_leak_hard();
  }
  if (((psVar27[(int)local_4c[0]] != (string)0x2e) && (local_335 == '\0')) && (local_32d == '\0')) {
    strlen("Wrong syntax!");
    ppcVar19 = local_ac + 1;
    std::string::assign((char *)param_2,0x8697ea4);
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1c4);
    std::istream::~istream((istream *)local_1cc);
    std::ios::~ios((ios *)&local_170);
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = auStack_34c, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
      }
    }
    goto LAB_083e6197;
  }
  local_337 = '\0';
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  psVar25 = (string *)0x0;
  local_22c[0] = (_List_node *)&DAT_0871273c;
  ppcVar19 = local_4c[0];
  if (0 < (int)local_32c) {
    ppcVar19 = &local_dc;
LAB_083eb342:
    (*ppcVar19)[*(int *)(*ppcVar19 + -0xc)] = std::string::_Rep::_S_terminal;
    iVar8 = strcasecmp(*ppcVar19,"->");
    if (iVar8 != 0) goto code_r0x083eb36b;
    if ((int)local_32c < (int)(psVar25 + 2)) {
      strlen("A variable is required after \"->\"!");
      std::string::assign((char *)param_2,0x8698560);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      if ((int)local_32c <= (int)(psVar25 + 3)) {
        local_33c = ppcVar19 + 1;
        ppcVar19[1][*(int *)(ppcVar19[1] + -0xc)] = std::string::_Rep::_S_terminal;
        iVar8 = strncasecmp(ppcVar19[1],"v_",2);
        if (iVar8 != 0) {
          strlen("The variable after \"->\" must have a name that begins with \"v_\"!");
          std::string::assign((char *)param_2,0x86984e0);
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
          goto LAB_083e6197;
        }
        local_337 = '\x01';
        local_32c = psVar25;
        std::string::assign((string *)local_22c);
        goto LAB_083eb377;
      }
      strlen("There can only be one variable after \"->\"!");
      std::string::assign((char *)param_2,0x8698520);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    goto LAB_083e6197;
  }
LAB_083eb377:
  puVar23 = auStack_34c;
  if ((local_335 == '\0') && (puVar23 = auStack_34c, local_32d == '\0')) {
    psVar27 = psVar27 + 1;
    ppcVar19 = local_4c[0];
    psVar25 = psVar27;
    while( true ) {
      if (-1 < (int)ppcVar19[-1]) {
        std::string::_M_leak_hard();
        ppcVar19 = local_4c[0];
      }
      if (psVar25[(int)ppcVar19] == (string)0x0) break;
      psVar25 = psVar25 + 1;
    }
    psVar25 = (string *)ppcVar19[-3];
    if (psVar25 < psVar27) {
      std::__throw_out_of_range("basic_string::substr");
    }
    ppcVar19 = (char **)0xffffffff;
    std::string::string((string *)local_21c,(string *)local_4c,(uint)psVar27,(uint)psVar25);
    std::string::assign((string *)local_3c);
    LOCK();
    p_Var16 = local_21c[0] + -4;
    iVar8 = *(int *)p_Var16;
    *(int *)p_Var16 = *(int *)p_Var16 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
    }
    psVar27 = (string *)
              ConsoleObjects::getConsoleObject
                        ((ConsoleObjects *)mainConsoleObjects,(string *)local_2c,(string *)local_3c)
    ;
    if (psVar27 == (string *)0x0) {
      strlen("Unknown object or method!");
      std::string::assign((char *)param_2,0x869f37d);
      LOCK();
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      ppcVar19 = local_ac + 1;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_1c4);
      std::istream::~istream((istream *)local_1cc);
      std::ios::~ios((ios *)&local_170);
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
        }
      }
      piVar13 = local_6c + 1;
      while (puVar21 = auStack_34c, &local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
        }
      }
    }
    else {
      cVar6 = (**(code **)(*(int *)psVar27 + 0x2c))();
      if (cVar6 == '\0') {
        strlen("Method is not active!");
        std::string::assign((char *)param_2,0x869f31d);
        LOCK();
        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
        iVar8 = *(int *)p_Var16;
        *(int *)p_Var16 = *(int *)p_Var16 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
        }
        ppcVar19 = local_ac + 1;
        local_1cc[0] = &DAT_087124e4;
        local_170 = &DAT_087124f8;
        local_1c4[0] = 0x8712610;
        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
        std::streambuf::~streambuf((streambuf *)local_1c4);
        std::istream::~istream((istream *)local_1cc);
        std::ios::~ios((ios *)&local_170);
        while (&local_dc != ppcVar19) {
          ppcVar19 = ppcVar19 + -1;
          pcVar28 = *ppcVar19;
          LOCK();
          piVar13 = (int *)(pcVar28 + -4);
          iVar8 = *piVar13;
          *piVar13 = *piVar13 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
          }
        }
        piVar13 = local_6c + 1;
        while (puVar21 = auStack_34c, &local_9c != piVar13) {
          piVar13 = piVar13 + -1;
          iVar24 = *piVar13;
          LOCK();
          piVar14 = (int *)(iVar24 + -4);
          iVar8 = *piVar14;
          *piVar14 = *piVar14 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
          }
        }
      }
      else {
        uVar11 = (**(code **)(*(int *)psVar27 + 0x18))();
        if ((uVar11 & 4) == 0) {
          uVar11 = (**(code **)(*(int *)psVar27 + 0x18))();
          if ((param_4 & uVar11) == 0) {
            strlen("Unauthorised method!");
            std::string::assign((char *)param_2,0x869f368);
            LOCK();
            p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
            iVar8 = *(int *)p_Var16;
            *(int *)p_Var16 = *(int *)p_Var16 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
            }
            ppcVar19 = local_ac + 1;
            local_1cc[0] = &DAT_087124e4;
            local_170 = &DAT_087124f8;
            local_1c4[0] = 0x8712610;
            std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
            std::streambuf::~streambuf((streambuf *)local_1c4);
            std::istream::~istream((istream *)local_1cc);
            std::ios::~ios((ios *)&local_170);
            while (&local_dc != ppcVar19) {
              ppcVar19 = ppcVar19 + -1;
              pcVar28 = *ppcVar19;
              LOCK();
              piVar13 = (int *)(pcVar28 + -4);
              iVar8 = *piVar13;
              *piVar13 = *piVar13 + -1;
              UNLOCK();
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
              }
            }
            piVar13 = local_6c + 1;
            while (puVar21 = auStack_34c, &local_9c != piVar13) {
              piVar13 = piVar13 + -1;
              iVar24 = *piVar13;
              LOCK();
              piVar14 = (int *)(iVar24 + -4);
              iVar8 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
              }
            }
          }
          else {
LAB_083eb580:
            iVar8 = (**(code **)(*(int *)psVar27 + 0x14))();
            if ((iVar8 == 2) && (local_32c != (string *)0x0)) {
              strlen("Property is only readable!");
              std::string::assign((char *)param_2,0x869f34d);
              LOCK();
              p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
              iVar8 = *(int *)p_Var16;
              *(int *)p_Var16 = *(int *)p_Var16 + -1;
              UNLOCK();
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
              }
              ppcVar19 = local_ac + 1;
              local_1cc[0] = &DAT_087124e4;
              local_170 = &DAT_087124f8;
              local_1c4[0] = 0x8712610;
              std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
              std::streambuf::~streambuf((streambuf *)local_1c4);
              std::istream::~istream((istream *)local_1cc);
              std::ios::~ios((ios *)&local_170);
              while (&local_dc != ppcVar19) {
                ppcVar19 = ppcVar19 + -1;
                pcVar28 = *ppcVar19;
                LOCK();
                piVar13 = (int *)(pcVar28 + -4);
                iVar8 = *piVar13;
                *piVar13 = *piVar13 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                }
              }
              piVar13 = local_6c + 1;
              while (puVar21 = auStack_34c, &local_9c != piVar13) {
                piVar13 = piVar13 + -1;
                iVar24 = *piVar13;
                LOCK();
                piVar14 = (int *)(iVar24 + -4);
                iVar8 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                }
              }
            }
            else {
              iVar8 = (**(code **)(*(int *)psVar27 + 0x14))();
              if ((iVar8 == 3) && (local_32c == (string *)0x0)) {
                strlen("Property is only setable!");
                std::string::assign((char *)param_2,0x869f333);
                LOCK();
                p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                iVar8 = *(int *)p_Var16;
                *(int *)p_Var16 = *(int *)p_Var16 + -1;
                UNLOCK();
                if (iVar8 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                }
                ppcVar19 = local_ac + 1;
                local_1cc[0] = &DAT_087124e4;
                local_170 = &DAT_087124f8;
                local_1c4[0] = 0x8712610;
                std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                std::streambuf::~streambuf((streambuf *)local_1c4);
                std::istream::~istream((istream *)local_1cc);
                std::ios::~ios((ios *)&local_170);
                while (&local_dc != ppcVar19) {
                  ppcVar19 = ppcVar19 + -1;
                  pcVar28 = *ppcVar19;
                  LOCK();
                  piVar13 = (int *)(pcVar28 + -4);
                  iVar8 = *piVar13;
                  *piVar13 = *piVar13 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                  }
                }
                piVar13 = local_6c + 1;
                while (puVar21 = auStack_34c, &local_9c != piVar13) {
                  piVar13 = piVar13 + -1;
                  iVar24 = *piVar13;
                  LOCK();
                  piVar14 = (int *)(iVar24 + -4);
                  iVar8 = *piVar14;
                  *piVar14 = *piVar14 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                  }
                }
              }
              else {
                iVar8 = (**(code **)(*(int *)psVar27 + 0x14))();
                if (((iVar8 == 1) || (iVar8 = (**(code **)(*(int *)psVar27 + 0x14))(), iVar8 == 3))
                   && (1 < (int)local_32c)) {
                  strlen("Properties only takes one argument!");
                  std::string::assign((char *)param_2,0x869f620);
                  LOCK();
                  p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                  iVar8 = *(int *)p_Var16;
                  *(int *)p_Var16 = *(int *)p_Var16 + -1;
                  UNLOCK();
                  if (iVar8 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                  }
                  ppcVar19 = local_ac + 1;
                  local_1cc[0] = &DAT_087124e4;
                  local_170 = &DAT_087124f8;
                  local_1c4[0] = 0x8712610;
                  std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                  std::streambuf::~streambuf((streambuf *)local_1c4);
                  std::istream::~istream((istream *)local_1cc);
                  std::ios::~ios((ios *)&local_170);
                  while (&local_dc != ppcVar19) {
                    ppcVar19 = ppcVar19 + -1;
                    pcVar28 = *ppcVar19;
                    LOCK();
                    piVar13 = (int *)(pcVar28 + -4);
                    iVar8 = *piVar13;
                    *piVar13 = *piVar13 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                    }
                  }
                  piVar13 = local_6c + 1;
                  while (puVar21 = auStack_34c, &local_9c != piVar13) {
                    piVar13 = piVar13 + -1;
                    iVar24 = *piVar13;
                    LOCK();
                    piVar14 = (int *)(iVar24 + -4);
                    iVar8 = *piVar14;
                    *piVar14 = *piVar14 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                    }
                  }
                }
                else {
                  iVar8 = (**(code **)(*(int *)psVar27 + 0x24))();
                  if ((int)local_32c < iVar8) {
                    std::ios_base::ios_base(local_2b8);
                    local_2bc = 0x8712490;
                    std::iostream::iostream
                              ((iostream *)local_31c,(streambuf *)(std::stringstream::VTT + 4));
                    local_31c[0] = 0x87126a4;
                    local_2bc = 0x87126cc;
                    local_314 = 0x87126b8;
                    std::stringbuf::stringbuf();
                    std::ios::init((EVP_PKEY_CTX *)&local_2bc);
                    poVar9 = std::operator<<((ostream *)&local_314,
                                             "Too few arguments, the min no of arguments is ");
                    uVar12 = (**(code **)(*(int *)psVar27 + 0x24))();
                    if (((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 0x40) == 0) &&
                       ((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 8) == 0)) {
                      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar12);
                    }
                    else {
                      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar12);
                    }
                    std::operator<<(poVar9,"!");
                    std::stringbuf::str();
                    std::string::assign(param_2);
                    LOCK();
                    p_Var16 = local_21c[0] + -4;
                    iVar8 = *(int *)p_Var16;
                    *(int *)p_Var16 = *(int *)p_Var16 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
                    }
                    local_31c[0] = 0x87126a4;
                    local_2bc = 0x87126cc;
                    local_314 = 0x87126b8;
                    local_310 = 0x8712610;
                    std::string::_Rep::_M_dispose((allocator *)(local_2c0 + -0xc));
                    std::streambuf::~streambuf((streambuf *)&local_310);
                    std::iostream::~iostream((iostream *)local_31c);
                    std::ios::~ios((ios *)&local_2bc);
                    LOCK();
                    p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                    iVar8 = *(int *)p_Var16;
                    *(int *)p_Var16 = *(int *)p_Var16 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                    }
                    ppcVar19 = local_ac + 1;
                    local_1cc[0] = &DAT_087124e4;
                    local_170 = &DAT_087124f8;
                    local_1c4[0] = 0x8712610;
                    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                    std::streambuf::~streambuf((streambuf *)local_1c4);
                    std::istream::~istream((istream *)local_1cc);
                    std::ios::~ios((ios *)&local_170);
                    while (&local_dc != ppcVar19) {
                      ppcVar19 = ppcVar19 + -1;
                      pcVar28 = *ppcVar19;
                      LOCK();
                      piVar13 = (int *)(pcVar28 + -4);
                      iVar8 = *piVar13;
                      *piVar13 = *piVar13 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                      }
                    }
                    piVar13 = local_6c + 1;
                    while (puVar21 = &stack0xfffffcb0, &local_9c != piVar13) {
                      piVar13 = piVar13 + -1;
                      iVar24 = *piVar13;
                      LOCK();
                      piVar14 = (int *)(iVar24 + -4);
                      iVar8 = *piVar14;
                      *piVar14 = *piVar14 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                      }
                    }
                  }
                  else {
                    iVar8 = (**(code **)(*(int *)psVar27 + 0x28))();
                    if ((int)local_32c <= iVar8) {
                      if (0 < *(int *)(*(int *)(this + 0x47c) + 0x34)) {
                        LOCK();
                        p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                        iVar8 = *(int *)p_Var16;
                        *(int *)p_Var16 = *(int *)p_Var16 + -1;
                        UNLOCK();
                        if (iVar8 < 1) {
                          std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                        }
                        ppcVar19 = local_ac + 1;
                        local_1cc[0] = &DAT_087124e4;
                        local_170 = &DAT_087124f8;
                        local_1c4[0] = 0x8712610;
                        std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                        std::streambuf::~streambuf((streambuf *)local_1c4);
                        std::istream::~istream((istream *)local_1cc);
                        std::ios::~ios((ios *)&local_170);
                        while (&local_dc != ppcVar19) {
                          ppcVar19 = ppcVar19 + -1;
                          pcVar28 = *ppcVar19;
                          LOCK();
                          piVar13 = (int *)(pcVar28 + -4);
                          iVar8 = *piVar13;
                          *piVar13 = *piVar13 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                          }
                        }
                        piVar13 = local_6c + 1;
                        while (puVar23 = auStack_34c, &local_9c != piVar13) {
                          piVar13 = piVar13 + -1;
                          iVar24 = *piVar13;
                          LOCK();
                          piVar14 = (int *)(iVar24 + -4);
                          iVar8 = *piVar14;
                          *piVar14 = *piVar14 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                          }
                        }
                        goto LAB_083e5c1c;
                      }
                      piVar13 = (int *)(**(code **)(*(int *)psVar27 + 8))();
                      if (piVar13 == (int *)0x0) {
                        activeMethodConsole = this;
                        (**(code **)(*(int *)psVar27 + 0x44))();
LAB_083ed54a:
                        std::string::assign(param_2);
                        LOCK();
                        p_Var16 = local_21c[0] + -4;
                        iVar8 = *(int *)p_Var16;
                        *(int *)p_Var16 = *(int *)p_Var16 + -1;
                        UNLOCK();
                      }
                      else {
                        bVar7 = (**(code **)(*piVar13 + 0x1c))();
                        if ((bVar7 & 1) == 0) {
                          (**(code **)(*piVar13 + 0x10))(local_21c,piVar13,&local_9c,local_32c);
                          goto LAB_083ed54a;
                        }
                        piVar14 = (int *)console::Manager::getObjectProperty
                                                   (console::manager,(char *)piVar13[2]);
                        if (piVar14 == (int *)0x0) {
                          strlen("Method is not active (2)!");
                          std::string::assign((char *)param_2,0x8697ecf);
                          LOCK();
                          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                          iVar8 = *(int *)p_Var16;
                          *(int *)p_Var16 = *(int *)p_Var16 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                          }
                          ppcVar19 = local_ac + 1;
                          local_1cc[0] = &DAT_087124e4;
                          local_170 = &DAT_087124f8;
                          local_1c4[0] = 0x8712610;
                          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                          std::streambuf::~streambuf((streambuf *)local_1c4);
                          std::istream::~istream((istream *)local_1cc);
                          std::ios::~ios((ios *)&local_170);
                          while (&local_dc != ppcVar19) {
                            ppcVar19 = ppcVar19 + -1;
                            pcVar28 = *ppcVar19;
                            LOCK();
                            piVar13 = (int *)(pcVar28 + -4);
                            iVar8 = *piVar13;
                            *piVar13 = *piVar13 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                            }
                          }
                          piVar13 = local_6c + 1;
                          while (puVar21 = auStack_34c, &local_9c != piVar13) {
                            piVar13 = piVar13 + -1;
                            iVar24 = *piVar13;
                            LOCK();
                            piVar14 = (int *)(iVar24 + -4);
                            iVar8 = *piVar14;
                            *piVar14 = *piVar14 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                            }
                          }
                          goto LAB_083e6197;
                        }
                        bVar7 = (**(code **)(*piVar14 + 0x1c))();
                        if ((bVar7 & 1) != 0) {
                          strlen("Do not support MethodObjectProperty yet!");
                          std::string::assign((char *)param_2,0x8698440);
                          LOCK();
                          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                          iVar8 = *(int *)p_Var16;
                          *(int *)p_Var16 = *(int *)p_Var16 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                          }
                          ppcVar19 = local_ac + 1;
                          local_1cc[0] = &DAT_087124e4;
                          local_170 = &DAT_087124f8;
                          local_1c4[0] = 0x8712610;
                          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                          std::streambuf::~streambuf((streambuf *)local_1c4);
                          std::istream::~istream((istream *)local_1cc);
                          std::ios::~ios((ios *)&local_170);
                          while (&local_dc != ppcVar19) {
                            ppcVar19 = ppcVar19 + -1;
                            pcVar28 = *ppcVar19;
                            LOCK();
                            piVar13 = (int *)(pcVar28 + -4);
                            iVar8 = *piVar13;
                            *piVar13 = *piVar13 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                            }
                          }
                          piVar13 = local_6c + 1;
                          while (puVar21 = auStack_34c, &local_9c != piVar13) {
                            piVar13 = piVar13 + -1;
                            iVar24 = *piVar13;
                            LOCK();
                            piVar14 = (int *)(iVar24 + -4);
                            iVar8 = *piVar14;
                            *piVar14 = *piVar14 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                            }
                          }
                          goto LAB_083e6197;
                        }
                        ppcVar19 = (char **)(**(code **)(*piVar14 + 0x28))();
                        iVar8 = (**(code **)(*piVar13 + 0x24))();
                        psVar27 = local_32c;
                        if ((iVar8 == 0) && (ppcVar19 == (char **)0x0)) {
                          strlen("Method is not active (3)!");
                          std::string::assign((char *)param_2,0x8697eb5);
                          LOCK();
                          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                          iVar8 = *(int *)p_Var16;
                          *(int *)p_Var16 = *(int *)p_Var16 + -1;
                          UNLOCK();
                          if (iVar8 < 1) {
                            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                          }
                          ppcVar19 = local_ac + 1;
                          local_1cc[0] = &DAT_087124e4;
                          local_170 = &DAT_087124f8;
                          local_1c4[0] = 0x8712610;
                          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                          std::streambuf::~streambuf((streambuf *)local_1c4);
                          std::istream::~istream((istream *)local_1cc);
                          std::ios::~ios((ios *)&local_170);
                          while (&local_dc != ppcVar19) {
                            ppcVar19 = ppcVar19 + -1;
                            pcVar28 = *ppcVar19;
                            LOCK();
                            piVar13 = (int *)(pcVar28 + -4);
                            iVar8 = *piVar13;
                            *piVar13 = *piVar13 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                            }
                          }
                          piVar13 = local_6c + 1;
                          while (puVar21 = auStack_34c, &local_9c != piVar13) {
                            piVar13 = piVar13 + -1;
                            iVar24 = *piVar13;
                            LOCK();
                            piVar14 = (int *)(iVar24 + -4);
                            iVar8 = *piVar14;
                            *piVar14 = *piVar14 + -1;
                            UNLOCK();
                            if (iVar8 < 1) {
                              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                            }
                          }
                          goto LAB_083e6197;
                        }
                        (**(code **)(*piVar13 + 0x10))(local_21c,piVar13,&local_9c,local_32c);
                        std::string::assign(param_2);
                        LOCK();
                        p_Var16 = local_21c[0] + -4;
                        iVar8 = *(int *)p_Var16;
                        *(int *)p_Var16 = *(int *)p_Var16 + -1;
                        UNLOCK();
                      }
                      puVar23 = &stack0xfffffcb0;
                      if (iVar8 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
                        puVar23 = &stack0xfffffcb0;
                      }
                      goto LAB_083ebbab;
                    }
                    std::ios_base::ios_base(local_2b8);
                    local_2bc = 0x8712490;
                    std::iostream::iostream
                              ((iostream *)local_31c,(streambuf *)(std::stringstream::VTT + 4));
                    local_31c[0] = 0x87126a4;
                    local_2bc = 0x87126cc;
                    local_314 = 0x87126b8;
                    std::stringbuf::stringbuf();
                    std::ios::init((EVP_PKEY_CTX *)&local_2bc);
                    poVar9 = std::operator<<((ostream *)&local_314,
                                             "Too many arguments, the max no of arguments is ");
                    uVar12 = (**(code **)(*(int *)psVar27 + 0x28))();
                    if (((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 0x40) == 0) &&
                       ((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 8) == 0)) {
                      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar12);
                    }
                    else {
                      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar12);
                    }
                    std::operator<<(poVar9,"!");
                    std::stringbuf::str();
                    std::string::assign(param_2);
                    LOCK();
                    p_Var16 = local_21c[0] + -4;
                    iVar8 = *(int *)p_Var16;
                    *(int *)p_Var16 = *(int *)p_Var16 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
                    }
                    local_31c[0] = 0x87126a4;
                    local_2bc = 0x87126cc;
                    local_314 = 0x87126b8;
                    local_310 = 0x8712610;
                    std::string::_Rep::_M_dispose((allocator *)(local_2c0 + -0xc));
                    std::streambuf::~streambuf((streambuf *)&local_310);
                    std::iostream::~iostream((iostream *)local_31c);
                    std::ios::~ios((ios *)&local_2bc);
                    LOCK();
                    p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
                    iVar8 = *(int *)p_Var16;
                    *(int *)p_Var16 = *(int *)p_Var16 + -1;
                    UNLOCK();
                    if (iVar8 < 1) {
                      std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
                    }
                    ppcVar19 = local_ac + 1;
                    local_1cc[0] = &DAT_087124e4;
                    local_170 = &DAT_087124f8;
                    local_1c4[0] = 0x8712610;
                    std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
                    std::streambuf::~streambuf((streambuf *)local_1c4);
                    std::istream::~istream((istream *)local_1cc);
                    std::ios::~ios((ios *)&local_170);
                    while (&local_dc != ppcVar19) {
                      ppcVar19 = ppcVar19 + -1;
                      pcVar28 = *ppcVar19;
                      LOCK();
                      piVar13 = (int *)(pcVar28 + -4);
                      iVar8 = *piVar13;
                      *piVar13 = *piVar13 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
                      }
                    }
                    piVar13 = local_6c + 1;
                    while (puVar21 = &stack0xfffffcb0, &local_9c != piVar13) {
                      piVar13 = piVar13 + -1;
                      iVar24 = *piVar13;
                      LOCK();
                      piVar14 = (int *)(iVar24 + -4);
                      iVar8 = *piVar14;
                      *piVar14 = *piVar14 + -1;
                      UNLOCK();
                      if (iVar8 < 1) {
                        std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (this[0x484] == (OldConsole)0x0) {
          strlen("Unauthorised method!");
          std::string::assign((char *)param_2,0x869f368);
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
        }
        else {
          if ((param_4 & 2) != 0) goto LAB_083eb580;
          strlen("Unauthorised method!");
          std::string::assign((char *)param_2,0x869f368);
          LOCK();
          p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
          iVar8 = *(int *)p_Var16;
          *(int *)p_Var16 = *(int *)p_Var16 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
          }
          ppcVar19 = local_ac + 1;
          local_1cc[0] = &DAT_087124e4;
          local_170 = &DAT_087124f8;
          local_1c4[0] = 0x8712610;
          std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
          std::streambuf::~streambuf((streambuf *)local_1c4);
          std::istream::~istream((istream *)local_1cc);
          std::ios::~ios((ios *)&local_170);
          while (&local_dc != ppcVar19) {
            ppcVar19 = ppcVar19 + -1;
            pcVar28 = *ppcVar19;
            LOCK();
            piVar13 = (int *)(pcVar28 + -4);
            iVar8 = *piVar13;
            *piVar13 = *piVar13 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
            }
          }
          piVar13 = local_6c + 1;
          while (puVar21 = auStack_34c, &local_9c != piVar13) {
            piVar13 = piVar13 + -1;
            iVar24 = *piVar13;
            LOCK();
            piVar14 = (int *)(iVar24 + -4);
            iVar8 = *piVar14;
            *piVar14 = *piVar14 + -1;
            UNLOCK();
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
            }
          }
        }
      }
    }
    goto LAB_083e6197;
  }
LAB_083ebbab:
  psVar25 = *(string **)(this + 0x47c);
  iVar8 = *(int *)(psVar25 + 0x34);
  if (0 < iVar8) {
    p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -0xc);
    LOCK();
    p_Var1 = (_Rb_tree_node_base *)(local_22c[0] + -4);
    iVar8 = *(int *)p_Var1;
    *(int *)p_Var1 = *(int *)p_Var1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(char ***)(puVar23 + -8) = ppcVar19;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebcb8;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      p_Var16 = extraout_ECX;
    }
    *(_Rb_tree_node_base **)(puVar23 + -4) = p_Var16;
    *(_Rb_tree_node_base **)(puVar23 + -8) = p_Var16;
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    ppcVar19 = local_ac + 1;
    *(int *)(puVar23 + -0x10) = local_174 + -0xc;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebc1d;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar23 + -0x10));
    *(undefined4 **)(puVar23 + -0x10) = local_1c4;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebc2b;
    std::streambuf::~streambuf(*(streambuf **)(puVar23 + -0x10));
    *(undefined4 *)(puVar23 + -0xc) = 0x8712724;
    *(undefined ***)(puVar23 + -0x10) = local_1cc;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebc3e;
    std::istream::~istream(*(istream **)(puVar23 + -0x10));
    *(undefined ***)(puVar23 + -0x10) = &local_170;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebc4c;
    std::ios::~ios(*(ios **)(puVar23 + -0x10));
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(char **)(puVar23 + -4) = pcVar28;
        *(char **)(puVar23 + -8) = pcVar28;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(char **)(puVar23 + -0x10) = pcVar28 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ebc75;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int *)(puVar23 + -4) = iVar24;
        *(int *)(puVar23 + -8) = iVar24;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int *)(puVar23 + -0x10) = iVar24 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ebcaa;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
LAB_083e5c1c:
    LOCK();
    ppcVar19 = local_4c[0] + -1;
    pcVar28 = *ppcVar19;
    *ppcVar19 = *ppcVar19 + -1;
    UNLOCK();
    if ((int)pcVar28 < 1) {
      *(char ***)(puVar23 + -4) = local_4c[0];
      *(char ***)(puVar23 + -8) = local_4c[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_4c[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83e5c84;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_3c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(undefined1 **)(puVar23 + -4) = local_3c[0];
      *(undefined1 **)(puVar23 + -8) = local_3c[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(undefined1 **)(puVar23 + -0x10) = local_3c[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83e5c76;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int *)(puVar23 + -4) = iVar8;
      *(int *)(puVar23 + -8) = iVar8;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(undefined1 **)(puVar23 + -0x10) = local_2c[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83e5c68;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    return 1;
  }
  if (local_335 == '\0') goto LAB_083ec030;
  if ((int)local_32c < 1) {
    *(char **)(puVar23 + -0x10) =
         "\"run/include\" requires atleast 1 argument (filename [arg1 arg2 arg3 arg4])!";
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed1b7;
    sVar15 = strlen(*(char **)(puVar23 + -0x10));
    *(size_t *)(puVar23 + -8) = sVar15;
    *(char **)(puVar23 + -0xc) =
         "\"run/include\" requires atleast 1 argument (filename [arg1 arg2 arg3 arg4])!";
    *(string **)(puVar23 + -0x10) = param_2;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed1c9;
    std::string::assign(*(char **)(puVar23 + -0x10),*(uint *)(puVar23 + -0xc));
    p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -0xc);
    LOCK();
    p_Var1 = (_Rb_tree_node_base *)(local_22c[0] + -4);
    iVar8 = *(int *)p_Var1;
    *(int *)p_Var1 = *(int *)p_Var1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(char ***)(puVar23 + -8) = ppcVar19;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ed2bf;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      p_Var16 = extraout_ECX_03;
    }
    *(_Rb_tree_node_base **)(puVar23 + -4) = p_Var16;
    *(_Rb_tree_node_base **)(puVar23 + -8) = p_Var16;
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    ppcVar19 = local_ac + 1;
    *(int *)(puVar23 + -0x10) = local_174 + -0xc;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed224;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar23 + -0x10));
    *(undefined4 **)(puVar23 + -0x10) = local_1c4;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed232;
    std::streambuf::~streambuf(*(streambuf **)(puVar23 + -0x10));
    *(undefined4 *)(puVar23 + -0xc) = 0x8712724;
    *(undefined ***)(puVar23 + -0x10) = local_1cc;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed245;
    std::istream::~istream(*(istream **)(puVar23 + -0x10));
    *(undefined ***)(puVar23 + -0x10) = &local_170;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ed253;
    std::ios::~ios(*(ios **)(puVar23 + -0x10));
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(char **)(puVar23 + -4) = pcVar28;
        *(char **)(puVar23 + -8) = pcVar28;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(char **)(puVar23 + -0x10) = pcVar28 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ed27c;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
    piVar13 = local_6c + 1;
    while (puVar21 = puVar23, &local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int *)(puVar23 + -4) = iVar24;
        *(int *)(puVar23 + -8) = iVar24;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int *)(puVar23 + -0x10) = iVar24 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ed2b1;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
    goto LAB_083e6197;
  }
  psVar25 = (string *)0x0;
  switch(local_32c) {
  case (string *)0x1:
    if (local_336 == '\0') {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(_Rb_tree_node_base ***)(puVar23 + -8) = local_20c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_21c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebd2f;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(int ***)(puVar23 + -8) = local_1ec;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_1fc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebd4a;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_1dc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebd65;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebd80;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebd95;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebdaa;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ebdbf;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_21c;
      *(int ***)(puVar23 + -0x10) = local_1fc;
      *(_Rb_tree_node_base ***)(puVar23 + -0x14) = local_1dc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_30c;
      *(int ***)(puVar23 + -0x20) = local_2ec;
      *(int ***)(puVar23 + -0x24) = local_2cc;
      *(char ***)(puVar23 + -0x28) = local_2ac;
      ppcVar19 = (char **)0xffffffff;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ebe00;
      psVar25 = (string *)(*pcVar4)();
      LOCK();
      piVar13 = (int *)(local_2ac[0] + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(char **)(puVar23 + -4) = local_2ac[0];
        *(char **)(puVar23 + -8) = local_2ac[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(char **)(puVar23 + -0x10) = local_2ac[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec474;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_2cc[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_2cc[0];
        *(int **)(puVar23 + -8) = local_2cc[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int **)(puVar23 + -0x10) = local_2cc[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec45d;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_2ec[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_2ec[0];
        *(int **)(puVar23 + -8) = local_2ec[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int **)(puVar23 + -0x10) = local_2ec[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec446;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_30c[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_30c[0];
        *(int **)(puVar23 + -8) = local_30c[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int **)(puVar23 + -0x10) = local_30c[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec42f;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      p_Var16 = local_1dc[0] + -4;
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(_Rb_tree_node_base **)(puVar23 + -4) = local_1dc[0];
        *(_Rb_tree_node_base **)(puVar23 + -8) = local_1dc[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(_Rb_tree_node_base **)(puVar23 + -0x10) = local_1dc[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec418;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_1fc[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_1fc[0];
        *(int **)(puVar23 + -8) = local_1fc[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int **)(puVar23 + -0x10) = local_1fc[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec401;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      p_Var16 = local_21c[0] + -0xc;
      LOCK();
      p_Var1 = local_21c[0] + -4;
      iVar8 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        pp_Var17 = local_28c;
        *(int ***)(puVar23 + -4) = local_2ec;
        *(int ***)(puVar23 + -8) = local_2ec;
LAB_083ec3e3:
        ppcVar19 = (char **)0xffffffff;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = pp_Var17;
        goto LAB_083ec3e4;
      }
    }
    else {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec4a7;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec4bc;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec4d7;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec4f2;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec507;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(_Rb_tree_node_base ***)(puVar23 + -8) = local_20c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_21c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec522;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(int ***)(puVar23 + -8) = local_1ec;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_1fc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec537;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(int ***)(puVar23 + -0x20) = local_30c;
      *(_Rb_tree_node_base ***)(puVar23 + -0x24) = local_21c;
      *(int ***)(puVar23 + -0x28) = local_1fc;
      ppcVar19 = (char **)0xffffffff;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ec578;
      psVar25 = (string *)(*pcVar4)();
      LOCK();
      piVar13 = local_1fc[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_1fc[0];
        *(int **)(puVar23 + -8) = local_1fc[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(int **)(puVar23 + -0x10) = local_1fc[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec6a2;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      p_Var16 = local_21c[0] + -4;
      iVar8 = *(int *)p_Var16;
      *(int *)p_Var16 = *(int *)p_Var16 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(_Rb_tree_node_base **)(puVar23 + -4) = local_21c[0];
        *(_Rb_tree_node_base **)(puVar23 + -8) = local_21c[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(_Rb_tree_node_base **)(puVar23 + -0x10) = local_21c[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec68b;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_30c[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_30c[0];
        *(int **)(puVar23 + -8) = local_30c[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(int **)(puVar23 + -0x10) = local_30c[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec674;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_2ec[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_2ec[0];
        *(int **)(puVar23 + -8) = local_2ec[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(int **)(puVar23 + -0x10) = local_2ec[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec65d;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = local_2cc[0] + -1;
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int **)(puVar23 + -4) = local_2cc[0];
        *(int **)(puVar23 + -8) = local_2cc[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(int **)(puVar23 + -0x10) = local_2cc[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec649;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = (int *)(local_2ac[0] + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int ***)(puVar23 + -4) = local_30c;
        *(int ***)(puVar23 + -8) = local_30c;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_1dc;
        *(char **)(puVar23 + -0x10) = local_2ac[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec635;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      p_Var16 = local_28c[0] + -0xc;
      LOCK();
      local_28c[0] = local_28c[0] + -4;
      iVar8 = *(int *)local_28c[0];
      *(int *)local_28c[0] = *(int *)local_28c[0] + -1;
      UNLOCK();
      if (iVar8 < 1) {
        pp_Var17 = local_1dc;
        *(undefined4 *)(puVar23 + -4) = 0xffffffff;
        *(undefined4 *)(puVar23 + -8) = 0xffffffff;
        goto LAB_083ec3e3;
      }
    }
    break;
  case (string *)0x2:
    if (local_336 == '\0') {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec6e2;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec6f7;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec712;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec727;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec73c;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(_Rb_tree_node_base ***)(puVar23 + -8) = local_20c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_21c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec757;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(int ***)(puVar23 + -0x20) = local_30c;
      *(_Rb_tree_node_base ***)(puVar23 + -0x24) = local_21c;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ec795;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec8a6;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec8bb;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec8d6;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec8eb;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec900;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(_Rb_tree_node_base ***)(puVar23 + -8) = local_20c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_21c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec91b;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(int ***)(puVar23 + -0x20) = local_30c;
      *(_Rb_tree_node_base ***)(puVar23 + -0x24) = local_21c;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ec959;
      psVar25 = (string *)(*pcVar4)();
    }
    ppiVar26 = local_1fc;
    LOCK();
    p_Var16 = local_21c[0] + -4;
    iVar8 = *(int *)p_Var16;
    *(int *)p_Var16 = *(int *)p_Var16 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(_Rb_tree_node_base **)(puVar23 + -4) = local_21c[0];
      *(_Rb_tree_node_base **)(puVar23 + -8) = local_21c[0];
      *(int ***)(puVar23 + -0xc) = ppiVar26;
      *(_Rb_tree_node_base **)(puVar23 + -0x10) = local_21c[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec873;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = local_30c[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int *)(puVar23 + -4) = iVar8;
      *(int *)(puVar23 + -8) = iVar8;
      *(int ***)(puVar23 + -0xc) = ppiVar26;
      *(int **)(puVar23 + -0x10) = local_30c[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec862;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    goto LAB_083ec7dc;
  case (string *)0x3:
    if (local_336 == '\0') {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec996;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec9b1;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec9c6;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec9db;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec9f0;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(int ***)(puVar23 + -0x20) = local_30c;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83eca2e;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecb30;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecb4b;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecb60;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecb75;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = local_31c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_30c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecb8a;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(int ***)(puVar23 + -0x20) = local_30c;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecbc8;
      psVar25 = (string *)(*pcVar4)();
    }
    ppcVar19 = (char **)0xffffffff;
    LOCK();
    piVar13 = local_30c[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int **)(puVar23 + -4) = local_30c[0];
      *(int **)(puVar23 + -8) = local_30c[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_21c;
      *(int **)(puVar23 + -0x10) = local_30c[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecafd;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = local_2ec[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int **)(puVar23 + -4) = local_2ec[0];
      *(int **)(puVar23 + -8) = local_2ec[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_21c;
      *(int **)(puVar23 + -0x10) = local_2ec[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecae6;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = local_2cc[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int **)(puVar23 + -4) = local_2cc[0];
      *(int **)(puVar23 + -8) = local_2cc[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_21c;
      *(int **)(puVar23 + -0x10) = local_2cc[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecad2;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_2ac[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char **)(puVar23 + -4) = local_2ac[0];
      *(char **)(puVar23 + -8) = local_2ac[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_21c;
      *(char **)(puVar23 + -0x10) = local_2ac[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecabe;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    p_Var16 = local_28c[0] + -0xc;
    LOCK();
    local_28c[0] = local_28c[0] + -4;
    iVar8 = *(int *)local_28c[0];
    *(int *)local_28c[0] = *(int *)local_28c[0] + -1;
    UNLOCK();
    if (iVar8 < 1) {
      pp_Var17 = local_21c;
      *(int *)(puVar23 + -4) = iVar8;
      *(int *)(puVar23 + -8) = iVar8;
      goto LAB_083ec3e3;
    }
    break;
  case (string *)0x4:
    if (local_336 == '\0') {
      *(undefined4 *)(puVar23 + -4) = 0;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecc05;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecc1a;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecc2f;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecc44;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecc82;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83eccc9;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83eccde;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83eccf3;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2fc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2ec;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecd08;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(int ***)(puVar23 + -0x1c) = local_2ec;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecd46;
      psVar25 = (string *)(*pcVar4)();
    }
    ppiVar26 = local_30c;
LAB_083ec7dc:
    LOCK();
    piVar13 = local_2ec[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int **)(puVar23 + -4) = local_2ec[0];
      *(int **)(puVar23 + -8) = local_2ec[0];
      *(int ***)(puVar23 + -0xc) = ppiVar26;
      *(int **)(puVar23 + -0x10) = local_2ec[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec854;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
LAB_083ec7f0:
    LOCK();
    piVar13 = local_2cc[0] + -1;
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int **)(puVar23 + -4) = local_2cc[0];
      *(int **)(puVar23 + -8) = local_2cc[0];
      *(int ***)(puVar23 + -0xc) = ppiVar26;
      *(int **)(puVar23 + -0x10) = local_2cc[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec846;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
LAB_083ec804:
    ppcVar19 = (char **)0xffffffff;
    LOCK();
    piVar13 = (int *)(local_2ac[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char **)(puVar23 + -4) = local_2ac[0];
      *(char **)(puVar23 + -8) = local_2ac[0];
      *(int ***)(puVar23 + -0xc) = ppiVar26;
      *(char **)(puVar23 + -0x10) = local_2ac[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec838;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    p_Var16 = local_28c[0] + -0xc;
    LOCK();
    local_28c[0] = local_28c[0] + -4;
    iVar8 = *(int *)local_28c[0];
    *(int *)local_28c[0] = *(int *)local_28c[0] + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int *)(puVar23 + -4) = iVar8;
      *(int *)(puVar23 + -8) = iVar8;
      *(int ***)(puVar23 + -0xc) = ppiVar26;
LAB_083ec3e4:
      *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec3ea;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    break;
  case (string *)0x5:
    if (local_336 == '\0') {
      *(int *)(puVar23 + -4) = iVar8;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecd7d;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecd92;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecda7;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecdeb;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ece2c;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ece41;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined1 **)(puVar23 + -8) = local_2dc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(int ***)(puVar23 + -0x10) = local_2cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ece56;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(int ***)(puVar23 + -0x14) = local_2cc;
      *(string **)(puVar23 + -0x18) = param_2;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ece9a;
      psVar25 = (string *)(*pcVar4)();
    }
    ppiVar26 = local_2ec;
    goto LAB_083ec7f0;
  case (string *)0x6:
    if (local_336 == '\0') {
      *(int *)(puVar23 + -4) = iVar8;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ececb;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecee0;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(string **)(puVar23 + -0x14) = param_2;
      *(undefined1 **)(puVar23 + -0x18) = local_88;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecf2a;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecf65;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      *(undefined4 **)(puVar23 + -8) = &local_2bc;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecf7a;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_2ac;
      *(string **)(puVar23 + -0x14) = param_2;
      *(undefined1 **)(puVar23 + -0x18) = local_88;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar8 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ecfc4;
      psVar25 = (string *)(*pcVar4)();
    }
    ppiVar26 = local_2cc;
    goto LAB_083ec804;
  case (string *)0x7:
    if (local_336 == '\0') {
      *(int *)(puVar23 + -4) = iVar8;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ecfef;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar24 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(string **)(puVar23 + -0x10) = param_2;
      *(undefined1 **)(puVar23 + -0x14) = local_84;
      *(undefined1 **)(puVar23 + -0x18) = local_88;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar24 + 0x24);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ed03c;
      psVar25 = (string *)(*pcVar4)();
    }
    else {
      *(OldConsole **)(puVar23 + -4) = this;
      *(undefined1 **)(puVar23 + -8) = local_29c;
      *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
      *(_Rb_tree_node_base ***)(puVar23 + -0x10) = local_28c;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ed081;
      std::string::string(*(string **)(puVar23 + -0x10),*(char **)(puVar23 + -0xc),
                          *(allocator **)(puVar23 + -8));
      iVar24 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(string **)(puVar23 + -0x10) = param_2;
      *(undefined1 **)(puVar23 + -0x14) = local_84;
      *(undefined1 **)(puVar23 + -0x18) = local_88;
      *(undefined1 **)(puVar23 + -0x1c) = local_8c;
      *(undefined1 **)(puVar23 + -0x20) = local_90;
      *(string **)(puVar23 + -0x24) = local_94;
      *(string **)(puVar23 + -0x28) = local_98;
      *(int **)(puVar23 + -0x2c) = &local_9c;
      *(OldConsole **)(puVar23 + -0x30) = this;
      pcVar4 = *(code **)(iVar24 + 0x28);
      *(undefined4 *)(puVar23 + -0x34) = 0x83ed0ce;
      psVar25 = (string *)(*pcVar4)();
    }
    ppcVar19 = local_2ac;
    p_Var16 = local_28c[0] + -0xc;
    LOCK();
    local_28c[0] = local_28c[0] + -4;
    iVar24 = *(int *)local_28c[0];
    *(int *)local_28c[0] = *(int *)local_28c[0] + -1;
    UNLOCK();
    if (0 < iVar24) break;
    *(int *)(puVar23 + -4) = iVar8;
    *(int *)(puVar23 + -8) = iVar8;
    *(char ***)(puVar23 + -0xc) = ppcVar19;
    goto LAB_083ec3e4;
  case (string *)0x8:
    if (local_336 == '\0') {
      *(char ***)(puVar23 + -4) = ppcVar19;
      iVar8 = *(int *)this;
      *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
      *(string **)(puVar23 + -0xc) = param_2;
      goto LAB_083ed0eb;
    }
    *(string **)(puVar23 + -4) = local_32c;
    iVar8 = *(int *)this;
    *(undefined4 **)(puVar23 + -8) = &Console::ignoredString_;
    *(string **)(puVar23 + -0xc) = param_2;
LAB_083ed13d:
    *(undefined1 **)(puVar23 + -0x10) = local_80;
    *(undefined1 **)(puVar23 + -0x14) = local_84;
    *(undefined1 **)(puVar23 + -0x18) = local_88;
    *(undefined1 **)(puVar23 + -0x1c) = local_8c;
    *(undefined1 **)(puVar23 + -0x20) = local_90;
    *(string **)(puVar23 + -0x24) = local_94;
    *(string **)(puVar23 + -0x28) = local_98;
    *(int **)(puVar23 + -0x2c) = &local_9c;
    *(OldConsole **)(puVar23 + -0x30) = this;
    pcVar4 = *(code **)(iVar8 + 0x28);
    *(undefined4 *)(puVar23 + -0x34) = 0x83ed176;
    psVar25 = (string *)(*pcVar4)();
    break;
  case (string *)0x9:
    if (local_336 != '\0') {
      *(string **)(puVar23 + -4) = local_32c;
      iVar8 = *(int *)this;
      *(string **)(puVar23 + -8) = param_2;
      *(undefined1 **)(puVar23 + -0xc) = local_7c;
      goto LAB_083ed13d;
    }
    *(string **)(puVar23 + -4) = local_32c;
    iVar8 = *(int *)this;
    *(string **)(puVar23 + -8) = param_2;
    *(undefined1 **)(puVar23 + -0xc) = local_7c;
LAB_083ed0eb:
    *(undefined1 **)(puVar23 + -0x10) = local_80;
    *(undefined1 **)(puVar23 + -0x14) = local_84;
    *(undefined1 **)(puVar23 + -0x18) = local_88;
    *(undefined1 **)(puVar23 + -0x1c) = local_8c;
    *(undefined1 **)(puVar23 + -0x20) = local_90;
    *(string **)(puVar23 + -0x24) = local_94;
    *(string **)(puVar23 + -0x28) = local_98;
    *(int **)(puVar23 + -0x2c) = &local_9c;
    *(OldConsole **)(puVar23 + -0x30) = this;
    pcVar4 = *(code **)(iVar8 + 0x24);
    *(undefined4 *)(puVar23 + -0x34) = 0x83ed124;
    psVar25 = (string *)(*pcVar4)();
  }
  psVar27 = psVar25;
  if ((char)psVar25 == '\0') {
    p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -0xc);
    LOCK();
    p_Var1 = (_Rb_tree_node_base *)(local_22c[0] + -4);
    iVar8 = *(int *)p_Var1;
    *(int *)p_Var1 = *(int *)p_Var1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char ***)(puVar23 + -4) = ppcVar19;
      *(char ***)(puVar23 + -8) = ppcVar19;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec028;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      p_Var16 = extraout_ECX_00;
    }
    *(_Rb_tree_node_base **)(puVar23 + -4) = p_Var16;
    *(_Rb_tree_node_base **)(puVar23 + -8) = p_Var16;
    ppcVar19 = local_ac + 1;
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    *(int *)(puVar23 + -0x10) = local_174 + -0xc;
    local_1cc[0] = &DAT_087124e4;
    local_170 = &DAT_087124f8;
    local_1c4[0] = 0x8712610;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebf0f;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar23 + -0x10));
    *(undefined4 **)(puVar23 + -0x10) = local_1c4;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebf1d;
    std::streambuf::~streambuf(*(streambuf **)(puVar23 + -0x10));
    *(undefined4 *)(puVar23 + -0xc) = 0x8712724;
    *(undefined ***)(puVar23 + -0x10) = local_1cc;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebf30;
    std::istream::~istream(*(istream **)(puVar23 + -0x10));
    *(undefined ***)(puVar23 + -0x10) = &local_170;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ebf3e;
    std::ios::~ios(*(ios **)(puVar23 + -0x10));
    while (&local_dc != ppcVar19) {
      ppcVar19 = ppcVar19 + -1;
      pcVar28 = *ppcVar19;
      LOCK();
      piVar13 = (int *)(pcVar28 + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(string **)(puVar23 + -4) = psVar25;
        *(string **)(puVar23 + -8) = psVar25;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(char **)(puVar23 + -0x10) = pcVar28 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ebf6d;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
    piVar13 = local_6c + 1;
    while (&local_9c != piVar13) {
      piVar13 = piVar13 + -1;
      iVar24 = *piVar13;
      LOCK();
      piVar14 = (int *)(iVar24 + -4);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int *)(puVar23 + -4) = iVar8;
        *(int *)(puVar23 + -8) = iVar8;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(int *)(puVar23 + -0x10) = iVar24 + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ebfa4;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
    }
    LOCK();
    ppcVar19 = local_4c[0] + -1;
    pcVar28 = *ppcVar19;
    *ppcVar19 = *ppcVar19 + -1;
    UNLOCK();
    if ((int)pcVar28 < 1) {
      *(char ***)(puVar23 + -4) = local_4c[0];
      *(char ***)(puVar23 + -8) = local_4c[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char ***)(puVar23 + -0x10) = local_4c[0] + -3;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec014;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_3c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(undefined1 **)(puVar23 + -4) = local_3c[0];
      *(undefined1 **)(puVar23 + -8) = local_3c[0];
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(undefined1 **)(puVar23 + -0x10) = local_3c[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec000;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    LOCK();
    piVar13 = (int *)(local_2c[0] + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int *)(puVar23 + -4) = iVar8;
      *(int *)(puVar23 + -8) = iVar8;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
LAB_083e61da:
      *(undefined1 **)(puVar23 + -0x10) = local_2c[0] + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83e61e0;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
    return 2;
  }
LAB_083ec030:
  if (local_32d == '\0') {
    if (local_337 != '\0') goto LAB_083ec046;
  }
  else {
    *(undefined1 **)(puVar23 + -0x10) = &DAT_08663f96;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec209;
    sVar15 = strlen(*(char **)(puVar23 + -0x10));
    *(size_t *)(puVar23 + -8) = sVar15;
    *(undefined1 **)(puVar23 + -0xc) = &DAT_08663f96;
    *(string **)(puVar23 + -0x10) = param_2;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec21b;
    std::string::assign(*(char **)(puVar23 + -0x10),*(uint *)(puVar23 + -0xc));
    psVar25 = local_32c;
    if (0 < (int)local_32c) {
      piVar13 = &local_9c;
      psVar20 = local_32c;
      do {
        *(string **)(puVar23 + -4) = psVar25;
        *(string **)(puVar23 + -8) = psVar25;
        *(int **)(puVar23 + -0xc) = piVar13;
        piVar13 = piVar13 + 1;
        *(string **)(puVar23 + -0x10) = param_2;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec243;
        psVar25 = (string *)std::string::append(*(string **)(puVar23 + -0x10));
        psVar20 = psVar20 + -1;
        ppcVar19 = (char **)0x0;
        psVar27 = param_2;
      } while (psVar20 != (string *)0x0);
    }
    if (local_337 == '\0') {
      p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -0xc);
      LOCK();
      p_Var1 = (_Rb_tree_node_base *)(local_22c[0] + -4);
      iVar8 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(char ***)(puVar23 + -4) = ppcVar19;
        *(char ***)(puVar23 + -8) = ppcVar19;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec3d3;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
        p_Var16 = extraout_ECX_02;
      }
      *(_Rb_tree_node_base **)(puVar23 + -4) = p_Var16;
      *(_Rb_tree_node_base **)(puVar23 + -8) = p_Var16;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      ppcVar19 = local_ac + 1;
      *(int *)(puVar23 + -0x10) = local_174 + -0xc;
      local_1cc[0] = &DAT_087124e4;
      local_170 = &DAT_087124f8;
      local_1c4[0] = 0x8712610;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec2ae;
      std::string::_Rep::_M_dispose(*(allocator **)(puVar23 + -0x10));
      *(undefined4 **)(puVar23 + -0x10) = local_1c4;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec2bc;
      std::streambuf::~streambuf(*(streambuf **)(puVar23 + -0x10));
      *(undefined4 *)(puVar23 + -0xc) = 0x8712724;
      *(undefined ***)(puVar23 + -0x10) = local_1cc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec2cf;
      std::istream::~istream(*(istream **)(puVar23 + -0x10));
      *(undefined ***)(puVar23 + -0x10) = &local_170;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec2dd;
      std::ios::~ios(*(ios **)(puVar23 + -0x10));
      while (&local_dc != ppcVar19) {
        ppcVar19 = ppcVar19 + -1;
        pcVar28 = *ppcVar19;
        LOCK();
        piVar13 = (int *)(pcVar28 + -4);
        iVar8 = *piVar13;
        *piVar13 = *piVar13 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          *(string **)(puVar23 + -4) = psVar27;
          *(string **)(puVar23 + -8) = psVar27;
          *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
          *(char **)(puVar23 + -0x10) = pcVar28 + -0xc;
          *(undefined4 *)(puVar23 + -0x14) = 0x83ec30c;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
        }
      }
      piVar13 = local_6c + 1;
      while (&local_9c != piVar13) {
        piVar13 = piVar13 + -1;
        iVar24 = *piVar13;
        LOCK();
        piVar14 = (int *)(iVar24 + -4);
        iVar8 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          *(int *)(puVar23 + -4) = iVar8;
          *(int *)(puVar23 + -8) = iVar8;
          *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
          *(int *)(puVar23 + -0x10) = iVar24 + -0xc;
          *(undefined4 *)(puVar23 + -0x14) = 0x83ec343;
          std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
        }
      }
      LOCK();
      ppcVar19 = local_4c[0] + -1;
      pcVar28 = *ppcVar19;
      *ppcVar19 = *ppcVar19 + -1;
      UNLOCK();
      if ((int)pcVar28 < 1) {
        *(char ***)(puVar23 + -4) = local_4c[0];
        *(char ***)(puVar23 + -8) = local_4c[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(char ***)(puVar23 + -0x10) = local_4c[0] + -3;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec3bf;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = (int *)(local_3c[0] + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(undefined1 **)(puVar23 + -4) = local_3c[0];
        *(undefined1 **)(puVar23 + -8) = local_3c[0];
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(undefined1 **)(puVar23 + -0x10) = local_3c[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec3ab;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      LOCK();
      piVar13 = (int *)(local_2c[0] + -4);
      iVar8 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        *(int *)(puVar23 + -4) = iVar8;
        *(int *)(puVar23 + -8) = iVar8;
        *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
        *(undefined1 **)(puVar23 + -0x10) = local_2c[0] + -0xc;
        *(undefined4 *)(puVar23 + -0x14) = 0x83ec397;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
      }
      return 3;
    }
LAB_083ec046:
    *(string **)(puVar23 + -4) = psVar25;
    *(string **)(puVar23 + -8) = param_2;
    *(_List_node ***)(puVar23 + -0xc) = local_22c;
    *(OldConsole **)(puVar23 + -0x10) = this;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec05b;
    cVar6 = setVariable(*(string **)(puVar23 + -0x10),*(string **)(puVar23 + -0xc));
    if (cVar6 == '\0') {
      *(string **)(puVar23 + -4) = psVar27;
      iVar8 = *(int *)this;
      *(string **)(puVar23 + -8) = param_2;
      *(_List_node ***)(puVar23 + -0xc) = local_22c;
      *(OldConsole **)(puVar23 + -0x10) = this;
      pcVar4 = *(code **)(iVar8 + 0x38);
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec1f4;
      (*pcVar4)();
    }
  }
  p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -0xc);
  LOCK();
  p_Var1 = (_Rb_tree_node_base *)(local_22c[0] + -4);
  iVar8 = *(int *)p_Var1;
  *(int *)p_Var1 = *(int *)p_Var1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    *(char ***)(puVar23 + -4) = ppcVar19;
    *(char ***)(puVar23 + -8) = ppcVar19;
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    *(_Rb_tree_node_base **)(puVar23 + -0x10) = p_Var16;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec1d7;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    p_Var16 = extraout_ECX_01;
  }
  *(_Rb_tree_node_base **)(puVar23 + -4) = p_Var16;
  *(_Rb_tree_node_base **)(puVar23 + -8) = p_Var16;
  *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
  ppcVar19 = local_ac + 1;
  *(int *)(puVar23 + -0x10) = local_174 + -0xc;
  local_1cc[0] = &DAT_087124e4;
  local_170 = &DAT_087124f8;
  local_1c4[0] = 0x8712610;
  *(undefined4 *)(puVar23 + -0x14) = 0x83ec0be;
  std::string::_Rep::_M_dispose(*(allocator **)(puVar23 + -0x10));
  *(undefined4 **)(puVar23 + -0x10) = local_1c4;
  *(undefined4 *)(puVar23 + -0x14) = 0x83ec0cc;
  std::streambuf::~streambuf(*(streambuf **)(puVar23 + -0x10));
  *(undefined4 *)(puVar23 + -0xc) = 0x8712724;
  *(undefined ***)(puVar23 + -0x10) = local_1cc;
  *(undefined4 *)(puVar23 + -0x14) = 0x83ec0df;
  std::istream::~istream(*(istream **)(puVar23 + -0x10));
  *(undefined ***)(puVar23 + -0x10) = &local_170;
  *(undefined4 *)(puVar23 + -0x14) = 0x83ec0ed;
  std::ios::~ios(*(ios **)(puVar23 + -0x10));
  while (&local_dc != ppcVar19) {
    ppcVar19 = ppcVar19 + -1;
    pcVar28 = *ppcVar19;
    LOCK();
    piVar13 = (int *)(pcVar28 + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(char **)(puVar23 + -4) = pcVar28;
      *(char **)(puVar23 + -8) = pcVar28;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(char **)(puVar23 + -0x10) = pcVar28 + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec11c;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
  }
  piVar13 = local_6c + 1;
  while (&local_9c != piVar13) {
    piVar13 = piVar13 + -1;
    iVar24 = *piVar13;
    LOCK();
    piVar14 = (int *)(iVar24 + -4);
    iVar8 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      *(int *)(puVar23 + -4) = iVar24;
      *(int *)(puVar23 + -8) = iVar24;
      *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
      *(int *)(puVar23 + -0x10) = iVar24 + -0xc;
      *(undefined4 *)(puVar23 + -0x14) = 0x83ec153;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
    }
  }
  LOCK();
  ppcVar19 = local_4c[0] + -1;
  pcVar28 = *ppcVar19;
  *ppcVar19 = *ppcVar19 + -1;
  UNLOCK();
  if ((int)pcVar28 < 1) {
    *(char ***)(puVar23 + -4) = local_4c[0];
    *(char ***)(puVar23 + -8) = local_4c[0];
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    *(char ***)(puVar23 + -0x10) = local_4c[0] + -3;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec1c3;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
  }
  LOCK();
  piVar13 = (int *)(local_3c[0] + -4);
  iVar8 = *piVar13;
  *piVar13 = *piVar13 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    *(undefined1 **)(puVar23 + -4) = local_3c[0];
    *(undefined1 **)(puVar23 + -8) = local_3c[0];
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
    *(undefined1 **)(puVar23 + -0x10) = local_3c[0] + -0xc;
    *(undefined4 *)(puVar23 + -0x14) = 0x83ec1af;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar23 + -0x10));
  }
  LOCK();
  piVar13 = (int *)(local_2c[0] + -4);
  iVar8 = *piVar13;
  *piVar13 = *piVar13 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    *(string **)(puVar23 + -4) = psVar27;
    *(string **)(puVar23 + -8) = psVar27;
    puVar22 = puVar23 + -0xc;
    *(_Rb_tree_node_base ***)(puVar23 + -0xc) = local_28c;
LAB_083e70e7:
    *(undefined1 **)(puVar22 + -4) = local_2c[0] + -0xc;
    *(undefined4 *)(puVar22 + -8) = 0x83e70ed;
    std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -4));
  }
  return 0;
code_r0x083e7ab7:
  incDepth(this);
  local_1fc[0] = (int *)**(undefined4 **)(iVar8 + 0x1c);
  local_1ec[0] = *(int **)(iVar8 + 0x1c);
  if (local_1fc[0] != local_1ec[0]) {
    do {
      std::string::string((string *)local_1ec,(string *)(local_1fc[0] + 2));
      std::string::append((uint)local_1ec,'\x01');
      (**(code **)(*(int *)this + 8))(this,(string *)local_1ec,&Console::ignoredString_,0);
      LOCK();
      piVar13 = local_1ec[0] + -1;
      iVar2 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1ec[0] + -3));
      }
      local_1fc[0] = (int *)*local_1fc[0];
      local_1ec[0] = *(int **)(iVar8 + 0x1c);
    } while (local_1fc[0] != local_1ec[0]);
  }
  iVar24 = iVar24 + -1;
  decDepth(this);
  LOCK();
  p_Var16 = local_20c[0] + -4;
  iVar2 = *(int *)p_Var16;
  *(int *)p_Var16 = *(int *)p_Var16 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_20c[0] + -0xc));
  }
  LOCK();
  p_Var16 = local_21c[0] + -4;
  iVar2 = *(int *)p_Var16;
  *(int *)p_Var16 = *(int *)p_Var16 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_21c[0] + -0xc));
  }
  LOCK();
  p_Var16 = (_Rb_tree_node_base *)(local_22c[0] + -4);
  iVar2 = *(int *)p_Var16;
  *(int *)p_Var16 = *(int *)p_Var16 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
  }
  if (iVar24 == 0) goto LAB_083e7b51;
  goto LAB_083e79d7;
LAB_083e7b51:
  strlen("Number of loops in while loop exceeded 1000, breaking!!");
  ppcVar19 = local_ac + 1;
  std::string::assign((char *)param_2,0x8698160);
  local_1cc[0] = &DAT_087124e4;
  local_170 = &DAT_087124f8;
  local_1c4[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_174 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_1c4);
  std::istream::~istream((istream *)local_1cc);
  std::ios::~ios((ios *)&local_170);
  while (&local_dc != ppcVar19) {
    ppcVar19 = ppcVar19 + -1;
    pcVar28 = *ppcVar19;
    LOCK();
    piVar13 = (int *)(pcVar28 + -4);
    iVar8 = *piVar13;
    *piVar13 = *piVar13 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(pcVar28 + -0xc));
    }
  }
  piVar13 = local_6c + 1;
  while (puVar21 = auStack_34c, &local_9c != piVar13) {
    piVar13 = piVar13 + -1;
    iVar24 = *piVar13;
    LOCK();
    piVar14 = (int *)(iVar24 + -4);
    iVar8 = *piVar14;
    *piVar14 = *piVar14 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(iVar24 + -0xc));
    }
  }
  goto LAB_083e6197;
code_r0x083eb36b:
  psVar25 = psVar25 + 1;
  ppcVar19 = ppcVar19 + 1;
  if ((int)local_32c <= (int)psVar25) goto LAB_083eb377;
  goto LAB_083eb342;
}

