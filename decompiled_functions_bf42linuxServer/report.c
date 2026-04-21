// Original: report
// Cleaned: report
// Address: 0x08377C30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Profiler::report(float, unsigned int, bool) */

float dice::ref2::Profiler::report(float param_1,uint param_2,bool param_3)

{
  int *piVar1;
  _Rb_tree_node *p_Var2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  ostream *poVar7;
  int iVar8;
  _Rb_tree_node *p_Var9;
  char cVar10;
  uint *puVar11;
  longdouble lVar12;
  longdouble lVar13;
  longlong lVar14;
  undefined3 in_stack_0000000d;
  _Rb_tree_node *in_stack_00000010;
  char in_stack_00000014;
  undefined8 uVar15;
  double dVar16;
  code *pcVar17;
  float local_19c;
  float local_198;
  float local_190;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  _Rb_tree_node *local_17c;
  undefined1 local_178;
  undefined4 local_170;
  int local_16c [4];
  _Rb_tree_node *local_15c;
  undefined1 local_158;
  int local_14c [4];
  _Rb_tree_node *local_13c [7];
  float local_120;
  undefined4 local_11c [2];
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  char *local_ec;
  int local_e8;
  uint local_e4;
  locale local_e0 [8];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 *local_c0;
  undefined4 local_bc;
  ios_base local_b8 [140];
  _Rb_tree_node *local_2c;
  int local_28;
  
  if (*(int *)(param_2 + 0xc) == 0 && *(int *)(param_2 + 8) == 0) {
    std::string::string((string *)param_1,"No profiling data available\n",(allocator *)&local_2c);
  }
  else {
    std::ios_base::ios_base(local_b8);
    local_11c[0] = std::stringstream::VTT._8_4_;
    local_bc = 0x8712490;
    *(undefined4 *)((int)local_11c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_11c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_114 = std::stringstream::VTT._16_4_;
    local_11c[1] = 0;
    *(undefined4 *)((int)&local_114 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
         std::stringstream::VTT._20_4_;
    std::ios::init((EVP_PKEY_CTX *)
                   ((int)&local_114 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)));
    *(undefined4 *)((int)local_11c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
         std::stringstream::VTT._24_4_;
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    local_110 = 0x8712540;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0x2000;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_f0 = (char *)0x0;
    local_ec = (char *)0x0;
    local_e8 = 0;
    local_e4 = 0;
    std::locale::locale(local_e0);
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_110 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_108 = std::string::_S_empty_rep_storage;
    local_c0 = &DAT_0871273c;
    local_104 = 0x200;
    local_e4 = 0x18;
    (*(code *)std::stringbuf::vtable._64_4_)(&local_110,0,0);
    std::ios::init((EVP_PKEY_CTX *)&local_bc);
    local_190 = 1.0;
    if (*(int *)(param_2 + 0xcc4) != 0) {
      lVar12 = (longdouble)*(longlong *)(param_2 + 8);
      if (*(int *)(param_2 + 0xc) < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      lVar13 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      if (DAT_086f107c < 0) {
        lVar13 = _DAT_0869a9d0 + lVar13;
      }
      local_120 = (float)lVar13;
      local_190 = (float)lVar12 / local_120;
      uVar3 = *(uint *)(param_2 + 0xcc4);
      lVar12 = (longdouble)*(longlong *)(param_2 + 0x10);
      if (*(int *)(param_2 + 0x14) < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      lVar13 = (longdouble)*(longlong *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x1c) < 0) {
        lVar13 = _DAT_0869a9d0 + lVar13;
      }
      uVar6 = *(uint *)(param_2 + 0x30) / 0x1e;
      if (uVar6 != 0) {
        lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),uVar6,0);
        lVar12 = (longdouble)lVar14;
        if (lVar14 < 0) {
          lVar12 = _DAT_0869a9d0 + lVar12;
        }
        lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),uVar6,0);
        lVar13 = (longdouble)lVar14;
        if (lVar14 < 0) {
          lVar13 = _DAT_0869a9d0 + lVar13;
        }
      }
      local_198 = (float)lVar12;
      local_19c = (float)lVar13;
      poVar7 = std::operator<<((ostream *)&local_114,"Frames:           ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(ulong *)(param_2 + 0xcc4));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      poVar7 = std::operator<<((ostream *)&local_114,"Seconds:          ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)local_190);
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      pcVar17 = std::endl<char,std::char_traits<char>>;
      poVar7 = std::operator<<((ostream *)&local_114,"------------------");
      std::ostream::operator<<(poVar7,pcVar17);
      poVar7 = std::operator<<((ostream *)&local_114,"Average fps:      ");
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)((float)uVar3 / local_190));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      poVar7 = std::operator<<((ostream *)&local_114,"Min     fps:      ");
      lVar12 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      if (DAT_086f107c < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      local_120 = (float)lVar12;
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)(local_120 / local_19c));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      poVar7 = std::operator<<((ostream *)&local_114,"Max     fps:      ");
      lVar12 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      if (DAT_086f107c < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      local_120 = (float)lVar12;
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(double)(local_120 / local_198));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      pcVar17 = std::endl<char,std::char_traits<char>>;
      poVar7 = std::operator<<((ostream *)&local_114,"------------------");
      std::ostream::operator<<(poVar7,pcVar17);
      poVar7 = std::operator<<((ostream *)&local_114,"Average ms/frame: ");
      poVar7 = (ostream *)
               std::ostream::operator<<
                         (poVar7,(double)((local_190 * _DAT_08665fa8) /
                                         (float)*(uint *)(param_2 + 0xcc4)));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      poVar7 = std::operator<<((ostream *)&local_114,"Min     ms/frame: ");
      lVar12 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      if (DAT_086f107c < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      local_120 = (float)lVar12;
      poVar7 = (ostream *)
               std::ostream::operator<<(poVar7,(double)((local_198 * _DAT_08665fa8) / local_120));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      poVar7 = std::operator<<((ostream *)&local_114,"Max     ms/frame: ");
      lVar12 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
      if (DAT_086f107c < 0) {
        lVar12 = _DAT_0869a9d0 + lVar12;
      }
      local_120 = (float)lVar12;
      poVar7 = (ostream *)
               std::ostream::operator<<(poVar7,(double)((local_19c * 1000.0) / local_120));
      std::ostream::operator<<(poVar7,std::endl<char,std::char_traits<char>>);
      pcVar17 = std::endl<char,std::char_traits<char>>;
      poVar7 = std::operator<<((ostream *)&local_114,"------------------");
      std::ostream::operator<<(poVar7,pcVar17);
    }
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xd10),*(undefined4 *)(param_2 + 0xd14),10000,0);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    dVar16 = (double)local_120;
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xd00),*(undefined4 *)(param_2 + 0xd04),10000);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    uVar15 = *(undefined8 *)(param_2 + 0xcf0);
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xcf0),*(undefined4 *)(param_2 + 0xcf4),10000,0,
                       (double)local_120,dVar16);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    uVar3 = *(uint *)(param_2 + 0xcc4);
    dVar16 = (double)(local_120 / (float)uVar3);
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xd08),*(undefined4 *)(param_2 + 0xd0c),10000,0,
                       uVar15,dVar16);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    uVar15 = *(undefined8 *)(param_2 + 0xcf8);
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xcf8),*(undefined4 *)(param_2 + 0xcfc),10000,0,
                       (double)local_120,dVar16);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    lVar14 = __udivdi3(*(undefined4 *)(param_2 + 0xce8),*(undefined4 *)(param_2 + 0xcec),10000,0,
                       uVar15,(double)local_120);
    lVar12 = (longdouble)lVar14;
    if (lVar14 < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    local_120 = (float)lVar12;
    formatString((ref2 *)&local_2c,
                 "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n\n"
                 ,"Process",*(undefined4 *)(param_2 + 0xcd0),(double)(local_120 / (float)uVar3));
    std::operator<<((ostream *)&local_114,(string *)&local_2c);
    LOCK();
    piVar1 = (int *)((int)local_2c + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_2c + -0xc));
    }
    local_2c = (_Rb_tree_node *)0x0;
    local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x14);
    local_28 = 0;
    *(undefined4 *)local_2c = 0;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    std::operator<<((ostream *)&local_114,"Threads:\n");
    local_13c[0] = *(_Rb_tree_node **)(*(int *)(param_2 + 0xd18) + 8);
    local_14c[0] = *(int *)(param_2 + 0xd18);
    if (local_13c[0] != (_Rb_tree_node *)local_14c[0]) {
      do {
        p_Var9 = local_13c[0];
        iVar8 = std::string::compare((char *)((int)local_13c[0] + 0x18));
        if (iVar8 != 0) {
          *(undefined1 *)
           (*(int *)((int)p_Var9 + 0x18) + *(int *)(*(int *)((int)p_Var9 + 0x18) + -0xc)) =
               std::string::_Rep::_S_terminal;
          uVar4 = *(undefined4 *)((int)p_Var9 + 0x18);
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x54),*(undefined4 *)((int)p_Var9 + 0x58)
                             ,10000,0);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          dVar16 = (double)local_120;
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x44),*(undefined4 *)((int)p_Var9 + 0x48)
                             ,10000);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          uVar15 = *(undefined8 *)((int)p_Var9 + 0x34);
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x34),*(undefined4 *)((int)p_Var9 + 0x38)
                             ,10000,0,(double)local_120,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          dVar16 = (double)(local_120 / (float)*(uint *)(param_2 + 0xcc4));
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x4c),*(undefined4 *)((int)p_Var9 + 0x50)
                             ,10000,0,uVar15,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x3c),*(undefined4 *)((int)p_Var9 + 0x40)
                             ,10000,0,(double)local_120,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          lVar14 = __udivdi3(*(undefined4 *)((int)p_Var9 + 0x2c),*(undefined4 *)((int)p_Var9 + 0x30)
                             ,10000,0);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          formatString((ref2 *)local_14c,
                       "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                       ,uVar4,*(undefined4 *)((int)p_Var9 + 0x14));
          std::operator<<((ostream *)&local_114,(string *)local_14c);
          LOCK();
          piVar1 = (int *)(local_14c[0] + -4);
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
          }
          local_170 = *(undefined4 *)((int)p_Var9 + 0x14);
          std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
          insert_unique((int *)&local_15c);
          local_17c = local_15c;
          local_178 = local_158;
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_13c);
        local_14c[0] = *(int *)(param_2 + 0xd18);
      } while (local_13c[0] != (_Rb_tree_node *)local_14c[0]);
    }
    local_13c[0] = *(_Rb_tree_node **)(local_14c[0] + 8);
    local_15c = *(_Rb_tree_node **)(param_2 + 0xd18);
    if (local_13c[0] != local_15c) {
      do {
        p_Var2 = local_13c[0];
        local_180 = *(undefined4 *)(local_13c[0] + 0x14);
        bVar5 = false;
        p_Var9 = local_13c[0] + 0x14;
        std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
                  ((int *)&local_15c);
        if ((local_15c == local_2c) &&
           (iVar8 = std::string::compare((char *)(p_Var2 + 0x18)), iVar8 == 0)) {
          bVar5 = true;
        }
        if (bVar5) {
          *(undefined1 *)(*(int *)(p_Var2 + 0x18) + *(int *)(*(int *)(p_Var2 + 0x18) + -0xc)) =
               std::string::_Rep::_S_terminal;
          uVar4 = *(undefined4 *)(p_Var2 + 0x18);
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x54),*(undefined4 *)(p_Var2 + 0x58),10000,0);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          dVar16 = (double)local_120;
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x44),*(undefined4 *)(p_Var2 + 0x48),10000);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          uVar15 = *(undefined8 *)(p_Var2 + 0x34);
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x34),*(undefined4 *)(p_Var2 + 0x38),10000,0,
                             (double)local_120,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          dVar16 = (double)(local_120 / (float)*(uint *)(param_2 + 0xcc4));
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x4c),*(undefined4 *)(p_Var2 + 0x50),10000,0,
                             uVar15,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x3c),*(undefined4 *)(p_Var2 + 0x40),10000,0,
                             (double)local_120,dVar16);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          lVar14 = __udivdi3(*(undefined4 *)(p_Var2 + 0x2c),*(undefined4 *)(p_Var2 + 0x30),10000,0);
          lVar12 = (longdouble)lVar14;
          if (lVar14 < 0) {
            lVar12 = _DAT_0869a9d0 + lVar12;
          }
          local_120 = (float)lVar12;
          formatString((ref2 *)&local_15c,
                       "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                       ,uVar4,*(undefined4 *)p_Var9);
          std::operator<<((ostream *)&local_114,(string *)&local_15c);
          LOCK();
          p_Var9 = local_15c + -4;
          iVar8 = *(int *)p_Var9;
          *(int *)p_Var9 = *(int *)p_Var9 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_13c);
        local_15c = *(_Rb_tree_node **)(param_2 + 0xd18);
      } while (local_13c[0] != local_15c);
    }
    std::operator<<((ostream *)&local_114,"\n");
    cVar10 = 'f';
    if (in_stack_00000014 == '\0') {
      cVar10 = 's';
      local_190 = _DAT_0866ebd4 / local_190;
    }
    else {
      local_190 = 1.0 / (float)*(uint *)(param_2 + 0xcc4);
    }
    lVar12 = (longdouble)*(longlong *)(param_2 + 8);
    if (*(int *)(param_2 + 0xc) < 0) {
      lVar12 = _DAT_0869a9d0 + lVar12;
    }
    lVar13 = (longdouble)CONCAT44(DAT_086f107c,PerformanceCounter::m_frequency);
    if (DAT_086f107c < 0) {
      lVar13 = _DAT_0869a9d0 + lVar13;
    }
    local_120 = (float)lVar13;
    formatString((ref2 *)&local_15c,"%-3d %-35s % 3.4f ms/%c, % 3.4f%%\n\n",0,"Global timer",
                 (double)((((float)lVar12 * _DAT_08665fa8) / local_120) * local_190),(int)cVar10,0,
                 0x40590000);
    std::operator<<((ostream *)&local_114,(string *)&local_15c);
    LOCK();
    p_Var9 = local_15c + -4;
    iVar8 = *(int *)p_Var9;
    *(int *)p_Var9 = *(int *)p_Var9 + -1;
    UNLOCK();
    p_Var9 = local_15c;
    if (iVar8 < 1) {
      p_Var9 = (_Rb_tree_node *)std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
    }
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    lVar12 = (longdouble)
             internalReport((Profiler *)param_2,param_2,local_11c,_param_3,&local_15c,
                            in_stack_00000014,in_stack_00000010,p_Var9);
    LOCK();
    p_Var2 = local_15c + -4;
    iVar8 = *(int *)p_Var2;
    *(int *)p_Var2 = *(int *)p_Var2 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      in_stack_00000010 = local_15c;
      p_Var9 = local_15c;
      std::string::_Rep::_M_destroy((allocator *)(local_15c + -0xc));
    }
    formatString((ref2 *)local_16c,"%-3d %-35s              %3.2f%% (sum)\n",0,"Global timer",
                 SUB84((double)(float)lVar12,0),(int)((ulonglong)(double)(float)lVar12 >> 0x20),
                 in_stack_00000010,p_Var9);
    std::operator<<((ostream *)&local_114,(string *)local_16c);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
    if ((local_e4 & 0x10) == 0) {
      std::string::string((string *)param_1,(string *)&local_c0);
    }
    else {
      local_188 = *(uint *)(local_c0 + -0xc);
      if (local_f0 < local_ec) {
        puVar11 = &local_188;
        local_184 = local_e8 - (int)local_f0;
        if (*(uint *)(local_c0 + -0xc) <= (uint)(local_e8 - (int)local_f0)) {
          puVar11 = &local_184;
        }
        local_188 = *puVar11;
      }
      std::string::string<char*>
                ((string *)param_1,local_f0,local_f0 + local_188,(allocator *)local_16c);
    }
    if (local_28 != 0) {
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
                ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
                 &local_2c,*(_Rb_tree_node **)(local_2c + 4));
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,1);
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    local_110 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_110);
    std::iostream::~iostream((iostream *)local_11c);
    std::ios::~ios((ios *)&local_bc);
  }
  return param_1;
}

