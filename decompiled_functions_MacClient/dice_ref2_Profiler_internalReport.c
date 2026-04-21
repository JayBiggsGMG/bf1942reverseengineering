/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::internalReport
 * Entry: 003a2824
 * Naming: semantic
 */


/* dice::ref2::Profiler::internalReport(dice::ref2::Profiler::Timer*, std::stringstream&, float,
   std::string, __bool8, unsigned int) */

void __thiscall
dice::ref2::Profiler::internalReport
          (undefined8 param_1_00,Timer *param_1,longlong param_3,undefined8 param_4,
          undefined8 param_5,ulonglong param_6,ulonglong param_7)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Profiler *this;
  ostream *poVar6;
  Profiler *pPVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 uVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  __tree_node_base *local_120;
  __tree_node_base *local_118;
  __tree_node_base *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 *local_108;
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  
  this = (Profiler *)FUN_007a44ac();
  local_c8 = 0x43300000;
  local_c0 = 0x43300000;
  if ((param_7 & 0xffffffff) == 0) {
    dVar11 = 0.0;
  }
  else {
    local_108 = &local_10c;
    local_110 = 0;
    local_10c = 0;
    dVar11 = 0.0;
    dVar16 = extraout_f1;
    getTimers(this,param_1,(map *)&local_110);
    dVar12 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
    dVar13 = (double)FUN_007a4988(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
    dVar13 = dVar13 / dVar12;
    uVar10 = 0x73;
    if ((param_6 & 0xff) != 0) {
      uVar10 = 0x66;
      uStack_c4 = *(undefined4 *)(section_000014c0.sectname + (int)(this + 4));
      dVar13 = (double)CONCAT44(local_c8,uStack_c4) - 4503599627370496.0;
    }
    dVar12 = (double)(1.0 / (float)dVar13);
    Metrowerks::details::
    compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>,1>
    ::second();
    dVar19 = 1000.0;
    dVar18 = 100.0;
    dVar13 = 0.0;
    uVar8 = ZEXT48("rAccess");
    while (std::
           __tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
           ::begin(), local_114 != local_120) {
      local_118 = local_114;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_118);
      uVar1 = *(uint *)(local_118 + 0x14);
      iVar2 = *(int *)(param_1 + uVar1 * 4 + 0x40);
      dVar14 = (double)FUN_007a4988(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      dVar15 = (double)(float)(dVar18 * dVar14);
      dVar14 = (double)FUN_007a4988(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
      dVar17 = (double)(float)(dVar15 / dVar14);
      dVar14 = (double)FUN_007a4988(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      uVar5 = DAT_00a5e3e4;
      uVar4 = PerformanceCounter::m_frequency;
      dVar11 = (double)(float)(dVar11 + (double)(float)(dVar15 / dVar14));
      if (dVar16 <= dVar17) {
        dVar14 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
        dVar15 = (double)FUN_007a4988(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
        dVar14 = (double)(float)((double)(float)(dVar19 * dVar15) / dVar14);
        FUN_007a4988(uVar4,uVar5);
        FUN_007a4988(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        uVar5 = DAT_00a5e3e4;
        uVar4 = PerformanceCounter::m_frequency;
        uVar3 = (ulonglong)*(uint *)(iVar2 + 0x30) / 0x1e;
        if (uVar3 != 0) {
          dVar14 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
          FUN_007a452c(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),0,uVar3);
          dVar15 = (double)FUN_007a4988();
          dVar14 = (double)(float)((double)(float)(dVar19 * dVar15) / dVar14);
          FUN_007a4988(uVar4,uVar5);
          FUN_007a452c(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),0,uVar3);
          FUN_007a4988();
        }
        formatString((char *)asStack_104,"%-3d ",(ulonglong)uVar1);
        dVar15 = (double)FUN_007a4988(PerformanceCounter::m_frequency,DAT_00a5e3e4);
        dVar17 = (double)FUN_007a4988(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        iVar9 = uVar1 * 0x10;
        uStack_bc = *(undefined4 *)(iVar2 + 0x30);
        if (((ulonglong)(byte)this[iVar9 + 0x440] << 0x20) >> 0x27 == 0) {
          pPVar7 = this + iVar9 + 0x441;
        }
        else {
          pPVar7 = *(Profiler **)(this + iVar9 + 0x448);
        }
        dVar15 = (double)(float)(dVar12 * (double)(float)((double)(float)(dVar19 * dVar17) / dVar15)
                                );
        formatString((char *)asStack_f8,
                     "%-35s % 3.4f ms/%c [% 3.4f, % 3.4f] % 3.2f c/%c %3.2f%% (%3.2f%%) \n",pPVar7,
                     (ulonglong)dVar15 >> 0x20,(ulonglong)dVar15 & 0xffffffff,uVar10,
                     (ulonglong)dVar14 >> 0x20,(ulonglong)dVar14 & 0xffffffff);
        poVar6 = std::operator<<(param_3 + 8,asStack_104);
        poVar6 = std::operator<<(poVar6,param_5);
        std::operator<<(poVar6,asStack_f8);
        std::string::~string(asStack_f8);
        std::string::~string(asStack_104);
        std::operator+(asStack_ec,(char *)param_5);
        dVar14 = (double)internalReport(dVar16,this,iVar2,param_3);
        std::string::~string(asStack_ec);
        if (dVar13 < dVar14) {
          formatString((char *)asStack_e0,"%-3d ",(ulonglong)uVar1);
          if (((ulonglong)(byte)this[iVar9 + 0x440] << 0x20) >> 0x27 == 0) {
            pPVar7 = this + iVar9 + 0x441;
          }
          else {
            pPVar7 = *(Profiler **)(this + iVar9 + 0x448);
          }
          formatString((char *)asStack_d4,uVar8 + 0x4784,pPVar7,(ulonglong)dVar14 >> 0x20,
                       (ulonglong)dVar14 & 0xffffffff);
          poVar6 = std::operator<<(param_3 + 8,asStack_e0);
          poVar6 = std::operator<<(poVar6,param_5);
          std::operator<<(poVar6,asStack_d4);
          std::string::~string(asStack_d4);
          std::string::~string(asStack_e0);
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_114);
    }
    std::
    __tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
    ::~__tree_deleter((__tree_deleter<std::pair<unsigned_long_long_const,unsigned_long>,std::__base_value_compare<unsigned_long_long,unsigned_long,std::less<unsigned_long_long>>,std::allocator<std::pair<unsigned_long_long_const,unsigned_long>>>
                       *)&local_110);
  }
  FUN_007a44f8(dVar11);
  return;
}


