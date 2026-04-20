// Original: analyseObject
// Cleaned: analyseObject
// Address: 0x08434690


/* dice::ref2::io::NetworkManager::analyseObject(dice::ref2::world::IPlayerObject*, unsigned short)
    */

undefined2 __thiscall
dice::ref2::io::NetworkManager::analyseObject
          (NetworkManager *this,IPlayerObject *param_1,ushort param_2)

{
  undefined4 *puVar1;
  void *__dest;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  OBJECTINFO *pOVar5;
  vector *pvVar6;
  int *piVar7;
  IPlayerObject *pIVar8;
  void *pvVar9;
  uint uVar10;
  OBJECTINFO *extraout_ECX;
  int iVar11;
  OBJECTINFO *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  OBJECTINFO *extraout_ECX_02;
  OBJECTINFO *extraout_ECX_03;
  OBJECTINFO *extraout_ECX_04;
  OBJECTINFO *extraout_ECX_05;
  DescDescriptor *pDVar12;
  int iVar13;
  vector<int,std::allocator<int>> *pvVar14;
  uint uVar15;
  OBJECTINFO *pOVar16;
  size_t sVar17;
  OBJECTINFO *unaff_EDI;
  OBJECTINFO *pOVar18;
  OBJECTINFO *pOVar19;
  OBJECTINFO *pOVar20;
  int **ppiVar21;
  DescDescriptor *pDVar22;
  OBJECTINFO *pOVar23;
  int local_23c;
  int local_238;
  uint local_230;
  int local_220;
  vector *local_218;
  ushort local_20e;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  OBJECTINFO *local_1e0;
  uint local_1dc;
  OBJECTINFO *local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1c8;
  OBJECTINFO *local_1c4;
  OBJECTINFO *local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  int *local_1ac;
  DescDescriptor *local_1a8;
  DescDescriptor *local_1a4;
  DescDescriptor *local_1a0;
  OBJECTINFO *local_19c;
  OBJECTINFO *local_198;
  OBJECTINFO *local_194;
  undefined1 local_170 [4];
  vector *local_16c;
  vector *local_15c [4];
  DescDescriptor *local_14c;
  DescDescriptor *local_148;
  DescDescriptor *local_144;
  int *local_13c;
  vector *local_138;
  OBJECTINFO *local_134;
  OBJECTINFO *local_130;
  DescDescriptor *local_12c;
  DescDescriptor *local_128;
  DescDescriptor *local_124;
  Debug local_11c [16];
  ostream local_10c [224];
  OBJECTINFO local_2c [28];
  
  if (analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects == '\0') {
    analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects =
         (OBJECTINFO *)0x0;
    DAT_0875539c = (OBJECTINFO *)0x0;
    DAT_087553a0 = (OBJECTINFO *)0x0;
    analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects = '\x01';
    atexit(::__tcf_0);
  }
  local_20e = param_2;
  if (analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos == '\0') {
    analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos = (OBJECTINFO *)0x0
    ;
    DAT_087553a8 = (OBJECTINFO *)0x0;
    DAT_087553ac = 0;
    analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos = '\x01';
    atexit(::__tcf_1);
  }
  local_1e0 = (OBJECTINFO *)0x0;
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = 0;
  }
  else {
    local_1b0 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(*(int **)(param_1 + 0x4c));
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
    ::find((int *)local_15c);
    local_16c = local_15c[0];
    pvVar6 = *(vector **)(this + 0x54);
    local_218 = local_15c[0];
    if (local_15c[0] == pvVar6) {
      iVar13 = (int)DAT_0875539c -
               (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects
               >> 2;
      local_14c = (DescDescriptor *)0x0;
      local_148 = (DescDescriptor *)0x0;
      local_144 = (DescDescriptor *)0x0;
      local_1b4 = 0;
      local_15c[0] = pvVar6;
      if (iVar13 == 0) {
        std::
        vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
        ::_M_fill_insert((vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                          *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                             controlObjects,DAT_0875539c,0,&local_1b4);
      }
      else {
        memmove(analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects,
                DAT_0875539c,0);
        DAT_0875539c = DAT_0875539c + iVar13 * -4;
      }
      local_1bc = 0;
      local_1b8 = 0;
      if ((int)DAT_087553a8 -
          (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos >> 3 ==
          0) {
        std::
        vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
        ::_M_fill_insert((vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                          *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                             objectInfos,DAT_087553a8,0,&local_1bc);
      }
      else {
        local_1c0 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
        for (local_1c4 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                         objectInfos; local_1c4 != DAT_087553a8; local_1c4 = local_1c4 + 8) {
        }
        unaff_EDI = DAT_087553a8;
        DAT_087553a8 = DAT_087553a8 +
                       -((int)DAT_087553a8 -
                         (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                              objectInfos & 0xfffffff8U);
      }
      pOVar19 = (OBJECTINFO *)
                &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects;
      pOVar18 = (OBJECTINFO *)param_1;
      pOVar20 = unaff_EDI;
      getAllPlayerControlObjects
                (this,param_1,
                 (vector *)
                 &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects);
      pOVar23 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects;
      pOVar5 = (OBJECTINFO *)
               ((int)DAT_0875539c -
                (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects
               >> 2);
      if (pOVar5 == (OBJECTINFO *)0x0) {
        local_1c8 = 0;
        if (DAT_0875539c == DAT_087553a0) {
          pOVar19 = (OBJECTINFO *)&local_1c8;
          pOVar18 = DAT_0875539c;
          std::
          vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
          ::_M_insert_aux((vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                           *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                              controlObjects,DAT_0875539c,pOVar19,0);
          pOVar23 = extraout_ECX_05;
          pOVar20 = pOVar5;
        }
        else {
          if (DAT_0875539c != (OBJECTINFO *)0x0) {
            *(undefined4 *)DAT_0875539c = 0;
          }
          DAT_0875539c = DAT_0875539c + 4;
        }
      }
      local_1e0 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects;
      if (analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects !=
          DAT_0875539c) {
        do {
          piVar7 = *(int **)local_1e0;
          if (piVar7 == (int *)0x0) {
            pOVar5 = (OBJECTINFO *)0x0;
            if (param_1 != (IPlayerObject *)0x0) {
              iVar13 = *(int *)param_1;
              pIVar8 = param_1;
              unaff_EDI = pOVar23;
LAB_084348a3:
              pOVar5 = (OBJECTINFO *)
                       (**(code **)(iVar13 + 8))
                                 (pIVar8,world::IID_IPlayerObject,unaff_EDI,unaff_EDI);
            }
          }
          else {
            (**(code **)(*piVar7 + 0x2c))(piVar7,pOVar18,pOVar19,pOVar20);
            pIVar8 = *(IPlayerObject **)local_1e0;
            pOVar5 = (OBJECTINFO *)0x0;
            if (pIVar8 != (IPlayerObject *)0x0) {
              iVar13 = *(int *)pIVar8;
              goto LAB_084348a3;
            }
          }
          local_1d4 = 0;
          local_1d0 = 0;
          if ((int)DAT_087553a8 -
              (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos >> 3
              == 0) {
            pOVar20 = (OBJECTINFO *)&local_1d4;
            pOVar19 = (OBJECTINFO *)0x0;
            pOVar18 = DAT_087553a8;
            std::
            vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
            ::_M_fill_insert((vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                              *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                 objectInfos);
            pOVar23 = extraout_ECX_04;
          }
          else {
            pOVar18 = (OBJECTINFO *)
                      &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
            pOVar19 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
            pOVar20 = DAT_087553a8;
            std::
            vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
            ::erase(local_170);
            pOVar23 = extraout_ECX;
          }
          unaff_EDI = *(OBJECTINFO **)(pOVar5 + 0x68);
          if (unaff_EDI != (OBJECTINFO *)0x0) {
            pOVar23 = (OBJECTINFO *)0x0;
            pOVar20 = (OBJECTINFO *)
                      &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
            _analyseObject(this,(IPlayerObject *)pOVar5,
                           (vector *)
                           &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                            objectInfos);
            local_19c = (OBJECTINFO *)0x0;
            local_198 = (OBJECTINFO *)0x0;
            local_194 = (OBJECTINFO *)0x0;
            local_1d8 = (OBJECTINFO *)0x0;
            pOVar19 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos;
            pOVar18 = DAT_087553a8;
            for (local_1dc = 0; local_1dc < (uint)((int)pOVar18 - (int)pOVar19 >> 3);
                local_1dc = local_1dc + 1) {
              unaff_EDI = pOVar19 + local_1dc * 8;
              if (*(int *)unaff_EDI == world::CID_ProjectileTemplate) {
                iVar13 = *(int *)(unaff_EDI + 4);
                pOVar16 = pOVar18;
                if (*(int *)(iVar13 + 0x50) == 0) goto LAB_0843497b;
              }
              else {
                iVar13 = *(int *)(unaff_EDI + 4);
LAB_0843497b:
                piVar7 = *(int **)(*(int *)(iVar13 + 0x68) + 8);
                cVar3 = (**(code **)(*piVar7 + 0x38))(piVar7,pOVar5,pOVar20,pOVar23);
                if (cVar3 == '\0') {
                  pIVar8 = *(IPlayerObject **)(unaff_EDI + 4);
                }
                else {
                  pIVar8 = *(IPlayerObject **)(unaff_EDI + 4);
                  if ((pIVar8 != param_1) &&
                     (pOVar19 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                objectInfos, pOVar16 = DAT_087553a8, *(int *)(pIVar8 + 0x50) != 0))
                  goto LAB_084349b6;
                }
                bVar2 = false;
                cVar3 = (**(code **)(**(int **)(*(int *)(pIVar8 + 0x68) + 8) + 0x30))
                                  (*(int **)(*(int *)(pIVar8 + 0x68) + 8));
                if ((cVar3 == '\0') && (local_1d8 = local_19c, local_19c != local_198)) {
                  do {
                    pOVar20 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                              objectInfos + **(int **)local_1d8 * 8;
                    pOVar5 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                             objectInfos + local_1dc * 8;
                    pOVar23 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                              objectInfos;
                    cVar3 = compareProperties(this,pOVar5,pOVar20);
                    if (cVar3 != '\0') {
                      pOVar19 = *(OBJECTINFO **)(local_1d8 + 4);
                      if (pOVar19 == *(OBJECTINFO **)(local_1d8 + 8)) {
                        pOVar20 = (OBJECTINFO *)&local_1dc;
                        std::vector<int,std::allocator<int>>::_M_insert_aux
                                  ((vector<int,std::allocator<int>> *)local_1d8);
                      }
                      else {
                        if (pOVar19 != (OBJECTINFO *)0x0) {
                          *(uint *)pOVar19 = local_1dc;
                        }
                        unaff_EDI = (OBJECTINFO *)(*(int *)(local_1d8 + 4) + 4);
                        *(OBJECTINFO **)(local_1d8 + 4) = unaff_EDI;
                        pOVar19 = pOVar5;
                        pOVar18 = pOVar23;
                      }
                      bVar2 = true;
                      pOVar5 = pOVar19;
                      pOVar23 = pOVar18;
                      break;
                    }
                    local_1d8 = local_1d8 + 0xc;
                  } while (local_1d8 != local_198);
                }
                pOVar19 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                          objectInfos;
                pOVar16 = DAT_087553a8;
                if (!bVar2) {
                  pOVar20 = (OBJECTINFO *)&local_1dc;
                  local_13c = (int *)0x0;
                  local_138 = (vector *)0x0;
                  local_134 = (OBJECTINFO *)0x0;
                  std::vector<int,std::allocator<int>>::_M_insert_aux
                            ((vector<int,std::allocator<int>> *)&local_13c,0,pOVar20,0);
                  pOVar19 = local_198;
                  if (local_198 == local_194) {
                    std::
                    vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                    ::_M_insert_aux((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                                     *)&local_19c,local_198,&local_13c,unaff_EDI);
                  }
                  else {
                    if (local_198 != (OBJECTINFO *)0x0) {
                      unaff_EDI = (OBJECTINFO *)0x0;
                      *(undefined4 *)local_198 = 0;
                      iVar13 = (int)local_138 - (int)local_13c >> 2;
                      *(undefined4 *)(local_198 + 4) = 0;
                      *(undefined4 *)(local_198 + 8) = 0;
                      if (iVar13 != 0) {
                        unaff_EDI = (OBJECTINFO *)
                                    std::__default_alloc_template<true,0>::allocate(iVar13 * 4);
                      }
                      *(OBJECTINFO **)pOVar19 = unaff_EDI;
                      *(OBJECTINFO **)(pOVar19 + 4) = unaff_EDI;
                      *(OBJECTINFO **)(pOVar19 + 8) = unaff_EDI + iVar13 * 4;
                      pOVar20 = unaff_EDI + ((int)local_138 - (int)local_13c);
                      memmove(unaff_EDI,local_13c,(int)local_138 - (int)local_13c);
                      *(OBJECTINFO **)(pOVar19 + 4) = pOVar20;
                    }
                    local_198 = local_198 + 0xc;
                  }
                  pOVar5 = (OBJECTINFO *)((int)local_134 - (int)local_13c >> 2);
                  pOVar23 = pOVar20;
                  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                            (local_13c,(uint)pOVar5);
                  pOVar19 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                            objectInfos;
                  pOVar16 = DAT_087553a8;
                }
              }
LAB_084349b6:
              pOVar18 = pOVar16;
            }
            local_138 = (vector *)0x0;
            local_134 = (OBJECTINFO *)0x0;
            local_130 = (OBJECTINFO *)0x0;
            local_1d8 = local_19c;
            pOVar20 = local_19c;
            pOVar19 = local_198;
            if (local_19c != local_198) {
              do {
                unaff_EDI = local_134;
                local_1d8 = pOVar20;
                if (local_134 == local_130) {
                  std::
                  vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                  ::_M_insert_aux((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                                   *)&local_138,local_134,pOVar20,pOVar20);
                  pOVar19 = local_198;
                  pOVar23 = pOVar20;
                }
                else {
                  pOVar18 = pOVar19;
                  if (local_134 != (OBJECTINFO *)0x0) {
                    std::_Vector_base<int,std::allocator<int>>::_Vector_base
                              ((uint)local_134,
                               (allocator *)(*(int *)(pOVar20 + 4) - *(int *)pOVar20 >> 2));
                    sVar17 = *(int *)(pOVar20 + 4) - (int)*(void **)pOVar20;
                    pvVar9 = *(void **)unaff_EDI;
                    memmove(pvVar9,*(void **)pOVar20,sVar17);
                    *(size_t *)(unaff_EDI + 4) = (int)pvVar9 + sVar17;
                    pOVar18 = local_198;
                    pOVar23 = pOVar19;
                  }
                  unaff_EDI = local_134 + 0xc;
                  pOVar19 = pOVar18;
                  local_134 = unaff_EDI;
                }
                pOVar20 = local_1d8 + 0xc;
                local_1d8 = pOVar20;
              } while (pOVar20 != pOVar19);
            }
            pDVar12 = local_148;
            if (local_148 == local_144) {
              std::
              vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
              ::_M_insert_aux((vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                               *)&local_14c,local_148,&local_13c,unaff_EDI);
              pvVar14 = (vector<int,std::allocator<int>> *)local_138;
              pOVar20 = local_134;
            }
            else {
              if (local_148 != (DescDescriptor *)0x0) {
                unaff_EDI = (OBJECTINFO *)(local_148 + 4);
                *(int **)local_148 = local_13c;
                iVar11 = (int)local_134 - (int)local_138 >> 2;
                *(undefined4 *)(local_148 + 4) = 0;
                iVar13 = 0;
                *(undefined4 *)(local_148 + 8) = 0;
                *(undefined4 *)(local_148 + 0xc) = 0;
                if (iVar11 * -0x55555555 != 0) {
                  iVar13 = std::__default_alloc_template<true,0>::allocate(iVar11 * 4);
                }
                *(int *)(pDVar12 + 4) = iVar13;
                *(int *)(pDVar12 + 8) = iVar13;
                *(int *)(pDVar12 + 0xc) = iVar13 + iVar11 * 4;
                pvVar6 = std::
                         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                                   (local_138,local_134,iVar13,(uint)pOVar23 & 0xffff0000);
                *(vector **)(pDVar12 + 8) = pvVar6;
              }
              local_148 = local_148 + 0x10;
              pvVar14 = (vector<int,std::allocator<int>> *)local_138;
              pOVar20 = local_134;
            }
            for (; pOVar19 = local_134, pvVar14 != (vector<int,std::allocator<int>> *)local_134;
                pvVar14 = pvVar14 + 0xc) {
              local_134 = pOVar20;
              std::vector<int,std::allocator<int>>::~vector(pvVar14);
              pOVar20 = local_134;
              local_134 = pOVar19;
            }
            local_134 = pOVar20;
            std::
            __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
            ::deallocate(local_138,((int)local_130 - (int)local_138 >> 2) * -0x55555555);
            pOVar20 = local_198;
            for (pvVar14 = (vector<int,std::allocator<int>> *)local_19c;
                pvVar14 != (vector<int,std::allocator<int>> *)pOVar20; pvVar14 = pvVar14 + 0xc) {
              std::vector<int,std::allocator<int>>::~vector(pvVar14);
            }
            pOVar19 = (OBJECTINFO *)((int)local_194 - (int)local_19c >> 2);
            pOVar18 = (OBJECTINFO *)((int)pOVar19 * -0x55555555);
            pOVar20 = pOVar19;
            std::
            __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
            ::deallocate((vector *)local_19c,(uint)pOVar18);
            pOVar23 = extraout_ECX_00;
          }
          local_1e0 = local_1e0 + 4;
        } while (local_1e0 != DAT_0875539c);
      }
      piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(*(int **)(param_1 + 0x4c));
      pDVar12 = (DescDescriptor *)0x0;
      iVar13 = (int)local_148 - (int)local_14c >> 4;
      local_12c = (DescDescriptor *)0x0;
      local_128 = (DescDescriptor *)0x0;
      local_124 = (DescDescriptor *)0x0;
      if (iVar13 != 0) {
        pDVar12 = (DescDescriptor *)std::__default_alloc_template<true,0>::allocate(iVar13 << 4);
      }
      uVar10 = (uint)pOVar20 & 0xffff0000;
      local_124 = pDVar12 + iVar13 * 0x10;
      ppiVar21 = &local_1ac;
      local_12c = pDVar12;
      local_128 = pDVar12;
      local_128 = std::
                  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
                            (local_14c,local_148,pDVar12,uVar10);
      local_13c = piVar7;
      std::
      _Vector_base<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
      ::_Vector_base((uint)&local_138,(allocator *)((int)local_128 - (int)local_12c >> 4));
      uVar10 = uVar10 & 0xffff0000;
      local_134 = (OBJECTINFO *)
                  std::
                  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
                            (local_12c,local_128,local_138,uVar10);
      local_1ac = local_13c;
      uVar15 = (int)local_134 - (int)local_138 >> 4;
      local_1a8 = (DescDescriptor *)0x0;
      local_1a4 = (DescDescriptor *)0x0;
      local_1a0 = (DescDescriptor *)0x0;
      local_1a8 = (DescDescriptor *)
                  std::
                  __simple_alloc<dice::ref2::io::NetworkManager::DescDescriptor,std::__default_alloc_template<true,0>>
                  ::allocate(uVar15);
      local_1a0 = local_1a8 + uVar15 * 0x10;
      local_1a4 = local_1a8;
      local_1a4 = std::
                  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor_const*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,dice::ref2::io::NetworkManager::DescDescriptor*>
                            (local_138,local_134,local_1a8,uVar10 & 0xffff0000);
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
      ::insert_unique((pair *)&local_19c);
      uVar15 = (uint)ppiVar21 & 0xffff0000;
      std::__destroy_aux<dice::ref2::io::NetworkManager::DescDescriptor*>
                (local_1a8,local_1a4,uVar15);
      std::
      __simple_alloc<dice::ref2::io::NetworkManager::DescDescriptor,std::__default_alloc_template<true,0>>
      ::deallocate(local_1a8,(int)local_1a0 - (int)local_1a8 >> 4);
      std::__destroy_aux<dice::ref2::io::NetworkManager::DescDescriptor*>
                (local_138,local_134,uVar15 & 0xffff0000);
      std::
      __simple_alloc<dice::ref2::io::NetworkManager::DescDescriptor,std::__default_alloc_template<true,0>>
      ::deallocate((DescDescriptor *)local_138,(int)local_130 - (int)local_138 >> 4);
      pDVar22 = local_128;
      for (pDVar12 = local_12c; pDVar12 != pDVar22; pDVar12 = pDVar12 + 0x10) {
        std::
        vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
        ::~vector((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                   *)(pDVar12 + 4));
      }
      uVar15 = (int)local_124 - (int)local_12c >> 4;
      pDVar12 = pDVar22;
      std::
      __simple_alloc<dice::ref2::io::NetworkManager::DescDescriptor,std::__default_alloc_template<true,0>>
      ::deallocate(local_12c,uVar15);
      local_1e4 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))
                            (*(int **)(param_1 + 0x4c),uVar15,pDVar22,pDVar12);
      std::
      _Rb_tree<int,std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::_Select1st<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
      ::find((int *)&local_19c);
      pDVar22 = local_148;
      local_218 = (vector *)local_19c;
      for (pDVar12 = local_14c; pDVar12 != pDVar22; pDVar12 = pDVar12 + 0x10) {
        std::
        vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
        ::~vector((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                   *)(pDVar12 + 4));
      }
      std::
      __simple_alloc<dice::ref2::io::NetworkManager::DescDescriptor,std::__default_alloc_template<true,0>>
      ::deallocate(local_14c,(int)local_144 - (int)local_14c >> 4);
      pvVar6 = local_15c[0];
    }
    local_15c[0] = pvVar6;
    local_218 = local_218 + 0x14;
    local_1e8 = 0;
    if ((int)DAT_0875539c -
        (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects >> 2 ==
        0) {
      std::
      vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
      ::_M_fill_insert((vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                        *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                           controlObjects,DAT_0875539c,0,&local_1e8);
    }
    else {
      std::
      vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
      ::erase(local_170,
              &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects,
              analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects,
              DAT_0875539c);
    }
    local_1f4 = 0;
    local_1f0 = 0;
    if ((int)DAT_087553a8 -
        (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos >> 3 == 0)
    {
      std::
      vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
      ::_M_fill_insert((vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                        *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                           objectInfos,DAT_087553a8,0,&local_1f4);
    }
    else {
      std::
      vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
      ::erase(local_170,
              &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos,
              analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos,
              DAT_087553a8);
    }
    getAllPlayerControlObjects
              (this,param_1,
               (vector *)
               &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects);
    pOVar20 = DAT_0875539c;
    if ((int)DAT_0875539c -
        (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects >> 2 ==
        0) {
      local_1f8 = 0;
      if (DAT_0875539c == DAT_087553a0) {
        std::
        vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
        ::_M_insert_aux((vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
                         *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                            controlObjects,DAT_0875539c,&local_1f8,0);
        pOVar20 = extraout_ECX_03;
      }
      else {
        if (DAT_0875539c != (OBJECTINFO *)0x0) {
          *(undefined4 *)DAT_0875539c = 0;
        }
        DAT_0875539c = DAT_0875539c + 4;
      }
    }
    local_220 = 0;
    local_1e0 = analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects;
    pOVar19 = (OBJECTINFO *)param_1;
    if (analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::controlObjects !=
        DAT_0875539c) {
      do {
        pIVar8 = *(IPlayerObject **)local_1e0;
        if (pIVar8 == (IPlayerObject *)0x0) {
          pIVar8 = (IPlayerObject *)0x0;
          if (param_1 != (IPlayerObject *)0x0) {
            iVar13 = *(int *)param_1;
            pIVar8 = param_1;
            pOVar19 = pOVar20;
            goto LAB_08435134;
          }
        }
        else {
          iVar13 = *(int *)pIVar8;
LAB_08435134:
          pIVar8 = (IPlayerObject *)
                   (**(code **)(iVar13 + 8))(pIVar8,world::IID_IPlayerObject,pOVar19,pOVar19);
        }
        local_204 = 0;
        local_200 = 0;
        if ((int)DAT_087553a8 -
            (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos >> 3
            == 0) {
          std::
          vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
          ::_M_fill_insert((vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                            *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                               objectInfos,DAT_087553a8,0,&local_204);
        }
        else {
          std::
          vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
          ::erase(local_170,
                  &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos,
                  analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos,
                  DAT_087553a8);
        }
        _analyseObject(this,pIVar8,
                       (vector *)
                       &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::objectInfos
                      );
        iVar13 = local_220 * 0x10 + *(int *)local_218;
        local_220 = local_220 + 1;
        pvVar9 = operator_new(0x20);
        *(undefined4 *)((int)pvVar9 + 0x10) = 0;
        *(undefined4 *)((int)pvVar9 + 0xc) = 0;
        *(undefined4 *)((int)pvVar9 + 0x14) = 0;
        if (analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::newProperty == '\0') {
          analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::newProperty = (void *)0x0
          ;
          DAT_087553b4 = (undefined4 *)0x0;
          DAT_087553b8 = (undefined4 *)0x0;
          analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::newProperty = '\x01';
          atexit(::__tcf_2);
        }
        local_238 = 0;
        local_23c = 0;
        for (local_230 = 0;
            local_230 < (uint)((*(int *)(iVar13 + 8) - *(int *)(iVar13 + 4) >> 2) * -0x55555555);
            local_230 = local_230 + 1) {
          iVar11 = (int)DAT_087553b4 -
                   (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::newProperty
                   >> 2;
          local_208 = 0;
          if (iVar11 == 0) {
            std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
            ::_M_fill_insert((vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                              *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                 newProperty,DAT_087553b4,0,&local_208);
          }
          else {
            memmove(analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::newProperty,
                    DAT_087553b4,0);
            DAT_087553b4 = DAT_087553b4 + -iVar11;
          }
          for (uVar15 = 0; iVar11 = *(int *)(iVar13 + 4),
              uVar15 < (uint)(*(int *)(local_23c + 4 + iVar11) - *(int *)(local_23c + iVar11) >> 2);
              uVar15 = uVar15 + 1) {
            local_20c = *(undefined4 *)
                         (*(int *)(analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                   objectInfos +
                                  *(int *)(uVar15 * 4 + *(int *)(local_238 + iVar11)) * 8 + 4) +
                         0x68);
            if (DAT_087553b4 == DAT_087553b8) {
              std::
              vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::
              _M_insert_aux((vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                             *)&analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                newProperty,DAT_087553b4,&local_20c,DAT_087553b4);
            }
            else {
              if (DAT_087553b4 != (undefined4 *)0x0) {
                *DAT_087553b4 = local_20c;
              }
              DAT_087553b4 = DAT_087553b4 + 1;
            }
          }
          puVar1 = *(undefined4 **)((int)pvVar9 + 0x10);
          if (puVar1 == *(undefined4 **)((int)pvVar9 + 0x14)) {
            std::
            vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
            ::_M_insert_aux((vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                             *)((int)pvVar9 + 0xc),*(undefined4 *)((int)pvVar9 + 0x10),
                            &analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                             newProperty,
                            (vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
                             *)((int)pvVar9 + 0xc));
          }
          else {
            iVar11 = 0;
            if (puVar1 != (undefined4 *)0x0) {
              std::
              _Vector_base<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
              ::_Vector_base((uint)puVar1,
                             (allocator *)
                             ((int)DAT_087553b4 -
                              (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                                   newProperty >> 2));
              __dest = (void *)*puVar1;
              sVar17 = (int)DAT_087553b4 -
                       (int)analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                            newProperty;
              memmove(__dest,analyseObject(dice::ref2::world::IPlayerObject*,unsigned_short)::
                             newProperty,sVar17);
              puVar1[1] = (int)__dest + sVar17;
              iVar11 = *(int *)((int)pvVar9 + 0x10);
            }
            *(int *)((int)pvVar9 + 0x10) = iVar11 + 0xc;
          }
          local_238 = local_238 + 0xc;
          local_23c = local_23c + 0xc;
        }
        pOVar19 = *(OBJECTINFO **)((int)pvVar9 + 0xc);
        pOVar20 = (OBJECTINFO *)(*(int *)((int)pvVar9 + 0x10) - (int)pOVar19 >> 2);
        if ((int)pOVar20 * -0x55555555 != 0) {
          uVar10 = assignId(this,local_20e);
          local_20e = 0;
          uVar15 = uVar10;
          if ((short)uVar10 == 0) {
            pOVar19 = local_2c;
            formatString((ref2 *)&local_19c,"Failed to assign networkID",extraout_ECX_01,
                         extraout_ECX_01);
            std::string::string((string *)local_15c,"",(allocator *)&local_14c);
            std::string::string((string *)&local_13c,"",(allocator *)&local_12c);
            Debug::Debug(local_11c,4,(string *)&local_13c,0,local_15c);
            std::operator<<(local_10c,(string *)&local_19c);
            Debug::~Debug(local_11c);
            LOCK();
            piVar7 = local_13c + -1;
            iVar13 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar13 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_13c + -3));
            }
            LOCK();
            pvVar6 = local_15c[0] + -4;
            iVar13 = *(int *)pvVar6;
            *(int *)pvVar6 = *(int *)pvVar6 + -1;
            UNLOCK();
            if (iVar13 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
            }
            LOCK();
            pvVar6 = (vector *)(local_19c + -4);
            uVar15 = *(uint *)pvVar6;
            *(int *)pvVar6 = *(int *)pvVar6 + -1;
            UNLOCK();
            if ((int)uVar15 < 1) {
              uVar15 = std::string::_Rep::_M_destroy((allocator *)(local_19c + -0xc));
            }
          }
          (**(code **)(*(int *)this + 0x74))(this,pvVar9,uVar10 & 0xffff,uVar15);
          pOVar20 = extraout_ECX_02;
          if (pIVar8 == param_1) {
            *(undefined1 *)((int)pvVar9 + 0x18) = 1;
          }
        }
        local_1e0 = local_1e0 + 4;
      } while (local_1e0 != DAT_0875539c);
    }
    uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x68) + 4);
  }
  return uVar4;
}

