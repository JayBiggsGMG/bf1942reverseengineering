/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointBoat::createPlan
 * Entry: 006a2d50
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointBoat::createPlan(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BBPGotoWaypointBoat::createPlan(BBPGotoWaypointBoat *this,Bot *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  BAPAResetControls *pBVar26;
  BAPATriggerContinously *pBVar27;
  BAPFlowCWhile *pBVar28;
  int iVar8;
  ulonglong uVar7;
  int iVar9;
  int iVar10;
  char cVar17;
  int *piVar11;
  BAPContext *pBVar12;
  WPBeachLanding *this_00;
  undefined4 *puVar13;
  BAPCombinerParallel *pBVar14;
  BAPCombinerSerial *pBVar15;
  undefined4 *puVar16;
  Bot *pBVar18;
  longlong lVar19;
  BAPCondition *pBVar21;
  longlong lVar20;
  ulonglong uVar22;
  BAPStatement *pBVar23;
  ulonglong unaff_r23;
  BAPAMoveToObjectFinding *pBVar29;
  BAPAMoveToObjectFinding *pBVar30;
  double dVar24;
  undefined8 uVar25;
  BAPAMoveToObjectFinding *pBVar31;
  BAPAMoveToFinding *pBVar32;
  float local_1bc0;
  float local_1bbc;
  float local_1bb8;
  float local_1bb4;
  float local_1bb0;
  float local_1bac;
  float local_1ba8;
  float local_1ba4;
  float local_1ba0;
  float local_1b9c;
  undefined4 local_1b98;
  undefined4 local_1b94;
  undefined4 local_1b90;
  undefined4 local_1b8c;
  undefined4 local_1b88;
  undefined4 local_1b84;
  undefined4 local_1b80;
  Pos3 aPStack_1b7c [12];
  Pos3 aPStack_1b70 [12];
  Pos3 aPStack_1b64 [12];
  Pos3 aPStack_1b58 [12];
  string asStack_1b4c [12];
  string asStack_1b40 [12];
  string asStack_1b34 [12];
  string asStack_1b28 [12];
  string asStack_1b1c [12];
  string asStack_1b10 [12];
  string asStack_1b04 [12];
  string asStack_1af8 [12];
  string asStack_1aec [12];
  string asStack_1ae0 [12];
  string asStack_1ad4 [12];
  string asStack_1ac8 [12];
  string asStack_1abc [12];
  string asStack_1ab0 [12];
  string asStack_1aa4 [12];
  string asStack_1a98 [12];
  string asStack_1a8c [12];
  string asStack_1a80 [12];
  string asStack_1a74 [12];
  string asStack_1a68 [12];
  string asStack_1a5c [12];
  string asStack_1a50 [12];
  string asStack_1a44 [12];
  string asStack_1a38 [12];
  string asStack_1a2c [12];
  string asStack_1a20 [12];
  string asStack_1a14 [12];
  string asStack_1a08 [12];
  string asStack_19fc [12];
  string asStack_19f0 [12];
  string asStack_19e4 [12];
  string asStack_19d8 [12];
  string asStack_19cc [12];
  string asStack_19c0 [12];
  string asStack_19b4 [12];
  string asStack_19a8 [12];
  string asStack_199c [12];
  string asStack_1990 [12];
  string asStack_1984 [12];
  string asStack_1978 [12];
  string asStack_196c [12];
  string asStack_1960 [12];
  string asStack_1954 [12];
  string asStack_1948 [12];
  string asStack_193c [12];
  string asStack_1930 [12];
  string asStack_1924 [12];
  string asStack_1918 [12];
  string asStack_190c [12];
  string asStack_1900 [12];
  string asStack_18f4 [12];
  string asStack_18e8 [12];
  string asStack_18dc [12];
  string asStack_18d0 [12];
  string asStack_18c4 [12];
  string asStack_18b8 [12];
  string asStack_18ac [12];
  string asStack_18a0 [12];
  string asStack_1894 [12];
  string asStack_1888 [12];
  string asStack_187c [12];
  string asStack_1870 [12];
  string asStack_1864 [12];
  string asStack_1858 [12];
  string asStack_184c [12];
  string asStack_1840 [12];
  string asStack_1834 [12];
  string asStack_1828 [12];
  string asStack_181c [12];
  string asStack_1810 [12];
  string asStack_1804 [12];
  string asStack_17f8 [12];
  string asStack_17ec [12];
  string asStack_17e0 [12];
  string asStack_17d4 [12];
  string asStack_17c8 [12];
  string asStack_17bc [12];
  string asStack_17b0 [16];
  Debug aDStack_17a0 [32];
  ostream aoStack_1780 [120];
  Debug aDStack_1708 [32];
  ostream aoStack_16e8 [120];
  Debug aDStack_1670 [32];
  ostream aoStack_1650 [120];
  Debug aDStack_15d8 [32];
  ostream aoStack_15b8 [120];
  Debug aDStack_1540 [32];
  ostream aoStack_1520 [120];
  Debug aDStack_14a8 [32];
  ostream aoStack_1488 [120];
  Debug aDStack_1410 [32];
  ostream aoStack_13f0 [120];
  Debug aDStack_1378 [32];
  ostream aoStack_1358 [120];
  Debug aDStack_12e0 [32];
  ostream aoStack_12c0 [120];
  Debug aDStack_1248 [32];
  ostream aoStack_1228 [120];
  Debug aDStack_11b0 [32];
  ostream aoStack_1190 [120];
  Debug aDStack_1118 [32];
  ostream aoStack_10f8 [120];
  Debug aDStack_1080 [32];
  ostream aoStack_1060 [120];
  Debug aDStack_fe8 [32];
  ostream aoStack_fc8 [120];
  Debug aDStack_f50 [32];
  ostream aoStack_f30 [120];
  Debug aDStack_eb8 [32];
  ostream aoStack_e98 [120];
  Debug aDStack_e20 [32];
  ostream aoStack_e00 [120];
  Debug aDStack_d88 [32];
  ostream aoStack_d68 [120];
  Debug aDStack_cf0 [32];
  ostream aoStack_cd0 [120];
  Debug aDStack_c58 [32];
  ostream aoStack_c38 [120];
  Debug aDStack_bc0 [32];
  ostream aoStack_ba0 [120];
  Debug aDStack_b28 [32];
  ostream aoStack_b08 [120];
  Debug aDStack_a90 [32];
  ostream aoStack_a70 [120];
  Debug aDStack_9f8 [32];
  ostream aoStack_9d8 [120];
  Debug aDStack_960 [32];
  ostream aoStack_940 [120];
  Debug aDStack_8c8 [32];
  ostream aoStack_8a8 [120];
  Debug aDStack_830 [32];
  ostream aoStack_810 [120];
  Debug aDStack_798 [32];
  ostream aoStack_778 [120];
  Debug aDStack_700 [32];
  ostream aoStack_6e0 [120];
  Debug aDStack_668 [32];
  ostream aoStack_648 [120];
  Debug aDStack_5d0 [32];
  ostream aoStack_5b0 [120];
  Debug aDStack_538 [32];
  ostream aoStack_518 [120];
  Debug aDStack_4a0 [32];
  ostream aoStack_480 [120];
  Debug aDStack_408 [32];
  ostream aoStack_3e8 [120];
  Debug aDStack_370 [32];
  ostream aoStack_350 [120];
  Debug aDStack_2d8 [32];
  ostream aoStack_2b8 [120];
  Debug aDStack_240 [32];
  ostream aoStack_220 [120];
  Debug aDStack_1a8 [32];
  ostream aoStack_188 [120];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [172];
  undefined4 uStack_44;
  
  lVar20 = (longlong)(int)param_1;
  uVar6 = ZEXT48(&stack0x00000000);
  uStack_44 = (undefined4)unaff_r23;
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(lVar20);
  pBVar18 = (Bot *)lVar20;
  if (*(char *)(*(int *)(this + 4) + iVar8) == '\0') {
    iVar8 = (**(code **)(*(int *)pBVar18 + 0x140))(lVar20);
    if (iVar8 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)lVar20 + 0x140))(lVar20);
      (**(code **)(*piVar11 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)lVar20 + 0x144))(lVar20);
    BAPContext::clear(pBVar12);
    iVar8 = (**(code **)(*(int *)lVar20 + 0x60))(lVar20);
    if (iVar8 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)lVar20 + 0x60))(lVar20);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 8))();
      }
      (**(code **)(*(int *)lVar20 + 100))(lVar20,0);
    }
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*(int *)pBVar18 + 0xd0))(lVar20);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)*puVar4;
    }
    iVar8 = (int)uVar7;
    if (uVar7 == 0xffffffffffffffdc) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(iVar8 + 0x38);
    }
    piVar11 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
    pBVar21 = *(BAPCondition **)(iVar9 + 8);
    piVar11 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
    uVar22 = (ulonglong)*(uint *)(pBVar21 + 0x54);
    iVar10 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
    uVar5 = (ulonglong)*(uint *)(*(int *)(iVar10 + 8) + 100);
    lVar3 = (uVar22 - uVar5 | uVar5 - uVar22) << 0x20;
    cVar17 = (**(code **)(*(int *)pBVar18 + 0x54))(lVar20);
    if (((cVar17 == '\0') ||
        (iVar10 = (**(code **)(*(int *)pBVar18 + 0x60))(lVar20),
        *(int *)(iVar10 + 0x10) != *(int *)(this + 8))) ||
       (iVar10 = (**(code **)(*(int *)pBVar18 + 0x40))(lVar20), *(char *)(iVar10 + 4) != '\0')) {
      iVar10 = (**(code **)(*(int *)pBVar18 + 0x40))(lVar20);
      *(undefined1 *)(iVar10 + 4) = 0;
      iVar10 = (**(code **)(*(int *)pBVar18 + 0x60))(lVar20);
      if (iVar10 != 0) {
        piVar11 = (int *)(**(code **)(*(int *)pBVar18 + 0x60))(lVar20);
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 8))();
        }
        (**(code **)(*(int *)pBVar18 + 100))(lVar20,0);
      }
      iVar10 = (**(code **)(*(int *)pBVar18 + 0x140))(lVar20);
      if (iVar10 != 0) {
        piVar11 = (int *)(**(code **)(*(int *)pBVar18 + 0x140))(lVar20);
        (**(code **)(*piVar11 + 0xc))();
      }
      pBVar12 = (BAPContext *)(**(code **)(*(int *)pBVar18 + 0x144))(lVar20);
      BAPContext::clear(pBVar12);
      piVar11 = (int *)(**(code **)(*(int *)pBVar18 + 0x40))(lVar20);
      cVar17 = (**(code **)(*piVar11 + 0x18))();
      if (cVar17 == '\0') {
        if (uVar7 == 0xffffffffffffffdc) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(iVar8 + 0x2c);
        }
        this_00 = (WPBeachLanding *)(**(code **)(*(int *)pBVar18 + 0x40))(lVar20);
        if (uVar7 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(iVar8 + 0x38);
        }
        piVar11 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        (**(code **)(**(int **)(iVar9 + 8) + 0x18))();
        if (uVar7 == 0xffffffffffffffdc) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = *(int **)(iVar8 + 0x24);
        }
        dVar24 = (double)(**(code **)(*piVar11 + 0x28))();
        piVar11 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
        _pBVar31 = (BAPAMoveToObjectFinding *)(double)(float)(dVar24 * 4.0);
        iVar10 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
        _pBVar32 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar10 + 0x14) + 8);
        iVar10 = (**(code **)(*(int *)this_00 + 0x10))(this_00);
        if (iVar10 == 2) {
          local_1bb8 = 0.0;
          local_1bb4 = 0.0;
          cVar17 = (**(code **)(*(int *)this_00 + 0xc))(this_00,uVar6 - 0x1b70);
          if (cVar17 == '\0') {
            uVar7 = 0;
          }
          else {
            ref2::pos3ToPos2XZ(aPStack_1b70,(Pos2 *)&local_1bb8);
            pBVar15 = (BAPCombinerSerial *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
            if (pBVar15 == (BAPCombinerSerial *)0x0) {
              std::string::string(asStack_1a44,"");
              std::string::string(asStack_1a38,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x1118,4,uVar6 - 0x1a44,0,uVar6 - 0x1a38);
              std::operator<<(aoStack_10f8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1118);
              std::string::~string(asStack_1a38);
              std::string::~string(asStack_1a44);
            }
            else {
              BAPCombinerSerial::BAPCombinerSerial(pBVar15,*(int *)(this + 8));
            }
            pBVar14 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
            if (pBVar14 == (BAPCombinerParallel *)0x0) {
              std::string::string(asStack_1a2c,"");
              std::string::string(asStack_1a20,"");
              lVar19 = uVar6 - 0x1a2c;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x1080,4,lVar19,0,uVar6 - 0x1a20);
              pBVar21 = (BAPCondition *)lVar19;
              std::operator<<(aoStack_1060,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1080);
              std::string::~string(asStack_1a20);
              std::string::~string(asStack_1a2c);
            }
            else {
              pBVar21 = (BAPCondition *)0x0;
              BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(undefined4 *)(this + 8));
            }
            uVar5 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar5 != 0) {
              uVar22 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
              if (uVar22 != 0) {
                _pBVar30 = (BAPAMoveToObjectFinding *)(**(code **)(*(int *)this_00 + 0x1c))(this_00)
                ;
                if ((double)_pBVar31 < (double)_pBVar30) {
                  _pBVar31 = _pBVar30;
                }
                BAPConPosition::BAPConPosition
                          ((BAPConPosition *)uVar22,(Pos2 *)&local_1bb8,(float)(double)_pBVar31);
              }
              if ((uVar22 & 0xffffffff) == 0) {
                std::string::string(asStack_1a14,"");
                std::string::string(asStack_1a08,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xfe8,4,uVar6 - 0x1a14,0,uVar6 - 0x1a08);
                std::operator<<(aoStack_fc8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_fe8);
                std::string::~string(asStack_1a08);
                std::string::~string(asStack_1a14);
              }
              uVar25 = (**(code **)(*(int *)this_00 + 0x1c))(this_00);
              pBVar21 = (BAPCondition *)aPStack_1b70;
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar32,(undefined8)_pBVar32,uVar25,uVar5,lVar20);
            }
            if ((uVar5 & 0xffffffff) == 0) {
              std::string::string(asStack_19fc,"");
              std::string::string(asStack_19f0,"");
              lVar20 = uVar6 - 0x19fc;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0xf50,4,lVar20,0,uVar6 - 0x19f0);
              pBVar21 = (BAPCondition *)lVar20;
              std::operator<<(aoStack_f30,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_f50);
              std::string::~string(asStack_19f0);
              std::string::~string(asStack_19fc);
            }
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar5);
            if (lVar3 < 0) {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
              if (uVar5 != 0) {
                uVar22 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar22 != 0) {
                  ((undefined4 *)uVar22)[1] = 0;
                  *(undefined4 *)uVar22 = &PTR_evaluate_00972518;
                }
                if (uVar7 == 0xffffffffffffffdc) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = *(int *)(iVar8 + 0x38);
                }
                piVar11 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                if ((uVar22 & 0xffffffff) == 0) {
                  std::string::string(asStack_19e4,"");
                  std::string::string(asStack_19d8,"");
                  lVar20 = uVar6 - 0x19e4;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xeb8,4,lVar20,0,uVar6 - 0x19d8);
                  pBVar21 = (BAPCondition *)lVar20;
                  std::operator<<(aoStack_e98,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_eb8);
                  std::string::~string(asStack_19d8);
                  std::string::~string(asStack_19e4);
                }
                BAPALookAhead::BAPALookAhead
                          ((BAPALookAhead *)uVar5,pBVar18,0.08726646,pBVar21,uVar22,iVar8 >> 0x1f);
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_19cc,"");
                std::string::string(asStack_19c0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xe20,4,uVar6 - 0x19cc,0,uVar6 - 0x19c0);
                std::operator<<(aoStack_e00,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_e20);
                std::string::~string(asStack_19c0);
                std::string::~string(asStack_19cc);
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar5);
            }
            (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,pBVar14);
            _pBVar26 = (BAPAResetControls *)
                       MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
            if (_pBVar26 != (BAPAResetControls *)0x0) {
              BAPAResetControls::BAPAResetControls(_pBVar26,1,1,1,*(undefined4 *)(this + 8));
            }
            if (((ulonglong)_pBVar26 & 0xffffffff) == 0) {
              std::string::string(asStack_19b4,"");
              std::string::string(asStack_19a8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0xd88,4,uVar6 - 0x19b4,0,uVar6 - 0x19a8);
              std::operator<<(aoStack_d68,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_d88);
              std::string::~string(asStack_19a8);
              std::string::~string(asStack_19b4);
            }
            (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,(undefined8)_pBVar26);
            uVar7 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar7 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar7,aPStack_1b70,(BAPStatement *)pBVar15,
                         *(int *)(this + 8));
            }
            if ((uVar7 & 0xffffffff) == 0) {
              std::string::string(asStack_199c,"");
              std::string::string(asStack_1990,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0xcf0,4,uVar6 - 0x199c,0,uVar6 - 0x1990);
              std::operator<<(aoStack_cd0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_cf0);
              std::string::~string(asStack_1990);
              std::string::~string(asStack_199c);
            }
            *(BBPGotoWaypointBoat **)((int)uVar7 + 4) = this;
          }
        }
        else {
          if (iVar10 < 2) {
            if (iVar10 == 0) {
              uVar1 = *(uint *)(this_00 + 8);
              if (((uVar1 & 0xffff) == 0) ||
                 (puVar4 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
                 uVar1 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
                uVar7 = 0;
              }
              else {
                uVar7 = (ulonglong)*puVar4;
              }
              if (uVar7 == 0) {
                return 0;
              }
              puVar13 = (undefined4 *)(**(code **)(*(int *)uVar7 + 0x1c))(uVar7);
              local_1b88 = *puVar13;
              local_1b84 = puVar13[1];
              local_1b80 = puVar13[2];
              if ((*(uint *)((int)uVar7 + 0x10) & 1) != 0) {
                if (uVar7 == 0xffffffffffffffdc) {
                  piVar11 = (int *)0x0;
                }
                else {
                  piVar11 = *(int **)((int)uVar7 + 0x24);
                }
                dVar24 = (double)(**(code **)(*piVar11 + 0x28))();
                _pBVar31 = (BAPAMoveToObjectFinding *)(double)(float)((double)_pBVar31 + dVar24);
              }
              puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar13 == (undefined4 *)0x0) {
                std::string::string(asStack_1b4c,"");
                std::string::string(asStack_1b40,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x17a0,4,uVar6 - 0x1b4c,0,uVar6 - 0x1b40);
                std::operator<<(aoStack_1780,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_17a0);
                std::string::~string(asStack_1b40);
                std::string::~string(asStack_1b4c);
              }
              else {
                puVar13[1] = 0;
                *puVar13 = &PTR_evaluate_00972518;
              }
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
              if (uVar7 != 0) {
                uVar2 = *(undefined4 *)(this_00 + 8);
                _pBVar29 = (BAPAMoveToObjectFinding *)(**(code **)(*(int *)this_00 + 0x1c))(this_00)
                ;
                _pBVar30 = _pBVar31;
                if ((double)_pBVar31 < (double)_pBVar29) {
                  _pBVar30 = _pBVar29;
                }
                uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                if (uVar5 != 0) {
                  BAPConObjectMoved::BAPConObjectMoved
                            ((BAPConObjectMoved *)uVar5,*(uint *)(this_00 + 8),
                             (float)(double)_pBVar31);
                }
                if ((uVar5 & 0xffffffff) == 0) {
                  std::string::string(asStack_1b34,"");
                  std::string::string(asStack_1b28,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1708,4,uVar6 - 0x1b34,0,uVar6 - 0x1b28);
                  std::operator<<(aoStack_16e8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1708);
                  std::string::~string(asStack_1b28);
                  std::string::~string(asStack_1b34);
                }
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          (_pBVar30,(undefined8)_pBVar32,(undefined8)_pBVar32,0,uVar7,lVar20,uVar2);
              }
              pBVar23 = (BAPStatement *)uVar7;
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_1b1c,"");
                std::string::string(asStack_1b10,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1670,4,uVar6 - 0x1b1c,0,uVar6 - 0x1b10);
                std::operator<<(aoStack_1650,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1670);
                std::string::~string(asStack_1b10);
                std::string::~string(asStack_1b1c);
              }
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar7 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar7,(Pos3 *)&local_1b88,pBVar23,*(int *)(this + 8));
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_1b04,"");
                std::string::string(asStack_1af8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x15d8,4,uVar6 - 0x1b04,0,uVar6 - 0x1af8);
                std::operator<<(aoStack_15b8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_15d8);
                std::string::~string(asStack_1af8);
                std::string::~string(asStack_1b04);
              }
              *(BBPGotoWaypointBoat **)((BAPIWMoveTo *)uVar7 + 4) = this;
              return uVar7;
            }
            if (-1 < iVar10) {
              local_1bc0 = 0.0;
              local_1bbc = 0.0;
              cVar17 = (**(code **)(*(int *)this_00 + 0xc))(this_00,uVar6 - 0x1b7c);
              if (cVar17 == '\0') {
                return 0;
              }
              ref2::pos3ToPos2XZ(aPStack_1b7c,(Pos2 *)&local_1bc0);
              if (lVar3 < 0) {
                unaff_r23 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
                if (unaff_r23 != 0) {
                  uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar5 != 0) {
                    ((undefined4 *)uVar5)[1] = 0;
                    *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
                  }
                  if (uVar7 == 0xffffffffffffffdc) {
                    iVar8 = 0;
                  }
                  else {
                    iVar8 = *(int *)(iVar8 + 0x38);
                  }
                  piVar11 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                  iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                  iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_1aec,"");
                    std::string::string(asStack_1ae0,"");
                    lVar19 = uVar6 - 0x1aec;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1540,4,lVar19,0,uVar6 - 0x1ae0);
                    pBVar21 = (BAPCondition *)lVar19;
                    std::operator<<(aoStack_1520,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1540);
                    std::string::~string(asStack_1ae0);
                    std::string::~string(asStack_1aec);
                  }
                  BAPALookAhead::BAPALookAhead
                            ((BAPALookAhead *)unaff_r23,pBVar18,0.08726646,pBVar21,uVar5,
                             iVar8 >> 0x1f);
                }
                if ((unaff_r23 & 0xffffffff) == 0) {
                  std::string::string(asStack_1ad4,"");
                  std::string::string(asStack_1ac8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x14a8,4,uVar6 - 0x1ad4,0,uVar6 - 0x1ac8);
                  std::operator<<(aoStack_1488,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_14a8);
                  std::string::~string(asStack_1ac8);
                  std::string::~string(asStack_1ad4);
                }
              }
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
              if (uVar7 != 0) {
                puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar13 == (undefined4 *)0x0) {
                  std::string::string(asStack_1abc,"");
                  std::string::string(asStack_1ab0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1410,4,uVar6 - 0x1abc,0,uVar6 - 0x1ab0);
                  std::operator<<(aoStack_13f0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1410);
                  std::string::~string(asStack_1ab0);
                  std::string::~string(asStack_1abc);
                }
                else {
                  puVar13[1] = 0;
                  *puVar13 = &PTR_evaluate_00972518;
                }
                uVar25 = (**(code **)(*(int *)this_00 + 0x1c))(this_00);
                BAPAMoveToFinding::BAPAMoveToFinding
                          (_pBVar32,(undefined8)_pBVar32,uVar25,uVar7,lVar20,uVar6 - 0x1b7c);
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_1aa4,"");
                std::string::string(asStack_1a98,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1378,4,uVar6 - 0x1aa4,0,uVar6 - 0x1a98);
                std::operator<<(aoStack_1358,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1378);
                std::string::~string(asStack_1a98);
                std::string::~string(asStack_1aa4);
              }
              if (lVar3 < 0) {
                pBVar14 = (BAPCombinerParallel *)
                          MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
                if (pBVar14 == (BAPCombinerParallel *)0x0) {
                  std::string::string(asStack_1a8c,"");
                  std::string::string(asStack_1a80,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x12e0,4,uVar6 - 0x1a8c,0,uVar6 - 0x1a80);
                  std::operator<<(aoStack_12c0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_12e0);
                  std::string::~string(asStack_1a80);
                  std::string::~string(asStack_1a8c);
                }
                else {
                  BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(undefined4 *)(this + 8),0);
                }
                (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar7);
                (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,unaff_r23);
                uVar5 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (uVar5 != 0) {
                  BAPIWMoveTo::BAPIWMoveTo
                            ((BAPIWMoveTo *)uVar5,aPStack_1b7c,(BAPStatement *)pBVar14,
                             *(int *)(this + 8));
                }
                if ((uVar5 & 0xffffffff) == 0) {
                  std::string::string(asStack_1a74,"");
                  std::string::string(asStack_1a68,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1248,4,uVar6 - 0x1a74,0,uVar6 - 0x1a68);
                  std::operator<<(aoStack_1228,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1248);
                  std::string::~string(asStack_1a68);
                  std::string::~string(asStack_1a74);
                }
              }
              else {
                uVar5 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (uVar5 != 0) {
                  BAPIWMoveTo::BAPIWMoveTo
                            ((BAPIWMoveTo *)uVar5,aPStack_1b7c,(BAPStatement *)uVar7,
                             *(int *)(this + 8));
                }
                if ((uVar5 & 0xffffffff) == 0) {
                  std::string::string(asStack_1a5c,"");
                  std::string::string(asStack_1a50,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x11b0,4,uVar6 - 0x1a5c,0,uVar6 - 0x1a50);
                  std::operator<<(aoStack_1190,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_11b0);
                  std::string::~string(asStack_1a50);
                  std::string::~string(asStack_1a5c);
                }
              }
              *(BBPGotoWaypointBoat **)((int)uVar5 + 4) = this;
              return uVar5;
            }
          }
          else if (iVar10 < 5) {
            local_1bb0 = 0.0;
            local_1bac = 0.0;
            cVar17 = (**(code **)(*(int *)this_00 + 0xc))(this_00,uVar6 - 0x1b64);
            if (cVar17 == '\0') {
              return 0;
            }
            cVar17 = (**(code **)(*(int *)this_00 + 0xc))(this_00,uVar6 - 0x1b64);
            if (cVar17 == '\0') {
              return 0;
            }
            ref2::pos3ToPos2XZ(aPStack_1b64,(Pos2 *)&local_1bb0);
            cVar17 = WPBeachLanding::insideZone(this_00);
            if (cVar17 != '\0') {
              pBVar15 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (pBVar15 == (BAPCombinerSerial *)0x0) {
                std::string::string(asStack_1984,"");
                std::string::string(asStack_1978,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xc58,4,uVar6 - 0x1984,0,uVar6 - 0x1978);
                std::operator<<(aoStack_c38,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_c58);
                std::string::~string(asStack_1978);
                std::string::~string(asStack_1984);
              }
              else {
                BAPCombinerSerial::BAPCombinerSerial(pBVar15,*(int *)(this + 8));
              }
              pBVar14 = (BAPCombinerParallel *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (pBVar14 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_196c,"");
                std::string::string(asStack_1960,"");
                lVar19 = uVar6 - 0x196c;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xbc0,4,lVar19,0,uVar6 - 0x1960);
                pBVar21 = (BAPCondition *)lVar19;
                std::operator<<(aoStack_ba0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_bc0);
                std::string::~string(asStack_1960);
                std::string::~string(asStack_196c);
              }
              else {
                pBVar21 = (BAPCondition *)0x0;
                BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(undefined4 *)(this + 8));
              }
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
              if (uVar5 != 0) {
                puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar13 == (undefined4 *)0x0) {
                  std::string::string(asStack_1954,"");
                  std::string::string(asStack_1948,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xb28,4,uVar6 - 0x1954,0,uVar6 - 0x1948);
                  std::operator<<(aoStack_b08,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_b28);
                  std::string::~string(asStack_1948);
                  std::string::~string(asStack_1954);
                }
                else {
                  puVar13[1] = 0;
                  *puVar13 = &PTR_evaluate_00972518;
                }
                pBVar21 = (BAPCondition *)aPStack_1b64;
                BAPAMoveToDirect::BAPAMoveToDirect
                          ((BAPAMoveToDirect *)_pBVar32,(undefined8)_pBVar32,uVar5,lVar20);
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_193c,"");
                std::string::string(asStack_1930,"");
                lVar20 = uVar6 - 0x193c;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xa90,4,lVar20,0,uVar6 - 0x1930);
                pBVar21 = (BAPCondition *)lVar20;
                std::operator<<(aoStack_a70,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a90);
                std::string::~string(asStack_1930);
                std::string::~string(asStack_193c);
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar5);
              if (lVar3 < 0) {
                uVar5 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
                if (uVar5 != 0) {
                  uVar22 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar22 != 0) {
                    ((undefined4 *)uVar22)[1] = 0;
                    *(undefined4 *)uVar22 = &PTR_evaluate_00972518;
                  }
                  if (uVar7 == 0xffffffffffffffdc) {
                    iVar8 = 0;
                  }
                  else {
                    iVar8 = *(int *)(iVar8 + 0x38);
                  }
                  piVar11 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                  iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                  iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                  if ((uVar22 & 0xffffffff) == 0) {
                    std::string::string(asStack_1924,"");
                    std::string::string(asStack_1918,"");
                    lVar20 = uVar6 - 0x1924;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x9f8,4,lVar20,0,uVar6 - 0x1918);
                    pBVar21 = (BAPCondition *)lVar20;
                    std::operator<<(aoStack_9d8,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_9f8);
                    std::string::~string(asStack_1918);
                    std::string::~string(asStack_1924);
                  }
                  BAPALookAhead::BAPALookAhead
                            ((BAPALookAhead *)uVar5,pBVar18,0.08726646,pBVar21,uVar22,iVar8 >> 0x1f)
                  ;
                }
                if ((uVar5 & 0xffffffff) == 0) {
                  std::string::string(asStack_190c,"");
                  std::string::string(asStack_1900,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x960,4,uVar6 - 0x190c,0,uVar6 - 0x1900);
                  std::operator<<(aoStack_940,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_960);
                  std::string::~string(asStack_1900);
                  std::string::~string(asStack_190c);
                }
                (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar5);
              }
              _pBVar27 = (BAPATriggerContinously *)
                         MemoryPool::allocate((MemoryPool *)&BAPATriggerContinously::s_pool,0x28);
              if (_pBVar27 != (BAPATriggerContinously *)0x0) {
                puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                if (puVar13 != (undefined4 *)0x0) {
                  puVar13[1] = 0;
                  *puVar13 = &PTR_evaluate_009724e8;
                }
                puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar16 != (undefined4 *)0x0) {
                  puVar16[1] = 0;
                  *puVar16 = &PTR_evaluate_00972518;
                }
                uVar7 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar7 != 0) {
                  ((undefined4 *)uVar7)[1] = 0;
                  *(undefined4 *)uVar7 = &PTR_evaluate_00972518;
                }
                uVar2 = *(undefined4 *)(this + 8);
                if (puVar13 == (undefined4 *)0x0) {
                  std::string::string(asStack_18f4,"");
                  std::string::string(asStack_18e8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x8c8,4,uVar6 - 0x18f4,0,uVar6 - 0x18e8);
                  std::operator<<(aoStack_8a8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_8c8);
                  std::string::~string(asStack_18e8);
                  std::string::~string(asStack_18f4);
                }
                if (puVar16 == (undefined4 *)0x0) {
                  std::string::string(asStack_18dc,"");
                  std::string::string(asStack_18d0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x830,4,uVar6 - 0x18dc,0,uVar6 - 0x18d0);
                  std::operator<<(aoStack_810,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_830);
                  std::string::~string(asStack_18d0);
                  std::string::~string(asStack_18dc);
                }
                if ((uVar7 & 0xffffffff) == 0) {
                  std::string::string(asStack_18c4,"");
                  std::string::string(asStack_18b8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x798,4,uVar6 - 0x18c4,0,uVar6 - 0x18b8);
                  std::operator<<(aoStack_778,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_798);
                  std::string::~string(asStack_18b8);
                  std::string::~string(asStack_18c4);
                }
                BAPATriggerContinously::BAPATriggerContinously
                          (_pBVar27,1,puVar13,puVar16,uVar7,0,2,uVar2);
              }
              if (((ulonglong)_pBVar27 & 0xffffffff) == 0) {
                std::string::string(asStack_18ac,"");
                std::string::string(asStack_18a0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x700,4,uVar6 - 0x18ac,0,uVar6 - 0x18a0);
                std::operator<<(aoStack_6e0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_700);
                std::string::~string(asStack_18a0);
                std::string::~string(asStack_18ac);
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,(undefined8)_pBVar27);
              _pBVar28 = (BAPFlowCWhile *)
                         MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
              if (_pBVar28 != (BAPFlowCWhile *)0x0) {
                uVar7 = MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                if (uVar7 != 0) {
                  ((undefined4 *)uVar7)[1] = 0;
                  *(undefined4 *)uVar7 = &PTR_evaluate_009724e8;
                }
                uVar2 = *(undefined4 *)(this + 8);
                if ((uVar7 & 0xffffffff) == 0) {
                  std::string::string(asStack_1894,"");
                  std::string::string(asStack_1888,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x668,4,uVar6 - 0x1894,0,uVar6 - 0x1888);
                  std::operator<<(aoStack_648,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_668);
                  std::string::~string(asStack_1888);
                  std::string::~string(asStack_1894);
                }
                BAPFlowCWhile::BAPFlowCWhile(_pBVar28,uVar7,pBVar14,0,uVar2);
              }
              if (((ulonglong)_pBVar28 & 0xffffffff) == 0) {
                std::string::string(asStack_187c,"");
                std::string::string(asStack_1870,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x5d0,4,uVar6 - 0x187c,0,uVar6 - 0x1870);
                std::operator<<(aoStack_5b0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_5d0);
                std::string::~string(asStack_1870);
                std::string::~string(asStack_187c);
              }
              (**(code **)(*(int *)pBVar15 + 0x1c))(pBVar15,(undefined8)_pBVar28);
              local_1ba8 = 0.0;
              local_1ba4 = 0.0;
              local_1ba0 = 0.0;
              local_1b9c = 0.0;
              puVar13 = (undefined4 *)
                        AILandingZone::getMaxCorner(*(AILandingZone **)(this_00 + 0x1c));
              local_1b8c = puVar13[1];
              local_1b90 = *puVar13;
              puVar13 = (undefined4 *)AILandingZone::getMinCorner();
              local_1b94 = puVar13[1];
              local_1b98 = *puVar13;
              ref2::getBoxCentre((Vec2 *)&local_1b98,(Vec2 *)&local_1ba0,(Vec2 *)&local_1b90);
              local_1ba8 = local_1ba0;
              local_1ba4 = local_1b9c;
              ref2::pos2ToPos3XZ((Pos2 *)&local_1ba8,aPStack_1b58);
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar7 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar7,aPStack_1b58,(BAPStatement *)pBVar15,
                           *(int *)(this + 8));
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_1864,"");
                std::string::string(asStack_1858,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x538,4,uVar6 - 0x1864,0,uVar6 - 0x1858);
                std::operator<<(aoStack_518,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_538);
                std::string::~string(asStack_1858);
                std::string::~string(asStack_1864);
              }
              *(BBPGotoWaypointBoat **)((int)uVar7 + 4) = this;
              return uVar7;
            }
            if (lVar3 < 0) {
              unaff_r23 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
              if (unaff_r23 != 0) {
                uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar5 != 0) {
                  ((undefined4 *)uVar5)[1] = 0;
                  *(undefined4 *)uVar5 = &PTR_evaluate_00972518;
                }
                if (uVar7 == 0xffffffffffffffdc) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = *(int *)(iVar8 + 0x38);
                }
                piVar11 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
                iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                if ((uVar5 & 0xffffffff) == 0) {
                  std::string::string(asStack_184c,"");
                  std::string::string(asStack_1840,"");
                  lVar19 = uVar6 - 0x184c;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x4a0,4,lVar19,0,uVar6 - 0x1840);
                  pBVar21 = (BAPCondition *)lVar19;
                  std::operator<<(aoStack_480,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_4a0);
                  std::string::~string(asStack_1840);
                  std::string::~string(asStack_184c);
                }
                BAPALookAhead::BAPALookAhead
                          ((BAPALookAhead *)unaff_r23,pBVar18,0.08726646,pBVar21,uVar5,iVar8 >> 0x1f
                          );
              }
              if ((unaff_r23 & 0xffffffff) == 0) {
                std::string::string(asStack_1834,"");
                std::string::string(asStack_1828,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x408,4,uVar6 - 0x1834,0,uVar6 - 0x1828);
                std::operator<<(aoStack_3e8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_408);
                std::string::~string(asStack_1828);
                std::string::~string(asStack_1834);
              }
            }
            uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar7 != 0) {
              puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar13 == (undefined4 *)0x0) {
                std::string::string(asStack_181c,"");
                std::string::string(asStack_1810,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x370,4,uVar6 - 0x181c,0,uVar6 - 0x1810);
                std::operator<<(aoStack_350,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_370);
                std::string::~string(asStack_1810);
                std::string::~string(asStack_181c);
              }
              else {
                puVar13[1] = 0;
                *puVar13 = &PTR_evaluate_00972518;
              }
              uVar25 = (**(code **)(*(int *)this_00 + 0x1c))(this_00);
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar32,(undefined8)_pBVar32,uVar25,uVar7,lVar20,uVar6 - 0x1b64);
            }
            if ((uVar7 & 0xffffffff) == 0) {
              std::string::string(asStack_1804,"");
              std::string::string(asStack_17f8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x2d8,4,uVar6 - 0x1804,0,uVar6 - 0x17f8);
              std::operator<<(aoStack_2b8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2d8);
              std::string::~string(asStack_17f8);
              std::string::~string(asStack_1804);
            }
            if (lVar3 < 0) {
              pBVar14 = (BAPCombinerParallel *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (pBVar14 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_17ec,"");
                std::string::string(asStack_17e0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x240,4,uVar6 - 0x17ec,0,uVar6 - 0x17e0);
                std::operator<<(aoStack_220,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_240);
                std::string::~string(asStack_17e0);
                std::string::~string(asStack_17ec);
              }
              else {
                BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(undefined4 *)(this + 8),0);
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar7);
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,unaff_r23);
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar5 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar5,aPStack_1b64,(BAPStatement *)pBVar14,
                           *(int *)(this + 8));
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_17d4,"");
                std::string::string(asStack_17c8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1a8,4,uVar6 - 0x17d4,0,uVar6 - 0x17c8);
                std::operator<<(aoStack_188,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1a8);
                std::string::~string(asStack_17c8);
                std::string::~string(asStack_17d4);
              }
            }
            else {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar5 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar5,aPStack_1b64,(BAPStatement *)uVar7,
                           *(int *)(this + 8));
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_17bc,"");
                std::string::string(asStack_17b0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x110,4,uVar6 - 0x17bc,0,uVar6 - 0x17b0);
                std::operator<<(aoStack_f0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_110);
                std::string::~string(asStack_17b0);
                std::string::~string(asStack_17bc);
              }
            }
            *(BBPGotoWaypointBoat **)((int)uVar5 + 4) = this;
            return uVar5;
          }
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = (**(code **)(*(int *)pBVar18 + 0x60))(lVar20);
    }
  }
  return uVar7;
}


