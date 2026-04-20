// Original: actionExecutePlan
// Cleaned: actionExecutePlan
// Address: 0x084A1390


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotManager::actionExecutePlan(double const&) */

void __thiscall dice::bf::ai::BotManager::actionExecutePlan(BotManager *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  void *__src;
  undefined4 *puVar4;
  longdouble lVar5;
  longdouble lVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  AIPlayer *pAVar11;
  string *psVar12;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar13;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *extraout_ECX;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *extraout_ECX_00;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar14;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *extraout_ECX_01;
  int iVar15;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar16;
  int *piVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  longdouble lVar21;
  longdouble lVar22;
  longdouble lVar23;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar24;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar25;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *pvVar26;
  uint local_1d0;
  int local_1ac;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *local_18c [4];
  int local_17c [4];
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *local_16c;
  vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  *local_3c;
  undefined1 local_20 [16];
  
  piVar7 = IAITimer::instance;
  lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar1 = *param_1;
  pvVar13 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(this + 8);
  local_190 = 0;
  __src = *(void **)(pvVar13 + 4);
  iVar15 = (int)__src - (int)*(void **)pvVar13 >> 2;
  if (iVar15 == 0) {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert(pvVar13,__src,0,&local_190);
  }
  else {
    memmove(*(void **)pvVar13,__src,0);
    *(int *)(pvVar13 + 4) = *(int *)(pvVar13 + 4) + iVar15 * -4;
  }
  pvVar13 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(this + 0xc);
  local_194 = 0;
  iVar15 = *(int *)(pvVar13 + 4);
  if (iVar15 - *(int *)pvVar13 >> 2 == 0) {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert(pvVar13,iVar15,0,&local_194);
  }
  else {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    erase(local_20,pvVar13,*(int *)pvVar13,iVar15);
  }
  pvVar13 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(this + 0x10);
  local_198 = 0;
  pvVar25 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(pvVar13 + 4);
  uVar9 = *(uint *)pvVar13;
  if ((int)((int)pvVar25 - uVar9) >> 2 == 0) {
    pvVar14 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
               *)&local_198;
    uVar9 = 0;
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    _M_fill_insert(pvVar13,pvVar25,0,pvVar14);
  }
  else {
    std::
    vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>::
    erase(local_20,pvVar13,uVar9,pvVar25);
    pvVar14 = pvVar25;
  }
  piVar17 = IAISettings::instance;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  lVar19 = (longdouble)(**(code **)(*piVar17 + 0x40))(piVar17);
  lVar6 = (longdouble)_DAT_08665fa0;
  lVar5 = (longdouble)_DAT_08665fa0;
  lVar20 = (longdouble)(**(code **)(*piVar7 + 0xc))(piVar7);
  psVar12 = *(string **)(this + 0x2c);
  pvVar13 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)(uVar9 & 0xffff0000);
  uVar9 = std::__distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                    (*(uint *)psVar12,psVar12,pvVar13);
  local_3c = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              *)**(undefined4 **)(this + 0x2c);
  local_1d0 = 0;
  if (uVar9 != 0) {
    do {
      piVar17 = informationManager;
      local_1a8 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                    **)(*(int *)(local_3c + 8) * 4 + *(int *)(this + 0x20));
      pvVar25 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                  **)local_1a8;
      uVar10 = (**(code **)(*(int *)pvVar25 + 0xd0))(pvVar25,psVar12,pvVar13,pvVar14);
      if (((uVar10 & 0xffff) == 0) ||
         (iVar15 = *piVar17 + (uVar10 & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != uVar10 >> 0x10)) {
        iVar15 = 0;
      }
      else {
        iVar15 = *(int *)(iVar15 + -8);
      }
      pAVar11 = (AIPlayer *)(**(code **)(**(int **)local_1a8 + 0xb4))(*(int **)local_1a8);
      psVar12 = (string *)AIPlayer::getName(pAVar11);
      std::string::string((string *)local_17c,psVar12);
      cVar8 = (**(code **)(*(int *)pvVar25 + 0xbc))(pvVar25);
      if (cVar8 == '\0') {
        if (iVar15 != 0) {
          if ((*(uint *)(iVar15 + 0x10) >> 4 & 1) != 0) {
            piVar17 = (int *)0x0;
            if (iVar15 != -0x24) {
              piVar17 = *(int **)(iVar15 + 0x34);
            }
            iVar15 = *piVar17;
            pvVar13 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                       *)(**(code **)(*(int *)pvVar25 + 0xd8))(pvVar25);
            (**(code **)(iVar15 + 0x34))
                      (piVar17,(float)(lVar20 * (longdouble)(float)(lVar19 * lVar6 + lVar5)));
          }
          pvVar16 = local_1a8;
          lVar21 = (longdouble)(**(code **)(*piVar7 + 0xc))(piVar7);
          *(double *)(pvVar16 + 0x18) = (double)((longdouble)*(double *)(pvVar16 + 0x18) + lVar21);
          lVar21 = (longdouble)(**(code **)(*piVar7 + 0x10))(piVar7);
          lVar22 = (longdouble)(double)(lVar18 + (longdouble)dVar1);
          pvVar26 = pvVar14;
          if (lVar21 < lVar22) {
            local_1a4 = 0;
            local_1a0 = 0;
            pvVar13 = extraout_ECX;
            pvVar26 = extraout_ECX;
            (**(code **)(*(int *)pvVar25 + 0x10))(pvVar25,&local_1a4);
            pvVar14 = local_1a8;
            lVar23 = (longdouble)(**(code **)(*piVar7 + 0x10))(piVar7);
            dVar2 = *(double *)(pvVar14 + 0x30);
            *(int *)(local_1a8 + 0x24) = *(int *)(local_1a8 + 0x24) + 1;
            *(double *)(pvVar14 + 0x30) =
                 (double)((lVar23 - (longdouble)(double)lVar21) + (longdouble)dVar2);
          }
          pvVar24 = pvVar25;
          iVar15 = (**(code **)(*(int *)pvVar25 + 0xc))(pvVar25);
          if (iVar15 == 1) {
            *(int *)(local_1a8 + 8) = *(int *)(local_1a8 + 8) + *(int *)(this + 0x50);
            *(int *)(local_1a8 + 0x10) = *(int *)(local_1a8 + 0x10) + *(int *)(this + 0x50);
            *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
            pvVar24 = pvVar25;
            cVar8 = (**(code **)(*(int *)pvVar25 + 0x54))(pvVar25);
            if ((cVar8 == '\0') ||
               (pvVar24 = pvVar25, cVar8 = (**(code **)(*(int *)pvVar25 + 0x58))(pvVar25),
               cVar8 != '\0')) {
              dVar2 = *(double *)(local_1a8 + 0x18);
              dVar3 = *(double *)(this + 0x80);
LAB_084a180b:
              pvVar14 = local_1a8;
              if (dVar2 <= dVar3) goto LAB_084a1656;
              pvVar14 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                          **)(this + 0xc);
              pvVar16 = pvVar26;
            }
            else {
              dVar2 = *(double *)(this + 0x68);
              dVar3 = *(double *)(local_1a8 + 0x18);
LAB_084a1892:
              pvVar14 = local_1a8;
              if (dVar3 <= dVar2) goto LAB_084a1656;
LAB_084a18a2:
              pvVar14 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                          **)(this + 8);
              pvVar16 = pvVar26;
            }
            pvVar26 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                        **)(pvVar14 + 4);
            if (pvVar26 ==
                *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                  **)(pvVar14 + 8)) {
              pvVar13 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                         *)&local_1a8;
              pvVar24 = pvVar14;
              std::
              vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              ::_M_insert_aux(pvVar14,pvVar26);
            }
            else {
              iVar15 = 0;
              if (pvVar26 !=
                  (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                   *)0x0) {
                *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                  **)pvVar26 = local_1a8;
                iVar15 = *(int *)(pvVar14 + 4);
              }
              *(int *)(pvVar14 + 4) = iVar15 + 4;
              pvVar26 = pvVar16;
            }
            pvVar24 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                       *)((uint)pvVar24 & 0xffff0000);
            std::
            __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotPriorityPred>
                      (*(int *)pvVar14,(*(int *)(pvVar14 + 4) - *(int *)pvVar14 >> 2) + -1,0,
                       *(undefined4 *)(*(int *)(pvVar14 + 4) + -4),pvVar24);
            pvVar14 = extraout_ECX_01;
          }
          else if (iVar15 < 2) {
            pvVar14 = extraout_ECX_00;
            if (iVar15 == 0) {
              *(int *)(local_1a8 + 8) = *(int *)(local_1a8 + 8) + *(int *)(this + 0x4c);
              *(int *)(local_1a8 + 0x10) = *(int *)(local_1a8 + 0x10) + *(int *)(this + 0x4c);
              *(int *)(this + 0xbc) = *(int *)(this + 0xbc) + 1;
              pvVar24 = pvVar25;
              cVar8 = (**(code **)(*(int *)pvVar25 + 0x54))(pvVar25);
              if ((cVar8 == '\0') ||
                 (pvVar24 = pvVar25, cVar8 = (**(code **)(*(int *)pvVar25 + 0x58))(pvVar25),
                 cVar8 != '\0')) {
                dVar2 = *(double *)(local_1a8 + 0x18);
                dVar3 = *(double *)(this + 0x78);
                goto LAB_084a180b;
              }
              pvVar14 = local_1a8;
              if (*(double *)(this + 0x60) < *(double *)(local_1a8 + 0x18)) goto LAB_084a18a2;
            }
          }
          else {
            pvVar14 = extraout_ECX_00;
            if (iVar15 == 2) {
              *(int *)(local_1a8 + 8) = *(int *)(local_1a8 + 8) + *(int *)(this + 0x54);
              *(int *)(local_1a8 + 0x10) = *(int *)(local_1a8 + 0x10) + *(int *)(this + 0x54);
              *(int *)(this + 0xc4) = *(int *)(this + 0xc4) + 1;
              pvVar24 = pvVar25;
              cVar8 = (**(code **)(*(int *)pvVar25 + 0x54))(pvVar25);
              if ((cVar8 != '\0') &&
                 (pvVar24 = pvVar25, cVar8 = (**(code **)(*(int *)pvVar25 + 0x58))(pvVar25),
                 cVar8 == '\0')) {
                dVar2 = *(double *)(this + 0x70);
                dVar3 = *(double *)(local_1a8 + 0x18);
                goto LAB_084a1892;
              }
              dVar2 = *(double *)(local_1a8 + 0x18);
              dVar3 = *(double *)(this + 0x88);
              goto LAB_084a180b;
            }
          }
LAB_084a1656:
          pvVar16 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                      **)(this + 0x10);
          piVar17 = *(int **)(pvVar16 + 4);
          if (piVar17 == *(int **)(pvVar16 + 8)) {
            pvVar13 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                       *)&local_1a8;
            pvVar24 = pvVar16;
            std::
            vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
            ::_M_insert_aux(pvVar16,piVar17);
          }
          else {
            iVar15 = 0;
            if (piVar17 != (int *)0x0) {
              *piVar17 = (int)local_1a8;
              iVar15 = *(int *)(pvVar16 + 4);
            }
            *(int *)(pvVar16 + 4) = iVar15 + 4;
            pvVar14 = pvVar26;
          }
          std::
          __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,int,dice::bf::ai::BotManager::BotInfo*,dice::bf::ai::BotManager::BotSensingPriorityPred>
                    (*(int *)pvVar16,(*(int *)(pvVar16 + 4) - *(int *)pvVar16 >> 2) + -1,0,
                     *(undefined4 *)(*(int *)(pvVar16 + 4) + -4),(uint)pvVar24 & 0xffff0000);
          psVar12 = (string *)(uint)(lVar22 <= lVar21);
          (**(code **)(*(int *)pvVar25 + 0xb8))(pvVar25);
          if (lVar21 < lVar22) {
            local_1ac = *(int *)(local_3c + 8);
            local_16c = local_3c;
            pvVar25 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                        **)local_3c;
            pvVar13 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                        **)(local_3c + 4);
            *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(pvVar25 + 4) = pvVar13;
            *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)pvVar13 = pvVar25;
            pvVar14 = pvVar13;
            std::__default_alloc_template<true,0>::deallocate(local_3c,0xc);
            local_16c = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                          **)(this + 0x2c);
            psVar12 = (string *)&local_1ac;
            local_18c[0] = pvVar25;
            local_3c = pvVar25;
            local_18c[0] = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                            *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                        ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                         (this + 0x2c),(uint *)psVar12);
            *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)local_18c[0] = local_16c;
            *(int *)(local_18c[0] + 4) = *(int *)(local_16c + 4);
            **(undefined4 **)(local_16c + 4) = local_18c[0];
            *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
              **)(local_16c + 4) = local_18c[0];
            pvVar16 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                       *)this;
          }
          else {
            local_3c = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                         **)local_3c;
          }
          goto LAB_084a16ca;
        }
        local_3c = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                     **)local_3c;
        LOCK();
        piVar17 = (int *)(local_17c[0] + -4);
        pvVar16 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                   *)*piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
        pvVar25 = pvVar16;
      }
      else {
        *(int *)(local_1a8 + 4) = 2;
        (**(code **)(**(int **)local_1a8 + 0x2c))(*(int **)local_1a8);
        (**(code **)(*(int *)pvVar25 + 0xd4))(pvVar25,0xffffffff);
        iVar15 = 0;
        pAVar11 = (AIPlayer *)(**(code **)(*(int *)pvVar25 + 0xb4))(pvVar25);
        AIPlayer::setSpawnGroup(pAVar11,iVar15);
        local_16c = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                      **)(this + 0x30);
        local_18c[0] = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                        *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                    ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                     (this + 0x30),(uint *)(local_3c + 8));
        *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
          **)local_18c[0] = local_16c;
        *(int *)((int)local_18c[0] + 4) = *(int *)((int)local_16c + 4);
        **(int **)((int)local_16c + 4) = (int)local_18c[0];
        *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
          **)((int)local_16c + 4) = local_18c[0];
        local_16c = local_3c;
        pvVar16 = *(vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                    **)local_3c;
        puVar4 = *(undefined4 **)(local_3c + 4);
        *(undefined4 **)(pvVar16 + 4) = puVar4;
        *puVar4 = pvVar16;
        psVar12 = (string *)0xc;
        std::__default_alloc_template<true,0>::deallocate(local_3c,0xc);
        local_18c[0] = pvVar16;
        local_3c = pvVar16;
LAB_084a16ca:
        LOCK();
        piVar17 = (int *)(local_17c[0] + -4);
        pvVar25 = (vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                   *)*piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
      }
      if ((int)pvVar25 < 1) {
        psVar12 = (string *)local_18c;
        pvVar14 = pvVar16;
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        pvVar13 = pvVar16;
      }
      local_1d0 = local_1d0 + 1;
    } while (local_1d0 < uVar9);
  }
  return;
}

