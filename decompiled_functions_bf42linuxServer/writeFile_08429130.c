// Original: writeFile
// Cleaned: writeFile
// Address: 0x08429130


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::io::FlatArchive::writeFile(std::string const&, void const*, unsigned int, bool) */

undefined4
dice::ref2::io::FlatArchive::writeFile(string *param_1,void *param_2,uint param_3,bool param_4)

{
  int *piVar1;
  uint uVar2;
  char *__s2;
  bool bVar3;
  ostream *this;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  void *unaff_EBX;
  LZOBlockEntry *pLVar8;
  uint uVar9;
  LZOBlockEntry *pLVar10;
  undefined3 in_stack_00000011;
  undefined1 *puVar11;
  allocator *paVar12;
  LZOBlockEntry *local_1b0;
  LZOBlockEntry *local_1ac;
  LZOBlockEntry *local_1a8;
  LZOBlockEntry *local_1a4;
  undefined1 local_19d;
  string local_19c [4];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  char *local_17c [4];
  LZOBlockEntry *local_16c [4];
  LZOBlockEntry *local_15c [4];
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  LZOBlockEntry *local_12c [52];
  LZOBlockEntry *local_5c;
  int local_58;
  LZOBlockEntry *local_54;
  LZOBlockEntry *local_4c;
  LZOBlockEntry *local_48;
  LZOBlockEntry *local_44;
  LZOBlockEntry *local_3c;
  LZOBlockEntry *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar9 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar9 = getEntriesOffset((FlatArchive *)param_1);
    uVar9 = uVar9 & *(int *)(param_1 + 0x34) - 1U;
    if (0 < (int)uVar9) {
      uVar9 = *(int *)(param_1 + 0x34) - uVar9;
      piVar1 = *(int **)(param_1 + 0x10);
      iVar4 = *piVar1;
      uVar7 = getEntriesOffset((FlatArchive *)param_1);
      (**(code **)(iVar4 + 0x28))(piVar1,0,uVar7);
      unaff_EBX = operator_new__(uVar9);
      memset(unaff_EBX,0xde,uVar9);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),unaff_EBX,uVar9);
      if (unaff_EBX != (void *)0x0) {
        operator_delete__(unaff_EBX);
      }
    }
  }
  local_34 = getEntriesOffset((FlatArchive *)param_1);
  local_34 = local_34 + uVar9;
  local_30 = 0;
  local_2c = 0;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(*(int **)(param_1 + 0x10),0,local_34);
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_3c = _param_4;
    local_38 = _param_4;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(int **)(param_1 + 0x10),param_3,_param_4,unaff_EBX);
  }
  else if (*(int *)(param_1 + 0x3c) == 1) {
    pvVar5 = operator_new__((uint)(_param_4 + ((uint)_param_4 >> 6) + 0x13));
    local_4c = (LZOBlockEntry *)0x0;
    local_48 = (LZOBlockEntry *)0x0;
    local_44 = (LZOBlockEntry *)0x0;
    uVar9 = (int)DAT_08755248 - m_workMemory;
    if (uVar9 < *(uint *)(m_lzoAlgorithmInfo + *(int *)(param_1 + 0x4c) * 0xc + 8)) {
      uVar2 = *(uint *)(m_lzoAlgorithmInfo + *(int *)(param_1 + 0x4c) * 0xc + 8) + 3;
      local_19d = 0;
      if (uVar2 < uVar9) {
        iVar4 = (int)DAT_08755248 - (int)(m_workMemory + uVar2);
        memmove((void *)(m_workMemory + uVar2),DAT_08755248,0);
        DAT_08755248 = (void *)((int)DAT_08755248 - iVar4);
      }
      else {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&m_workMemory,DAT_08755248
                   ,uVar2 - uVar9,&local_19d);
      }
    }
    local_1a4 = local_4c;
    for (local_1a8 = local_4c; local_1a8 != local_48; local_1a8 = local_1a8 + 0xc) {
    }
    pLVar10 = (LZOBlockEntry *)0x0;
    pLVar8 = (LZOBlockEntry *)0x0;
    local_1b0 = (LZOBlockEntry *)0x0;
    local_48 = local_48 + ((int)local_48 - (int)local_4c >> 2) * -4;
    if (_param_4 != (LZOBlockEntry *)0x0) {
      pLVar8 = (LZOBlockEntry *)0x0;
      do {
        iVar4 = (int)_param_4 - (int)pLVar10;
        local_1ac = (LZOBlockEntry *)0x8213;
        if (iVar4 != 0x8000 && -1 < iVar4 + -0x8000) {
          iVar4 = 0x8000;
        }
        iVar6 = (**(code **)(m_lzoAlgorithmInfo + *(int *)(param_1 + 0x4c) * 0xc))
                          (pLVar10 + param_3,iVar4,(LZOBlockEntry *)((int)pvVar5 + (int)local_1b0),
                           &local_1ac,m_workMemory);
        if (iVar6 != 0) {
          pLVar8 = local_4c;
          if (pvVar5 != (void *)0x0) {
            operator_delete__(pvVar5);
            pLVar8 = local_4c;
          }
          for (; pLVar8 != local_48; pLVar8 = pLVar8 + 0xc) {
          }
          std::
          __simple_alloc<dice::ref2::io::FlatArchive::LZOBlockEntry,std::__default_alloc_template<true,0>>
          ::deallocate(local_4c,((int)local_44 - (int)local_4c >> 2) * -0x55555555);
          return 0;
        }
        local_54 = local_1b0;
        local_5c = local_1ac;
        local_58 = iVar4;
        if (local_48 == local_44) {
          std::
          vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
          ::_M_insert_aux((vector<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                           *)&local_4c,local_48,&local_5c,local_48);
        }
        else {
          if (local_48 != (LZOBlockEntry *)0x0) {
            *(LZOBlockEntry **)local_48 = local_1ac;
            *(int *)(local_48 + 4) = iVar4;
            *(LZOBlockEntry **)(local_48 + 8) = local_1b0;
          }
          local_48 = local_48 + 0xc;
        }
        pLVar10 = pLVar10 + iVar4;
        local_1b0 = local_1b0 + (int)local_1ac;
        pLVar8 = pLVar8 + (int)local_1ac;
      } while (pLVar10 < _param_4);
    }
    local_38 = _param_4;
    pLVar10 = pLVar8 + ((int)local_48 - (int)local_4c >> 2) * 4 + 4;
    local_3c = pLVar10;
    writeBytes<dice::ref2::io::FlatArchive::LZOBlockEntry>
              (*(IStream **)(param_1 + 0x10),(vector *)&local_4c);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(int **)(param_1 + 0x10),pvVar5,pLVar8,pLVar10);
    pLVar8 = local_4c;
    if (pvVar5 != (void *)0x0) {
      operator_delete__(pvVar5);
      pLVar8 = local_4c;
    }
    for (; pLVar8 != local_48; pLVar8 = pLVar8 + 0xc) {
    }
    std::
    __simple_alloc<dice::ref2::io::FlatArchive::LZOBlockEntry,std::__default_alloc_template<true,0>>
    ::deallocate(local_4c,((int)local_44 - (int)local_4c >> 2) * -0x55555555);
  }
  else {
    std::string::string((string *)&local_5c,"",(allocator *)&local_4c);
    paVar12 = (allocator *)local_16c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar12);
    Debug::Debug((Debug *)&local_14c,4,(string *)local_15c,0,(string *)&local_5c,puVar11,paVar12,
                 uVar9);
    this = std::operator<<((ostream *)&local_13c,"Unsupported compression: ");
    if (((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(this,*(ulong *)(param_1 + 0x3c));
    }
    else {
      std::ostream::operator<<(this,*(ulong *)(param_1 + 0x3c));
    }
    Debug::~Debug((Debug *)&local_14c);
    LOCK();
    piVar1 = (int *)((int)local_15c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_15c[0] + -0xc));
    }
    LOCK();
    pLVar8 = local_5c + -4;
    iVar4 = *(int *)pLVar8;
    *(int *)pLVar8 = *(int *)pLVar8 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
    }
  }
  getFixPath((string *)local_17c);
  bVar3 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
  ::lower_bound((string *)local_16c);
  local_15c[0] = *(LZOBlockEntry **)(param_1 + 0x1c);
  if (local_16c[0] != local_15c[0]) {
    *(char *)(*(int *)(local_16c[0] + 0x10) + *(int *)(*(int *)(local_16c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)(local_16c[0] + 0x10);
    local_17c[0][*(int *)(local_17c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar4 = strcasecmp(local_17c[0],__s2);
    if (-1 < iVar4) goto LAB_084292e7;
  }
  bVar3 = true;
LAB_084292e7:
  if (bVar3) {
    local_14c = 0;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_4c = local_16c[0];
    std::string::string(local_19c,(string *)local_17c);
    local_198 = local_14c;
    local_194 = local_148;
    local_190 = local_144;
    local_18c = local_140;
    local_188 = local_13c;
    local_184 = local_138;
    local_12c[0] = local_4c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>>>
    ::insert_unique(&local_5c,param_1 + 0x1c,local_12c,local_19c);
    local_16c[0] = local_5c;
    std::string::~string(local_19c);
  }
  *(LZOBlockEntry **)(local_16c[0] + 0x14) = local_3c;
  *(LZOBlockEntry **)(local_16c[0] + 0x18) = local_38;
  *(int *)(local_16c[0] + 0x1c) = local_34;
  *(undefined4 *)(local_16c[0] + 0x20) = local_30;
  *(undefined4 *)(local_16c[0] + 0x24) = local_2c;
  *(undefined4 *)(local_16c[0] + 0x28) = local_28;
  LOCK();
  piVar1 = (int *)(local_17c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
  }
  param_1[0x38] = (string)0x1;
  saveFileList();
  return 1;
}

