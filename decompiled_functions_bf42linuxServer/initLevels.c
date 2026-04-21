// Original: initLevels
// Cleaned: initLevels
// Address: 0x0845EB30


/* dice::bf::menu::LevelManager::initLevels(std::string) */

void __thiscall dice::bf::menu::LevelManager::initLevels(LevelManager *this,string *param_2)

{
  int *piVar1;
  allocator *paVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  wstring *pwVar5;
  wstring *pwVar6;
  wchar_t *pwVar7;
  allocator *paVar8;
  allocator *extraout_ECX;
  int iVar9;
  int iVar10;
  wstring *pwVar11;
  bool bVar12;
  undefined1 *puVar13;
  wchar_t local_268;
  wchar_t local_264;
  allocator *local_260;
  wstring *local_16c;
  wstring *local_168;
  wstring *local_164;
  wstring *local_15c;
  wstring *local_158;
  wstring *local_154;
  allocator *local_14c [4];
  allocator *local_13c [4];
  int local_12c;
  allocator local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  wchar_t *local_cc [4];
  allocator *local_bc [4];
  allocator *local_ac;
  wchar_t *local_9c [24];
  int local_3c [4];
  allocator *local_2c [7];
  
  local_2c[0] = (allocator *)std::__default_alloc_template<true,0>::allocate(0x2c);
  *(allocator **)local_2c[0] = local_2c[0];
  *(allocator **)(local_2c[0] + 4) = local_2c[0];
  (**(code **)(*ref2::io::fileManager + 0x28))(ref2::io::fileManager,param_2,0,local_2c);
  iVar9 = 0;
  for (local_260 = *(allocator **)local_2c[0]; local_260 != local_2c[0];
      local_260 = *(allocator **)local_260) {
    iVar9 = iVar9 + 1;
  }
  if (iVar9 == 0) {
    std::string::string((string *)local_3c,"",(allocator *)local_13c);
    paVar8 = (allocator *)&local_15c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar8);
    ref2::Debug::Debug((Debug *)&local_12c,4,(string *)local_14c,0,(string *)local_3c,puVar13,paVar8
                       ,iVar9);
    std::operator<<((ostream *)&local_11c,"No directories found!");
    ref2::Debug::~Debug((Debug *)&local_12c);
    LOCK();
    piVar1 = (int *)((int)local_14c[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_14c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  local_16c = (wstring *)0x0;
  local_168 = (wstring *)0x0;
  local_164 = (wstring *)0x0;
  local_15c = (wstring *)0x0;
  local_158 = (wstring *)0x0;
  local_154 = (wstring *)0x0;
  local_14c[0] = *(allocator **)local_2c[0];
  paVar8 = local_2c[0];
  if (local_14c[0] != local_2c[0]) {
    do {
      paVar8 = local_14c[0];
      local_13c[0] = local_2c[0];
      std::string::string((string *)&local_12c,(string *)(local_14c[0] + 8));
      local_11c = *(undefined4 *)(paVar8 + 0x18);
      local_124 = *(undefined4 *)(paVar8 + 0x10);
      local_128 = paVar8[0xc];
      local_120 = *(undefined4 *)(paVar8 + 0x14);
      local_118 = *(undefined4 *)(paVar8 + 0x1c);
      local_114 = *(undefined4 *)(paVar8 + 0x20);
      local_10c = *(undefined4 *)(paVar8 + 0x28);
      local_110 = *(undefined4 *)(paVar8 + 0x24);
      if (local_128 != (allocator)0x0) {
        ref2::Locale::getWideLocale((string *)local_9c);
        if (local_168 == local_164) {
          std::vector<std::wstring,std::allocator<std::wstring>>::_M_insert_aux
                    ((vector<std::wstring,std::allocator<std::wstring>> *)&local_16c,local_168,
                     local_9c);
        }
        else {
          if (local_168 != (wstring *)0x0) {
            std::wstring::wstring(local_168,(wstring *)local_9c);
          }
          local_168 = local_168 + 4;
        }
        LOCK();
        pwVar7 = local_9c[0] + -1;
        wVar3 = *pwVar7;
        *pwVar7 = *pwVar7 + L'\xffffffff';
        UNLOCK();
        if (wVar3 < L'\x01') {
          std::wstring::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
        }
      }
      paVar8 = (allocator *)(local_12c + -0xc);
      LOCK();
      piVar1 = (int *)(local_12c + -4);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
        paVar8 = extraout_ECX;
      }
      local_14c[0] = *(allocator **)local_14c[0];
    } while (local_14c[0] != local_2c[0]);
  }
  pwVar5 = local_168;
  pwVar11 = local_16c;
  local_13c[0] = local_2c[0];
  if (local_16c != local_168) {
    iVar9 = 0;
    for (iVar10 = (int)local_168 - (int)local_16c >> 2; iVar10 != 1; iVar10 = iVar10 >> 1) {
      iVar9 = iVar9 + 1;
    }
    std::
    __introsort_loop<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>,int>
              (local_16c,local_168,iVar9 * 2,paVar8);
    std::
    __final_insertion_sort<__gnu_cxx::__normal_iterator<std::wstring*,std::vector<std::wstring,std::allocator<std::wstring>>>>
              (pwVar11,pwVar5);
  }
  pwVar6 = local_16c;
  pwVar11 = local_15c;
  pwVar5 = local_158;
  if (local_16c != local_168) {
    do {
      std::wstring::wstring((wstring *)local_9c,pwVar6);
      local_ac = *(allocator **)local_2c[0];
      if (local_ac != local_2c[0]) {
        do {
          paVar8 = local_ac;
          local_bc[0] = local_2c[0];
          std::string::string((string *)&local_12c,(string *)(local_ac + 8));
          local_11c = *(undefined4 *)(paVar8 + 0x18);
          local_124 = *(undefined4 *)(paVar8 + 0x10);
          local_128 = paVar8[0xc];
          local_120 = *(undefined4 *)(paVar8 + 0x14);
          local_118 = *(undefined4 *)(paVar8 + 0x1c);
          local_114 = *(undefined4 *)(paVar8 + 0x20);
          local_10c = *(undefined4 *)(paVar8 + 0x28);
          local_110 = *(undefined4 *)(paVar8 + 0x24);
          if (local_128 != (allocator)0x0) {
            ref2::Locale::getWideLocale((string *)local_bc);
            paVar8 = local_bc[0];
            wVar3 = local_9c[0][-3];
            wVar4 = *(wchar_t *)(local_bc[0] + -0xc);
            local_264 = wVar4;
            local_268 = wVar3;
            pwVar7 = &local_268;
            if ((uint)wVar4 <= (uint)wVar3) {
              pwVar7 = &local_264;
            }
            iVar9 = wmemcmp((wchar_t *)local_bc[0],local_9c[0],*pwVar7);
            if (iVar9 == 0) {
              iVar9 = wVar4 - wVar3;
            }
            LOCK();
            paVar2 = paVar8 + -4;
            iVar10 = *(int *)paVar2;
            *(int *)paVar2 = *(int *)paVar2 + -1;
            UNLOCK();
            if (iVar10 < 1) {
              std::wstring::_Rep::_M_destroy(paVar8 + -0xc);
            }
            if (iVar9 == 0) {
              bVar12 = false;
              if (local_15c != local_158) {
                bVar12 = false;
                pwVar11 = local_15c;
                do {
                  std::wstring::wstring((wstring *)local_cc,pwVar11);
                  local_9c[0][local_9c[0][-3]] = std::wstring::_Rep::_S_terminal;
                  local_cc[0][local_cc[0][-3]] = std::wstring::_Rep::_S_terminal;
                  iVar9 = wcscasecmp(local_cc[0],local_9c[0]);
                  if (iVar9 == 0) {
                    bVar12 = true;
                    LOCK();
                    pwVar7 = local_cc[0] + -1;
                    wVar3 = *pwVar7;
                    *pwVar7 = *pwVar7 + L'\xffffffff';
                    UNLOCK();
                    if (wVar3 < L'\x01') {
                      std::wstring::_Rep::_M_destroy((allocator *)(local_cc[0] + -3));
                    }
                    break;
                  }
                  LOCK();
                  pwVar7 = local_cc[0] + -1;
                  wVar3 = *pwVar7;
                  *pwVar7 = *pwVar7 + L'\xffffffff';
                  UNLOCK();
                  if (wVar3 < L'\x01') {
                    std::wstring::_Rep::_M_destroy((allocator *)(local_cc[0] + -3));
                  }
                  pwVar11 = pwVar11 + 4;
                } while (pwVar11 != local_158);
              }
              if (!bVar12) {
                addNewLevel(this,param_2,(string *)&local_12c);
                if (local_158 == local_154) {
                  std::vector<std::wstring,std::allocator<std::wstring>>::_M_insert_aux
                            ((vector<std::wstring,std::allocator<std::wstring>> *)&local_15c,
                             local_158,local_9c,(wstring *)local_cc);
                }
                else {
                  if (local_158 != (wstring *)0x0) {
                    std::wstring::wstring(local_158,(wstring *)local_9c);
                  }
                  local_158 = local_158 + 4;
                }
              }
            }
          }
          LOCK();
          piVar1 = (int *)(local_12c + -4);
          iVar9 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_12c + -0xc));
          }
          local_ac = *(allocator **)local_ac;
        } while (local_ac != local_2c[0]);
      }
      LOCK();
      pwVar7 = local_9c[0] + -1;
      wVar3 = *pwVar7;
      *pwVar7 = *pwVar7 + L'\xffffffff';
      UNLOCK();
      local_bc[0] = local_2c[0];
      if (wVar3 < L'\x01') {
        std::wstring::_Rep::_M_destroy((allocator *)(local_9c[0] + -3));
      }
      pwVar6 = pwVar6 + 4;
      pwVar11 = local_15c;
      pwVar5 = local_158;
    } while (pwVar6 != local_168);
  }
  for (; pwVar6 = local_158, pwVar11 != local_158; pwVar11 = pwVar11 + 4) {
    local_158 = pwVar5;
    std::wstring::~wstring(pwVar11);
    pwVar5 = local_158;
    local_158 = pwVar6;
  }
  local_158 = pwVar5;
  std::__simple_alloc<std::wstring,std::__default_alloc_template<true,0>>::deallocate
            (local_15c,(int)local_154 - (int)local_15c >> 2);
  pwVar5 = local_168;
  for (pwVar11 = local_16c; pwVar11 != pwVar5; pwVar11 = pwVar11 + 4) {
    iVar10 = *(int *)pwVar11;
    LOCK();
    piVar1 = (int *)(iVar10 + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(iVar10 + -0xc));
    }
  }
  std::__simple_alloc<std::wstring,std::__default_alloc_template<true,0>>::deallocate
            (local_16c,(int)local_164 - (int)local_16c >> 2);
  std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
            ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x2c);
  return;
}

