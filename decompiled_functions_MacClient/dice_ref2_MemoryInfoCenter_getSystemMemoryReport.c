/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryInfoCenter::getSystemMemoryReport
 * Entry: 00393a98
 * Naming: semantic
 */


/* dice::ref2::MemoryInfoCenter::getSystemMemoryReport(int) */

void __thiscall
dice::ref2::MemoryInfoCenter::getSystemMemoryReport(MemoryInfoCenter *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  __tree_node_base *p_Var5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  __tree_node_base *local_100;
  __tree_node_base *local_fc;
  __tree_node_base *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  iVar6 = MemoryAllocator::getMemoryInfo();
  uVar1 = *(uint *)(iVar6 + 0xc);
  *(undefined4 *)this = 0;
  dVar18 = 0.0009765625;
  *(undefined4 *)(this + 4) = 0;
  dVar17 = 4503601774854144.0;
  *(undefined4 *)(this + 8) = 0;
  iVar6 = 0;
  iVar7 = 0;
  local_100 = *(__tree_node_base **)(DAT_00a5af90 + 8);
  iVar8 = 0;
  lVar9 = 1;
  iVar10 = 0;
  while (local_100 != (__tree_node_base *)(DAT_00a5af90 + 4)) {
    uVar11 = 0;
    local_f4 = 0;
    lVar12 = 0;
    local_f0 = 0;
    local_ec = 0;
    local_fc = *(__tree_node_base **)(local_100 + 0x20);
    while( true ) {
      if (local_fc == local_100 + 0x1c) break;
      uVar13 = 0;
      local_e8 = 0;
      lVar14 = 0;
      local_e4 = 0;
      local_e0 = 0;
      local_f8 = *(__tree_node_base **)(local_fc + 0x20);
      while( true ) {
        if (local_f8 == local_fc + 0x1c) break;
        if (*(int *)(local_f8 + 0x18) != 0) {
          if ((param_1 == -1) || (param_1 == (int)lVar9)) {
            if (((ulonglong)(byte)local_f8[0xc] << 0x20) >> 0x27 == 0) {
              p_Var5 = local_f8 + 0xd;
            }
            else {
              p_Var5 = *(__tree_node_base **)(local_f8 + 0x14);
            }
            uVar2 = *(uint *)(local_f8 + 0x1c);
            uVar3 = *(uint *)(local_f8 + 0x18);
            uStack_64 = uVar2 ^ 0x80000000;
            uStack_6c = uVar3 ^ 0x80000000;
            dVar16 = (double)((float)((double)(CONCAT44(local_70,uVar3) ^ 0x80000000) - dVar17) /
                             (float)((double)(CONCAT44(local_68,uVar2) ^ 0x80000000) - dVar17));
            dVar15 = (double)(float)((double)(float)((double)(CONCAT44(local_70,uVar3) ^ 0x80000000)
                                                    - dVar17) * dVar18);
            formatString((char *)asStack_dc,
                         "            %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",p_Var5,
                         (ulonglong)uVar2,(ulonglong)dVar16 >> 0x20,(ulonglong)dVar16 & 0xffffffff,
                         (ulonglong)dVar15 >> 0x20,(ulonglong)dVar15 & 0xffffffff);
            std::string::append((string *)&local_e8);
            std::string::~string(asStack_dc);
          }
          uVar13 = uVar13 + *(int *)(local_f8 + 0x18);
          lVar14 = lVar14 + (ulonglong)*(uint *)(local_f8 + 0x1c);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_f8);
      }
      if ((uVar13 != 0) && ((param_1 < 1 || (param_1 == (int)lVar9)))) {
        if (((ulonglong)(byte)local_fc[0xc] << 0x20) >> 0x27 == 0) {
          p_Var5 = local_fc + 0xd;
        }
        else {
          p_Var5 = *(__tree_node_base **)(local_fc + 0x14);
        }
        uStack_6c = uVar13 ^ 0x80000000;
        uStack_64 = (uint)lVar14 ^ 0x80000000;
        dVar15 = (double)((float)((double)(CONCAT44(local_70,uVar13) ^ 0x80000000) - dVar17) /
                         (float)((double)(CONCAT44(local_68,(uint)lVar14) ^ 0x80000000) - dVar17));
        formatString((char *)asStack_d0,"%-3d   %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",
                     lVar9,p_Var5,lVar14,(ulonglong)dVar15 >> 0x20,(ulonglong)dVar15 & 0xffffffff,
                     (ulonglong)
                     (double)(float)((double)(float)((double)(CONCAT44(local_68,uVar13) ^ 0x80000000
                                                             ) - dVar17) * dVar18) >> 0x20);
        std::operator+(asStack_c4,asStack_d0,&local_e8);
        std::string::append((string *)&local_f4);
        std::string::~string(asStack_c4);
        std::string::~string(asStack_d0);
      }
      uVar11 = uVar11 + uVar13;
      lVar12 = lVar12 + lVar14;
      lVar9 = lVar9 + 1;
      std::string::~string((string *)&local_e8);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_fc);
    }
    if ((uVar11 != 0) && ((param_1 < 1 || (10000 < param_1)))) {
      if (((ulonglong)(byte)local_100[0xc] << 0x20) >> 0x27 == 0) {
        p_Var5 = local_100 + 0xd;
      }
      else {
        p_Var5 = *(__tree_node_base **)(local_100 + 0x14);
      }
      uStack_6c = uVar11 ^ 0x80000000;
      uStack_64 = (uint)lVar12 ^ 0x80000000;
      dVar16 = (double)((float)((double)(CONCAT44(local_70,uVar11) ^ 0x80000000) - dVar17) /
                       (float)((double)(CONCAT44(local_68,(uint)lVar12) ^ 0x80000000) - dVar17));
      dVar15 = (double)(float)((double)(float)((double)(CONCAT44(local_70,uVar11) ^ 0x80000000) -
                                              dVar17) * dVar18);
      formatString((char *)asStack_b8,"%-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",p_Var5,
                   lVar12,(ulonglong)dVar16 >> 0x20,(ulonglong)dVar16 & 0xffffffff,
                   (ulonglong)dVar15 >> 0x20,(ulonglong)dVar15 & 0xffffffff);
      std::string::append((string *)this);
      std::string::~string(asStack_b8);
    }
    std::string::append((string *)this);
    iVar10 = iVar10 + uVar11;
    uVar4 = (ulonglong)(LZCOUNT((uint)((byte)local_100[0xc] >> 7)) << 0x20) >> 0x25;
    if (uVar4 == 0) {
      p_Var5 = *(__tree_node_base **)(local_100 + 0x14);
    }
    else {
      p_Var5 = local_100 + 0xd;
    }
    if (*p_Var5 == (__tree_node_base)0x47) {
      iVar6 = iVar6 + uVar11;
    }
    else {
      if (uVar4 == 0) {
        p_Var5 = *(__tree_node_base **)(local_100 + 0x14);
      }
      else {
        p_Var5 = local_100 + 0xd;
      }
      if (*p_Var5 == (__tree_node_base)0x49) {
        iVar7 = iVar7 + uVar11;
      }
      if (uVar4 == 0) {
        p_Var5 = *(__tree_node_base **)(local_100 + 0x14);
      }
      else {
        p_Var5 = local_100 + 0xd;
      }
      if (*p_Var5 != (__tree_node_base)0x49) {
        iVar8 = iVar8 + uVar11;
      }
    }
    std::string::~string((string *)&local_f4);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  if ((param_1 < 1) || (10000 < param_1)) {
    uStack_64 = uVar1 ^ 0x80000000;
    dVar17 = (double)(((float)((double)CONCAT44(local_70,iVar6) - 4503599627370496.0) * 100.0) /
                     (float)((double)(CONCAT44(local_68,uVar1) ^ 0x80000000) - 4503601774854144.0));
    dVar18 = (double)((float)((double)CONCAT44(local_68,iVar6) - 4503599627370496.0) * 0.0009765625)
    ;
    uStack_6c = iVar6;
    formatString((char *)asStack_ac,"Graphics memory:    %-9.1fk (%.1f%%)\n",
                 (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,(ulonglong)dVar17 >> 0x20,
                 (ulonglong)dVar17 & 0xffffffff);
    std::string::append((string *)this);
    std::string::~string(asStack_ac);
    uStack_6c = uVar1 ^ 0x80000000;
    dVar17 = (double)(((float)((double)CONCAT44(local_68,iVar7) - 4503599627370496.0) * 100.0) /
                     (float)((double)(CONCAT44(local_70,uVar1) ^ 0x80000000) - 4503601774854144.0));
    dVar18 = (double)((float)((double)CONCAT44(local_70,iVar7) - 4503599627370496.0) * 0.0009765625)
    ;
    uStack_64 = iVar7;
    formatString((char *)asStack_a0,"Instance memory:    %-9.1fk (%.1f%%)\n",
                 (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,(ulonglong)dVar17 >> 0x20,
                 (ulonglong)dVar17 & 0xffffffff);
    std::string::append((string *)this);
    std::string::~string(asStack_a0);
    uStack_64 = uVar1 ^ 0x80000000;
    dVar17 = (double)(((float)((double)CONCAT44(local_70,iVar8) - 4503599627370496.0) * 100.0) /
                     (float)((double)(CONCAT44(local_68,uVar1) ^ 0x80000000) - 4503601774854144.0));
    dVar18 = (double)((float)((double)CONCAT44(local_68,iVar8) - 4503599627370496.0) * 0.0009765625)
    ;
    uStack_6c = iVar8;
    formatString((char *)asStack_94,"Other memory:       %-9.1fk (%.1f%%)\n",
                 (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,(ulonglong)dVar17 >> 0x20,
                 (ulonglong)dVar17 & 0xffffffff);
    std::string::append((string *)this);
    std::string::~string(asStack_94);
    uVar11 = uVar1 - iVar10;
    uStack_64 = uVar11 ^ 0x80000000;
    uStack_6c = uVar1 ^ 0x80000000;
    dVar18 = (double)((float)((double)(CONCAT44(local_70,uVar11) ^ 0x80000000) - 4503601774854144.0)
                     * 0.0009765625);
    dVar17 = (double)(((float)((double)(CONCAT44(local_68,uVar11) ^ 0x80000000) - 4503601774854144.0
                              ) * 100.0) /
                     (float)((double)(CONCAT44(local_70,uVar1) ^ 0x80000000) - 4503601774854144.0));
    formatString((char *)asStack_88,"Unknown memory:     %-9.1fk (%.1f%%)\n",
                 (ulonglong)dVar18 >> 0x20,(ulonglong)dVar18 & 0xffffffff,(ulonglong)dVar17 >> 0x20,
                 (ulonglong)dVar17 & 0xffffffff);
    std::string::append((string *)this);
    std::string::~string(asStack_88);
    uStack_64 = uVar1 ^ 0x80000000;
    dVar17 = (double)((float)((double)(CONCAT44(local_68,uVar1) ^ 0x80000000) - 4503601774854144.0)
                     * 0.0009765625);
    formatString((char *)asStack_7c,"Total memory:       %-9.1fk\n",(ulonglong)dVar17 >> 0x20,
                 (ulonglong)dVar17 & 0xffffffff);
    std::string::append((string *)this);
    std::string::~string(asStack_7c);
  }
  return;
}


