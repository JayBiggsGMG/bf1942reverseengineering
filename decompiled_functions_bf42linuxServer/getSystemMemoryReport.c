// Original: getSystemMemoryReport
// Cleaned: getSystemMemoryReport
// Address: 0x08364600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::MemoryInfoCenter::getSystemMemoryReport(int) */

MemoryInfoCenter * __thiscall
dice::ref2::MemoryInfoCenter::getSystemMemoryReport(MemoryInfoCenter *this,int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  MemoryInfoCenter *unaff_EDI;
  int iVar9;
  undefined8 uVar10;
  uint local_c4;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  int local_9c [4];
  int local_8c [4];
  int local_7c [4];
  int local_6c [4];
  undefined1 *local_5c [4];
  int local_4c [4];
  undefined1 *local_3c [4];
  int local_2c [7];
  
  iVar7 = MemoryAllocator::getMemoryInfo();
  piVar1 = areaMap;
  iVar7 = *(int *)(iVar7 + 0xc);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  local_a4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 1;
  local_b4 = 0;
  local_2c[0] = *(int *)(*piVar1 + 8);
  local_3c[0] = (undefined1 *)*piVar1;
  if ((undefined1 *)local_2c[0] != local_3c[0]) {
    do {
      local_b8 = 0;
      local_bc = 0;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_3c[0] = &DAT_0871273c;
      local_4c[0] = *(int *)(*(int *)(local_2c[0] + 0x14) + 8);
      local_5c[0] = *(undefined1 **)(local_2c[0] + 0x14);
      if ((undefined1 *)local_4c[0] != local_5c[0]) {
        do {
          iVar8 = 0;
          iVar9 = 0;
          LOCK();
          DAT_08712738 = DAT_08712738 + 1;
          UNLOCK();
          local_5c[0] = &DAT_0871273c;
          local_6c[0] = *(int *)(*(int *)(local_4c[0] + 0x14) + 8);
          local_7c[0] = *(int *)(local_4c[0] + 0x14);
          if (local_6c[0] != local_7c[0]) {
            iVar8 = 0;
            do {
              iVar6 = *(int *)(local_6c[0] + 0x14);
              if (iVar6 != 0) {
                if ((param_1 == -1) || (param_1 == local_b0)) {
                  iVar2 = *(int *)(local_6c[0] + 0x18);
                  *(undefined1 *)
                   (*(int *)(local_6c[0] + 0x10) + *(int *)(*(int *)(local_6c[0] + 0x10) + -0xc)) =
                       std::string::_Rep::_S_terminal;
                  dVar4 = (double)((float)iVar6 / (float)iVar2);
                  formatString((ref2 *)local_7c,
                               "            %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",
                               *(undefined4 *)(local_6c[0] + 0x10),
                               *(undefined4 *)(local_6c[0] + 0x18),SUB84(dVar4,0),
                               (int)((ulonglong)dVar4 >> 0x20));
                  std::string::append((string *)local_5c);
                  LOCK();
                  piVar1 = (int *)(local_7c[0] + -4);
                  iVar6 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar6 < 1) {
                    std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
                  }
                }
                iVar8 = iVar8 + *(int *)(local_6c[0] + 0x14);
                iVar9 = iVar9 + *(int *)(local_6c[0] + 0x18);
              }
              std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_6c);
              local_7c[0] = *(int *)(local_4c[0] + 0x14);
            } while (local_6c[0] != local_7c[0]);
          }
          if ((iVar8 != 0) && ((param_1 < 1 || (param_1 == local_b0)))) {
            *(undefined1 *)
             (*(int *)(local_4c[0] + 0x10) + *(int *)(*(int *)(local_4c[0] + 0x10) + -0xc)) =
                 std::string::_Rep::_S_terminal;
            dVar4 = (double)((float)iVar8 * _DAT_086989a0);
            dVar5 = (double)((float)iVar8 / (float)iVar9);
            formatString((ref2 *)local_7c,
                         "%-3d   %-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",local_b0,
                         *(undefined4 *)(local_4c[0] + 0x10),iVar9,SUB84(dVar5,0),
                         (int)((ulonglong)dVar5 >> 0x20),SUB84(dVar4,0),
                         (int)((ulonglong)dVar4 >> 0x20));
            std::operator+((string *)local_8c,(string *)local_7c);
            std::string::append((string *)local_3c);
            LOCK();
            piVar1 = (int *)(local_8c[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)(local_7c[0] + -4);
            iVar6 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
            }
          }
          local_b8 = local_b8 + iVar8;
          local_bc = local_bc + iVar9;
          local_b0 = local_b0 + 1;
          LOCK();
          piVar1 = (int *)(local_5c[0] + -4);
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
          std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
          local_5c[0] = *(undefined1 **)(local_2c[0] + 0x14);
        } while ((undefined1 *)local_4c[0] != local_5c[0]);
      }
      if ((local_b8 != 0) && (9999 < param_1 - 1U)) {
        *(undefined1 *)
         (*(int *)(local_2c[0] + 0x10) + *(int *)(*(int *)(local_2c[0] + 0x10) + -0xc)) =
             std::string::_Rep::_S_terminal;
        dVar4 = (double)((float)local_b8 / (float)local_bc);
        formatString((ref2 *)local_9c,"%-30s  num: %-5d avgSize %-9.1f totSize: %-5.1fk\n",
                     *(undefined4 *)(local_2c[0] + 0x10),local_bc,SUB84(dVar4,0),
                     (int)((ulonglong)dVar4 >> 0x20),(double)((float)local_b8 * _DAT_086989a0));
        std::string::append((string *)this);
        LOCK();
        piVar1 = (int *)(local_9c[0] + -4);
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
        }
      }
      std::string::append((string *)this);
      local_b4 = local_b4 + local_b8;
      if (**(char **)(local_2c[0] + 0x10) == 'G') {
        local_a4 = local_a4 + local_b8;
      }
      else if (**(char **)(local_2c[0] + 0x10) == 'I') {
        local_a8 = local_a8 + local_b8;
      }
      else {
        local_ac = local_ac + local_b8;
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c[0] = (undefined1 *)*areaMap;
      unaff_EDI = this;
    } while ((undefined1 *)local_2c[0] != local_3c[0]);
  }
  local_c4 = param_1 - 1;
  if (9999 < local_c4) {
    fVar3 = (float)iVar7;
    dVar4 = (double)(((float)local_a4 * _DAT_086644ac) / (float)iVar7);
    dVar5 = (double)((float)local_a4 * _DAT_086989a0);
    formatString((ref2 *)local_9c,"Graphics memory:    %-9.1fk (%.1f%%)\n",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),
                 unaff_EDI,unaff_EDI);
    std::string::append((string *)this);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar9 = local_9c[0];
    if (iVar8 < 1) {
      iVar9 = std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    dVar4 = (double)(((float)local_a8 * _DAT_086644ac) / fVar3);
    dVar5 = (double)((float)local_a8 * _DAT_086989a0);
    formatString((ref2 *)local_9c,"Instance memory:    %-9.1fk (%.1f%%)\n",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),
                 iVar9,iVar9);
    std::string::append((string *)this);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar9 = local_9c[0];
    if (iVar8 < 1) {
      iVar9 = std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    uVar10 = CONCAT44(iVar9,iVar9);
    dVar4 = (double)(((float)local_ac * _DAT_086644ac) / fVar3);
    dVar5 = (double)((float)local_ac * _DAT_086989a0);
    formatString((ref2 *)local_9c,"Other memory:       %-9.1fk (%.1f%%)\n",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),
                 iVar9,iVar9);
    std::string::append((string *)this);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      uVar10 = CONCAT44(local_9c[0],local_9c[0]);
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    dVar4 = (double)(((float)(iVar7 - local_b4) * 100.0) / fVar3);
    dVar5 = (double)((float)(iVar7 - local_b4) * _DAT_086989a0);
    formatString((ref2 *)local_9c,"Unknown memory:     %-9.1fk (%.1f%%)\n",SUB84(dVar5,0),
                 (int)((ulonglong)dVar5 >> 0x20),SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20),
                 uVar10);
    std::string::append((string *)this);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
    formatString((ref2 *)local_9c,"Total memory:       %-9.1fk\n",(double)(_DAT_086989a0 * fVar3));
    std::string::append((string *)this);
    LOCK();
    piVar1 = (int *)(local_9c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_9c[0] + -0xc));
    }
  }
  return this;
}

