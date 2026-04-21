/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::report
 * Entry: 003a2c68
 * Naming: semantic
 */


/* dice::ref2::Profiler::report(float, unsigned int, __bool8) */

void dice::ref2::Profiler::report
               (undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               ulonglong param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  __tree_node_base *p_Var5;
  string *this;
  ostream *poVar6;
  ctype *pcVar7;
  char cVar9;
  int iVar8;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  Profiler *pPVar19;
  double dVar13;
  double dVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  double dVar17;
  Profiler *pPVar20;
  double dVar18;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  __tree_node_base *local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 *local_1e8 [2];
  int aiStack_1e0 [2];
  locale alStack_1d8 [8];
  locale alStack_1d0 [8];
  locale alStack_1c8 [8];
  locale alStack_1c0 [8];
  locale alStack_1b8 [8];
  locale alStack_1b0 [8];
  locale alStack_1a8 [8];
  locale alStack_1a0 [8];
  locale alStack_198 [8];
  locale alStack_190 [8];
  locale alStack_188 [8];
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 *local_178;
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  string asStack_150 [12];
  string asStack_144 [12];
  string asStack_138 [16];
  undefined **local_128 [2];
  undefined **local_120;
  undefined **local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  locale alStack_100 [8];
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined **local_e4 [15];
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  
  this = (string *)FUN_007a44bc();
  iVar3 = (int)param_2;
  local_a8 = 0x43300000;
  local_a0 = 0x43300000;
  if (*(int *)(iVar3 + 0xc) == 0 && *(int *)(iVar3 + 8) == 0) {
    std::string::string(this,"No profiling data available\n");
  }
  else {
    uVar10 = ZEXT48(&PTR__ios_00966b48);
    local_e4[0] = &PTR__ios_00966b48;
    _pPVar20 = _pPVar19;
    std::iostream::iostream((iostream *)local_128,(streambuf *)&PTR_PTR_0096832c);
    local_118 = 0;
    local_128[0] = &PTR__stringstream_00968290;
    local_e4[0] = &PTR__stringstream_009682b8;
    local_120 = &PTR__stringstream_009682a4;
    local_11c = &PTR__streambuf_00966b08;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    std::locale::locale(alStack_100);
    local_f4 = 0;
    local_11c = &PTR__stringbuf_00966ac8;
    dVar18 = 1.0;
    local_f8 = 0x18;
    local_f0 = 0;
    local_ec = 0;
    local_e8 = 0;
    uVar2 = *(uint *)(section_000014c0.sectname + iVar3 + 4);
    if (uVar2 != 0) {
      dVar18 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar13 = (double)FUN_007a4988(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      dVar18 = (double)(float)(dVar13 / dVar18);
      dVar17 = (double)(float)((double)(float)((double)CONCAT44(local_a8,uVar2) - 4503599627370496.0
                                              ) / dVar18);
      uStack_a4 = uVar2;
      dVar13 = (double)FUN_007a4988(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
      dVar14 = (double)FUN_007a4988(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
      uVar15 = (ulonglong)*(uint *)(iVar3 + 0x30) / 0x1e;
      if (uVar15 != 0) {
        FUN_007a452c(*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),0,uVar15);
        dVar13 = (double)FUN_007a4988();
        FUN_007a452c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),0,uVar15);
        dVar14 = (double)FUN_007a4988();
      }
      poVar6 = std::operator<<((ostream *)&local_120,"Frames:           ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,uVar2);
      std::ios_base::getloc();
      local_220 = local_220 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1d8,local_220);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1d8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"Seconds:          ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar18);
      std::ios_base::getloc();
      local_21c = local_21c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1d0,local_21c);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1d0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"------------------");
      std::ios_base::getloc();
      local_218 = local_218 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1c8,local_218);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1c8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"Average fps:      ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar17);
      std::ios_base::getloc();
      local_214 = local_214 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1c0,local_214);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1c0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      dVar17 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar17 = (double)(float)(dVar17 / dVar14);
      poVar6 = std::operator<<((ostream *)&local_120,"Min     fps:      ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar17);
      std::ios_base::getloc();
      local_210 = local_210 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1b8,local_210);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1b8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      dVar17 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar17 = (double)(float)(dVar17 / dVar13);
      poVar6 = std::operator<<((ostream *)&local_120,"Max     fps:      ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar17);
      std::ios_base::getloc();
      local_20c = local_20c & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1b0,local_20c);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1b0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"------------------");
      std::ios_base::getloc();
      local_208 = local_208 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1a8,local_208);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1a8);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"Average ms/frame: ");
      uStack_9c = *(uint *)(section_000014c0.sectname + iVar3 + 4);
      poVar6 = (ostream *)
               std::ostream::operator<<
                         (poVar6,(float)(dVar18 * 1000.0) /
                                 (float)((double)CONCAT44(local_a0,uStack_9c) - 4503599627370496.0))
      ;
      std::ios_base::getloc();
      local_204 = local_204 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_1a0,local_204);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_1a0);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      dVar17 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar13 = (double)(float)((double)(float)(dVar13 * 1000.0) / dVar17);
      poVar6 = std::operator<<((ostream *)&local_120,"Min     ms/frame: ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar13);
      std::ios_base::getloc();
      local_200 = local_200 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_198,local_200);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_198);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      dVar13 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
      dVar13 = (double)(float)((double)(float)(dVar14 * 1000.0) / dVar13);
      poVar6 = std::operator<<((ostream *)&local_120,"Max     ms/frame: ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(float)dVar13);
      std::ios_base::getloc();
      local_1fc = local_1fc & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_190,local_1fc);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_190);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
      poVar6 = std::operator<<((ostream *)&local_120,"------------------");
      std::ios_base::getloc();
      local_1f8 = local_1f8 & 0xffffff;
      pcVar7 = std::__use_facet<std::ctype<char>>(alStack_188,local_1f8);
      cVar9 = (**(code **)(*(int *)pcVar7 + 0x18))(pcVar7,10);
      std::locale::~locale(alStack_188);
      poVar6 = (ostream *)std::ostream::put(poVar6,cVar9);
      std::ostream::flush(poVar6);
    }
    uVar2 = *(uint *)(section_000014c0.sectname + iVar3 + 4);
    FUN_007a452c(*(undefined4 *)(section_00001504.segname + iVar3 + 4),
                 *(undefined4 *)(section_00001504.segname + iVar3 + 8),0,"ork/Versions/A/Ink");
    FUN_007a4988();
    FUN_007a452c(*(undefined4 *)(section_00001504.sectname + iVar3 + 4),
                 *(undefined4 *)(section_00001504.sectname + iVar3 + 8),0,"ork/Versions/A/Ink");
    FUN_007a4988();
    FUN_007a452c(*(undefined4 *)(section_000014c0.segname + iVar3 + 0x28),
                 *(undefined4 *)(section_000014c0.segname + iVar3 + 0x2c),0,"ork/Versions/A/Ink");
    FUN_007a4988();
    uStack_a4 = uVar2;
    FUN_007a452c(*(undefined4 *)(section_00001504.sectname + iVar3 + 0xc),
                 *(undefined4 *)(section_00001504.segname + iVar3),0,"ork/Versions/A/Ink");
    FUN_007a4988();
    FUN_007a452c(*(undefined4 *)(section_000014c0.segname + iVar3 + 0x30),
                 *(undefined4 *)(section_00001504.sectname + iVar3),0,"ork/Versions/A/Ink");
    uVar15 = FUN_007a4988();
    FUN_007a452c(*(undefined4 *)(section_000014c0.segname + iVar3 + 0x20),
                 *(undefined4 *)(section_000014c0.segname + iVar3 + 0x24),0,"ork/Versions/A/Ink");
    dVar13 = (double)FUN_007a4988();
    dVar13 = (double)(float)(dVar13 / (double)(float)((double)CONCAT44(local_a0,uVar2) -
                                                     4503599627370496.0));
    uStack_9c = uVar2;
    formatString((char *)asStack_174,
                 "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n\n"
                 ,"Process",(ulonglong)*(uint *)(section_000014c0.segname + iVar3),
                 (ulonglong)dVar13 >> 0x20,(ulonglong)dVar13 & 0xffffffff,uVar15 >> 0x20,
                 uVar15 & 0xffffffff);
    std::operator<<((ostream *)&local_120,asStack_174);
    std::string::~string(asStack_174);
    local_180 = 0;
    local_17c = 0;
    local_178 = &local_17c;
    std::operator<<((ostream *)&local_120,"Threads:\n");
    local_1f4 = *(__tree_node_base **)(section_00001504.segname + iVar3 + 0x14);
    dVar13 = 4503599627370496.0;
    while( true ) {
      p_Var5 = local_1f4;
      uVar15 = ZEXT48(local_1f4);
      if (uVar15 == (param_2 + 0x1524U & 0xffffffff)) break;
      iVar8 = std::string::compare((string *)(local_1f4 + 0x14),"UnknownThread");
      if (iVar8 != 0) {
        if (((ulonglong)(byte)p_Var5[0x14] << 0x20) >> 0x27 == 0) {
          uVar15 = uVar15 + 0x15;
        }
        else {
          uVar15 = (ulonglong)*(uint *)(p_Var5 + 0x1c);
        }
        uVar2 = *(uint *)(section_000014c0.sectname + iVar3 + 4);
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x58),*(undefined4 *)(p_Var5 + 0x5c),0,
                     "ork/Versions/A/Ink");
        FUN_007a4988();
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x48),*(undefined4 *)(p_Var5 + 0x4c),0,
                     "ork/Versions/A/Ink");
        FUN_007a4988();
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x38),*(undefined4 *)(p_Var5 + 0x3c),0,
                     "ork/Versions/A/Ink");
        FUN_007a4988();
        uStack_a4 = uVar2;
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x50),*(undefined4 *)(p_Var5 + 0x54),0,
                     "ork/Versions/A/Ink");
        FUN_007a4988();
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x40),*(undefined4 *)(p_Var5 + 0x44),0,
                     "ork/Versions/A/Ink");
        uVar16 = FUN_007a4988();
        FUN_007a452c(*(undefined4 *)(p_Var5 + 0x30),*(undefined4 *)(p_Var5 + 0x34),0,
                     "ork/Versions/A/Ink");
        dVar14 = (double)FUN_007a4988();
        dVar14 = (double)(float)(dVar14 / (double)(float)((double)CONCAT44(local_a0,uVar2) - dVar13)
                                );
        uStack_9c = uVar2;
        formatString((char *)asStack_168,
                     "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                     ,uVar15,(ulonglong)*(uint *)(p_Var5 + 0x10),(ulonglong)dVar14 >> 0x20,
                     (ulonglong)dVar14 & 0xffffffff,uVar16 >> 0x20,uVar16 & 0xffffffff);
        std::operator<<((ostream *)&local_120,asStack_168);
        std::string::~string(asStack_168);
        local_1f0 = *(undefined4 *)(p_Var5 + 0x10);
        std::__tree_deleter<int,std::less<int>,std::allocator<int>>::insert_one(aiStack_1e0);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1f4);
    }
    local_1f4 = *(__tree_node_base **)(section_00001504.segname + iVar3 + 0x14);
    dVar13 = 4503599627370496.0;
    while( true ) {
      p_Var5 = local_1f4;
      uVar11 = (undefined4)uVar10;
      uVar15 = ZEXT48(local_1f4);
      if (uVar15 == (param_2 + 0x1524U & 0xffffffff)) break;
      local_1ec = *(undefined4 *)(local_1f4 + 0x10);
      std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)local_1e8);
      if (local_1e8[0] == &local_17c) {
        iVar8 = std::string::compare((string *)(p_Var5 + 0x14),"UnknownThread");
        if (iVar8 == 0) {
          if (((ulonglong)(byte)p_Var5[0x14] << 0x20) >> 0x27 == 0) {
            uVar15 = uVar15 + 0x15;
          }
          else {
            uVar15 = (ulonglong)*(uint *)(p_Var5 + 0x1c);
          }
          uVar2 = *(uint *)(section_000014c0.sectname + iVar3 + 4);
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x58),*(undefined4 *)(p_Var5 + 0x5c),0,
                       "ork/Versions/A/Ink");
          FUN_007a4988();
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x48),*(undefined4 *)(p_Var5 + 0x4c),0,
                       "ork/Versions/A/Ink");
          FUN_007a4988();
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x38),*(undefined4 *)(p_Var5 + 0x3c),0,
                       "ork/Versions/A/Ink");
          FUN_007a4988();
          uStack_a4 = uVar2;
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x50),*(undefined4 *)(p_Var5 + 0x54),0,
                       "ork/Versions/A/Ink");
          FUN_007a4988();
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x40),*(undefined4 *)(p_Var5 + 0x44),0,
                       "ork/Versions/A/Ink");
          uVar16 = FUN_007a4988();
          FUN_007a452c(*(undefined4 *)(p_Var5 + 0x30),*(undefined4 *)(p_Var5 + 0x34),0,
                       "ork/Versions/A/Ink");
          dVar14 = (double)FUN_007a4988();
          dVar14 = (double)(float)(dVar14 / (double)(float)((double)CONCAT44(local_a0,uVar2) -
                                                           dVar13));
          uStack_9c = uVar2;
          formatString((char *)asStack_15c,
                       "%-25s %2x: userTime/f = %5.2fms [%5.2f, %5.2f], kernelTime/f = %5.2fms  [%5.2f, %5.2f]\n"
                       ,uVar15,(ulonglong)*(uint *)(p_Var5 + 0x10),(ulonglong)dVar14 >> 0x20,
                       (ulonglong)dVar14 & 0xffffffff,uVar16 >> 0x20,uVar16 & 0xffffffff);
          std::operator<<((ostream *)&local_120,asStack_15c);
          std::string::~string(asStack_15c);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_1f4);
    }
    std::operator<<((ostream *)&local_120,"\n");
    uVar12 = 0x73;
    if ((param_5 & 0xff) != 0) {
      uVar12 = 0x66;
    }
    dVar13 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
    dVar14 = (double)FUN_007a4988(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
    if ((param_5 & 0xff) == 0) {
      fVar1 = (float)(1.0 / dVar18);
    }
    else {
      uStack_a4 = *(uint *)(section_000014c0.sectname + iVar3 + 4);
      fVar1 = 1.0 / (float)((double)CONCAT44(local_a8,uStack_a4) - 4503599627370496.0);
    }
    dVar18 = (double)(fVar1 * (float)((double)(float)(dVar14 * 1000.0) / dVar13));
    formatString((char *)asStack_150,"%-3d %-35s % 3.4f ms/%c, % 3.4f%%\n\n",0,"Global timer",
                 (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,uVar12,0x40590000);
    std::operator<<((ostream *)&local_120,asStack_150);
    std::string::~string(asStack_150);
    std::string::string(asStack_144,"");
    uVar10 = internalReport(_pPVar20,param_2,param_2,local_128);
    std::string::~string(asStack_144);
    formatString((char *)asStack_138,"%-3d %-35s              %3.2f%% (sum)\n",0,"Global timer",
                 uVar10 >> 0x20,uVar10 & 0xffffffff);
    std::operator<<((ostream *)&local_120,asStack_138);
    std::string::~string(asStack_138);
    std::stringstream::str();
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)&local_180);
    local_128[0] = &PTR__stringstream_00968290;
    local_e4[0] = &PTR__stringstream_009682b8;
    local_120 = &PTR__stringstream_009682a4;
    local_11c = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_f0);
    local_11c = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_100);
    local_120 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((int)local_128 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar4 = PTR_PTR_00968334;
    local_128[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((ostream *)&local_120 + *(int *)((int)local_120 + -0xc)) = PTR_PTR_0096833c;
    *(undefined **)((int)local_128 + *(int *)((int)local_128[0] + -0xc)) = puVar4;
    local_e4[0] = (undefined **)uVar11;
    std::ios_base::~ios_base((ios_base *)local_e4);
  }
  FUN_007a4508();
  return;
}


