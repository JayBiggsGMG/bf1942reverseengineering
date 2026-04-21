/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypoint2d::createPlan
 * Entry: 0069f764
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypoint2d::createPlan(dice::bf::ai::Bot*) */

BAPIWMoveTo * __thiscall
dice::bf::ai::BBPGotoWaypoint2d::createPlan(BBPGotoWaypoint2d *this,Bot *param_1)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar8;
  ulonglong uVar7;
  int iVar9;
  char cVar19;
  int *piVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  BAPContext *pBVar15;
  undefined4 *puVar16;
  BAPIWMoveTo *pBVar17;
  BAPCombinerParallel *pBVar18;
  BAPCondition *pBVar21;
  longlong lVar20;
  ulonglong unaff_r16;
  ulonglong unaff_r30;
  BAPAMoveToObjectFinding *pBVar24;
  BAPAMoveToObjectFinding *pBVar25;
  double dVar22;
  undefined8 uVar23;
  BAPAMoveToObjectFinding *pBVar26;
  BAPAMoveToFinding *pBVar27;
  float local_19b0;
  float local_19ac;
  float local_19a8;
  float local_19a4;
  float local_19a0;
  float local_199c;
  float local_1998;
  float local_1994;
  undefined4 local_1990;
  undefined4 local_198c;
  float local_1988;
  float local_1984;
  float local_1980;
  Pos3 aPStack_197c [12];
  Pos3 aPStack_1970 [12];
  undefined4 local_1964;
  undefined4 local_1960;
  undefined4 local_195c;
  undefined4 local_1958 [2];
  undefined4 local_1950;
  Pos3 aPStack_194c [12];
  float local_1940;
  float local_193c;
  float local_1938;
  string asStack_1934 [12];
  string asStack_1928 [12];
  string asStack_191c [12];
  string asStack_1910 [12];
  string asStack_1904 [12];
  string asStack_18f8 [12];
  string asStack_18ec [12];
  string asStack_18e0 [12];
  string asStack_18d4 [12];
  string asStack_18c8 [12];
  string asStack_18bc [12];
  string asStack_18b0 [12];
  string asStack_18a4 [12];
  string asStack_1898 [12];
  string asStack_188c [12];
  string asStack_1880 [12];
  string asStack_1874 [12];
  string asStack_1868 [12];
  string asStack_185c [12];
  string asStack_1850 [12];
  string asStack_1844 [12];
  string asStack_1838 [12];
  string asStack_182c [12];
  string asStack_1820 [12];
  string asStack_1814 [12];
  string asStack_1808 [12];
  string asStack_17fc [12];
  string asStack_17f0 [12];
  string asStack_17e4 [12];
  string asStack_17d8 [12];
  string asStack_17cc [12];
  string asStack_17c0 [12];
  string asStack_17b4 [12];
  string asStack_17a8 [12];
  string asStack_179c [12];
  string asStack_1790 [12];
  string asStack_1784 [12];
  string asStack_1778 [12];
  string asStack_176c [12];
  string asStack_1760 [12];
  string asStack_1754 [12];
  string asStack_1748 [12];
  string asStack_173c [12];
  string asStack_1730 [12];
  string asStack_1724 [12];
  string asStack_1718 [12];
  string asStack_170c [12];
  string asStack_1700 [12];
  string asStack_16f4 [12];
  string asStack_16e8 [12];
  string asStack_16dc [12];
  string asStack_16d0 [12];
  string asStack_16c4 [12];
  string asStack_16b8 [12];
  string asStack_16ac [12];
  string asStack_16a0 [12];
  string asStack_1694 [12];
  string asStack_1688 [12];
  string asStack_167c [12];
  string asStack_1670 [12];
  string asStack_1664 [12];
  string asStack_1658 [12];
  string asStack_164c [12];
  string asStack_1640 [12];
  string asStack_1634 [12];
  string asStack_1628 [12];
  string asStack_161c [12];
  string asStack_1610 [12];
  string asStack_1604 [12];
  string asStack_15f8 [12];
  string asStack_15ec [12];
  string asStack_15e0 [16];
  Debug aDStack_15d0 [32];
  ostream aoStack_15b0 [120];
  Debug aDStack_1538 [32];
  ostream aoStack_1518 [120];
  Debug aDStack_14a0 [32];
  ostream aoStack_1480 [120];
  Debug aDStack_1408 [32];
  ostream aoStack_13e8 [120];
  Debug aDStack_1370 [32];
  ostream aoStack_1350 [120];
  Debug aDStack_12d8 [32];
  ostream aoStack_12b8 [120];
  Debug aDStack_1240 [32];
  ostream aoStack_1220 [120];
  Debug aDStack_11a8 [32];
  ostream aoStack_1188 [120];
  Debug aDStack_1110 [32];
  ostream aoStack_10f0 [120];
  Debug aDStack_1078 [32];
  ostream aoStack_1058 [120];
  Debug aDStack_fe0 [32];
  ostream aoStack_fc0 [120];
  Debug aDStack_f48 [32];
  ostream aoStack_f28 [120];
  Debug aDStack_eb0 [32];
  ostream aoStack_e90 [120];
  Debug aDStack_e18 [32];
  ostream aoStack_df8 [120];
  Debug aDStack_d80 [32];
  ostream aoStack_d60 [120];
  Debug aDStack_ce8 [32];
  ostream aoStack_cc8 [120];
  Debug aDStack_c50 [32];
  ostream aoStack_c30 [120];
  Debug aDStack_bb8 [32];
  ostream aoStack_b98 [120];
  Debug aDStack_b20 [32];
  ostream aoStack_b00 [120];
  Debug aDStack_a88 [32];
  ostream aoStack_a68 [120];
  Debug aDStack_9f0 [32];
  ostream aoStack_9d0 [120];
  Debug aDStack_958 [32];
  ostream aoStack_938 [120];
  Debug aDStack_8c0 [32];
  ostream aoStack_8a0 [120];
  Debug aDStack_828 [32];
  ostream aoStack_808 [120];
  Debug aDStack_790 [32];
  ostream aoStack_770 [120];
  Debug aDStack_6f8 [32];
  ostream aoStack_6d8 [120];
  Debug aDStack_660 [32];
  ostream aoStack_640 [120];
  Debug aDStack_5c8 [32];
  ostream aoStack_5a8 [120];
  Debug aDStack_530 [32];
  ostream aoStack_510 [120];
  Debug aDStack_498 [32];
  ostream aoStack_478 [120];
  Debug aDStack_400 [32];
  ostream aoStack_3e0 [120];
  Debug aDStack_368 [32];
  ostream aoStack_348 [120];
  Debug aDStack_2d0 [32];
  ostream aoStack_2b0 [120];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  Debug aDStack_1a0 [32];
  ostream aoStack_180 [120];
  Debug aDStack_108 [32];
  ostream aoStack_e8 [136];
  undefined4 uStack_60;
  undefined4 uStack_28;
  
  uVar6 = ZEXT48(&stack0x00000000);
  uStack_60 = (undefined4)unaff_r16;
  uStack_28 = (undefined4)unaff_r30;
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar8) == '\0') {
    iVar8 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar8 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar10 + 0xc))();
    }
    pBVar15 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar15);
    iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar8 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    return (BAPIWMoveTo *)0x0;
  }
  uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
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
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(iVar8 + 0x38);
  }
  piVar10 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
  pBVar21 = *(BAPCondition **)(iVar9 + 8);
  piVar10 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  uVar2 = *(uint *)(pBVar21 + 0x54);
  iVar9 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
  uVar5 = (ulonglong)*(uint *)(*(int *)(iVar9 + 8) + 100);
  lVar3 = (uVar2 - uVar5 | uVar5 - uVar2) << 0x20;
  cVar19 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((cVar19 == '\0') ||
     (iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar9 + 0x10) != *(int *)(this + 8))) {
    iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar12 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
LAB_006a0c5c:
    iVar12 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar12 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar10 + 0xc))();
    }
    pBVar15 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar15);
    piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    cVar19 = (**(code **)(*piVar10 + 0x18))();
    if (cVar19 == '\0') {
      if (uVar7 == 0xffffffffffffffdc) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar8 + 0x2c);
      }
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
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
      dVar22 = (double)(**(code **)(*piVar11 + 0x28))();
      piVar11 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
      _pBVar26 = (BAPAMoveToObjectFinding *)(double)(float)(dVar22 * 4.0);
      iVar12 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
      _pBVar27 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
      iVar12 = (**(code **)(*piVar10 + 0x10))(piVar10);
      if (iVar12 == 1) {
        local_19a0 = 0.0;
        local_199c = 0.0;
        cVar19 = (**(code **)(*piVar10 + 0xc))(piVar10,uVar6 - 0x1958);
        if (cVar19 == '\0') {
          pBVar17 = (BAPIWMoveTo *)0x0;
        }
        else {
          cVar19 = (**(code **)(*piVar10 + 0xc))(piVar10,uVar6 - 0x1958);
          if (cVar19 == '\0') {
            pBVar17 = (BAPIWMoveTo *)0x0;
          }
          else {
            ref2::pos3ToPos2XZ((Pos3 *)local_1958,(Pos2 *)&local_19a0);
            if (lVar3 < 0) {
              unaff_r30 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
              if (unaff_r30 != 0) {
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
                  std::string::string(asStack_1724,"");
                  std::string::string(asStack_1718,"");
                  lVar20 = uVar6 - 0x1724;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x8c0,4,lVar20,0,uVar6 - 0x1718);
                  pBVar21 = (BAPCondition *)lVar20;
                  std::operator<<(aoStack_8a0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_8c0);
                  std::string::~string(asStack_1718);
                  std::string::~string(asStack_1724);
                }
                BAPALookAhead::BAPALookAhead
                          ((BAPALookAhead *)unaff_r30,param_1,0.08726646,pBVar21,uVar5,iVar8 >> 0x1f
                          );
              }
              if ((unaff_r30 & 0xffffffff) == 0) {
                std::string::string(asStack_170c,"");
                std::string::string(asStack_1700,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x828,4,uVar6 - 0x170c,0,uVar6 - 0x1700);
                std::operator<<(aoStack_808,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_828);
                std::string::~string(asStack_1700);
                std::string::~string(asStack_170c);
              }
            }
            uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar7 != 0) {
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
              if (uVar5 != 0) {
                local_1990 = local_1958[0];
                local_198c = local_1950;
                BAPConPosition::BAPConPosition((BAPConPosition *)uVar5,(Pos2 *)&local_1990,1.0);
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_16f4,"");
                std::string::string(asStack_16e8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x790,4,uVar6 - 0x16f4,0,uVar6 - 0x16e8);
                std::operator<<(aoStack_770,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_790);
                std::string::~string(asStack_16e8);
                std::string::~string(asStack_16f4);
              }
              dVar22 = (double)(**(code **)(*piVar10 + 0x1c))(piVar10);
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar27,(undefined8)_pBVar27,(double)(float)(dVar22 * 0.5),uVar7,param_1,
                         uVar6 - 0x1958);
            }
            if ((uVar7 & 0xffffffff) == 0) {
              std::string::string(asStack_16dc,"");
              std::string::string(asStack_16d0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x6f8,4,uVar6 - 0x16dc,0,uVar6 - 0x16d0);
              std::operator<<(aoStack_6d8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_6f8);
              std::string::~string(asStack_16d0);
              std::string::~string(asStack_16dc);
            }
            if (lVar3 < 0) {
              pBVar18 = (BAPCombinerParallel *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (pBVar18 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_16c4,"");
                std::string::string(asStack_16b8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x660,4,uVar6 - 0x16c4,0,uVar6 - 0x16b8);
                std::operator<<(aoStack_640,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_660);
                std::string::~string(asStack_16b8);
                std::string::~string(asStack_16c4);
              }
              else {
                BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(undefined4 *)(this + 8),0);
              }
              (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar7);
              (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,unaff_r30);
              pBVar17 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24)
              ;
              if (pBVar17 == (BAPIWMoveTo *)0x0) {
                std::string::string(asStack_16ac,"");
                std::string::string(asStack_16a0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x5c8,4,uVar6 - 0x16ac,0,uVar6 - 0x16a0);
                std::operator<<(aoStack_5a8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_5c8);
                std::string::~string(asStack_16a0);
                std::string::~string(asStack_16ac);
              }
              else {
                BAPIWMoveTo::BAPIWMoveTo
                          (pBVar17,(Pos3 *)local_1958,(BAPStatement *)pBVar18,*(int *)(this + 8));
              }
            }
            else {
              pBVar17 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24)
              ;
              if (pBVar17 == (BAPIWMoveTo *)0x0) {
                std::string::string(asStack_1694,"");
                std::string::string(asStack_1688,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x530,4,uVar6 - 0x1694,0,uVar6 - 0x1688);
                std::operator<<(aoStack_510,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_530);
                std::string::~string(asStack_1688);
                std::string::~string(asStack_1694);
              }
              else {
                BAPIWMoveTo::BAPIWMoveTo
                          (pBVar17,(Pos3 *)local_1958,(BAPStatement *)uVar7,*(int *)(this + 8));
              }
            }
            *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
          }
        }
      }
      else {
        if (iVar12 < 1) {
          if (-1 < iVar12) {
            uVar2 = piVar10[2];
            if (((uVar2 & 0xffff) == 0) ||
               (puVar4 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
               uVar2 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
              uVar7 = 0;
            }
            else {
              uVar7 = (ulonglong)*puVar4;
            }
            if (uVar7 == 0) {
              return (BAPIWMoveTo *)0x0;
            }
            piVar11 = (int *)uVar7;
            puVar16 = (undefined4 *)(**(code **)(*piVar11 + 0x1c))(uVar7);
            local_1964 = *puVar16;
            local_1960 = puVar16[1];
            local_195c = puVar16[2];
            if ((piVar11[4] & 1U) != 0) {
              if (uVar7 == 0xffffffffffffffdc) {
                piVar11 = (int *)0x0;
              }
              else {
                piVar11 = (int *)piVar11[9];
              }
              dVar22 = (double)(**(code **)(*piVar11 + 0x28))();
              _pBVar26 = (BAPAMoveToObjectFinding *)(double)(float)((double)_pBVar26 + dVar22);
            }
            puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (puVar16 == (undefined4 *)0x0) {
              std::string::string(asStack_1784,"");
              std::string::string(asStack_1778,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0xb20,4,uVar6 - 0x1784,0,uVar6 - 0x1778);
              std::operator<<(aoStack_b00,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_b20);
              std::string::~string(asStack_1778);
              std::string::~string(asStack_1784);
            }
            else {
              puVar16[1] = 0;
              *puVar16 = &PTR_evaluate_00972518;
            }
            uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
            if (uVar7 != 0) {
              iVar8 = piVar10[2];
              _pBVar24 = (BAPAMoveToObjectFinding *)(**(code **)(*piVar10 + 0x1c))(piVar10);
              _pBVar25 = _pBVar26;
              if ((double)_pBVar26 < (double)_pBVar24) {
                _pBVar25 = _pBVar24;
              }
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
              if (uVar5 != 0) {
                BAPConObjectMoved::BAPConObjectMoved
                          ((BAPConObjectMoved *)uVar5,piVar10[2],(float)(double)_pBVar26);
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_176c,"");
                std::string::string(asStack_1760,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xa88,4,uVar6 - 0x176c,0,uVar6 - 0x1760);
                std::operator<<(aoStack_a68,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a88);
                std::string::~string(asStack_1760);
                std::string::~string(asStack_176c);
              }
              BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                        (_pBVar25,(undefined8)_pBVar27,(undefined8)_pBVar27,0,uVar7,param_1,iVar8);
            }
            if ((uVar7 & 0xffffffff) == 0) {
              std::string::string(asStack_1754,"");
              std::string::string(asStack_1748,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x9f0,4,uVar6 - 0x1754,0,uVar6 - 0x1748);
              std::operator<<(aoStack_9d0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_9f0);
              std::string::~string(asStack_1748);
              std::string::~string(asStack_1754);
            }
            pBVar17 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (pBVar17 == (BAPIWMoveTo *)0x0) {
              std::string::string(asStack_173c,"");
              std::string::string(asStack_1730,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x958,4,uVar6 - 0x173c,0,uVar6 - 0x1730);
              std::operator<<(aoStack_938,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_958);
              std::string::~string(asStack_1730);
              std::string::~string(asStack_173c);
            }
            else {
              BAPIWMoveTo::BAPIWMoveTo
                        (pBVar17,(Pos3 *)&local_1964,(BAPStatement *)uVar7,*(int *)(this + 8));
            }
            *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
            return pBVar17;
          }
        }
        else if (iVar12 < 3) {
          local_1998 = 0.0;
          local_1994 = 0.0;
          cVar19 = (**(code **)(*piVar10 + 0xc))(piVar10,uVar6 - 0x194c);
          if (cVar19 == '\0') {
            return (BAPIWMoveTo *)0x0;
          }
          ref2::pos3ToPos2XZ(aPStack_194c,(Pos2 *)&local_1998);
          uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
          if (uVar5 != 0) {
            _pBVar25 = (BAPAMoveToObjectFinding *)(**(code **)(*piVar10 + 0x1c))(piVar10);
            if ((double)_pBVar26 < (double)_pBVar25) {
              _pBVar26 = _pBVar25;
            }
            BAPConPosition::BAPConPosition
                      ((BAPConPosition *)uVar5,(Pos2 *)&local_1998,(float)(double)_pBVar26);
          }
          if ((uVar5 & 0xffffffff) == 0) {
            std::string::string(asStack_167c,"");
            std::string::string(asStack_1670,"");
            lVar20 = uVar6 - 0x167c;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar6 - 0x498,4,lVar20,0,uVar6 - 0x1670);
            pBVar21 = (BAPCondition *)lVar20;
            std::operator<<(aoStack_478,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_498);
            std::string::~string(asStack_1670);
            std::string::~string(asStack_167c);
          }
          if (lVar3 < 0) {
            unaff_r30 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
            if (unaff_r30 != 0) {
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
                std::string::string(asStack_1664,"");
                std::string::string(asStack_1658,"");
                lVar20 = uVar6 - 0x1664;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x400,4,lVar20,0,uVar6 - 0x1658);
                pBVar21 = (BAPCondition *)lVar20;
                std::operator<<(aoStack_3e0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_400);
                std::string::~string(asStack_1658);
                std::string::~string(asStack_1664);
              }
              BAPALookAhead::BAPALookAhead
                        ((BAPALookAhead *)unaff_r30,param_1,0.08726646,pBVar21,uVar5,iVar8 >> 0x1f);
            }
            if ((unaff_r30 & 0xffffffff) == 0) {
              std::string::string(asStack_164c,"");
              std::string::string(asStack_1640,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x368,4,uVar6 - 0x164c,0,uVar6 - 0x1640);
              std::operator<<(aoStack_348,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_368);
              std::string::~string(asStack_1640);
              std::string::~string(asStack_164c);
            }
          }
          uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
          if (uVar7 != 0) {
            uVar23 = (**(code **)(*piVar10 + 0x1c))(piVar10);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar27,(undefined8)_pBVar27,uVar23,uVar7,param_1,uVar6 - 0x194c);
          }
          if ((uVar7 & 0xffffffff) == 0) {
            std::string::string(asStack_1634,"");
            std::string::string(asStack_1628,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar6 - 0x2d0,4,uVar6 - 0x1634,0,uVar6 - 0x1628);
            std::operator<<(aoStack_2b0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2d0);
            std::string::~string(asStack_1628);
            std::string::~string(asStack_1634);
          }
          if (lVar3 < 0) {
            pBVar18 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
            if (pBVar18 == (BAPCombinerParallel *)0x0) {
              std::string::string(asStack_161c,"");
              std::string::string(asStack_1610,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x238,4,uVar6 - 0x161c,0,uVar6 - 0x1610);
              std::operator<<(aoStack_218,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_238);
              std::string::~string(asStack_1610);
              std::string::~string(asStack_161c);
            }
            else {
              BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(undefined4 *)(this + 8),0);
            }
            (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar7);
            (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,unaff_r30);
            pBVar17 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (pBVar17 == (BAPIWMoveTo *)0x0) {
              std::string::string(asStack_1604,"");
              std::string::string(asStack_15f8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x1a0,4,uVar6 - 0x1604,0,uVar6 - 0x15f8);
              std::operator<<(aoStack_180,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1a0);
              std::string::~string(asStack_15f8);
              std::string::~string(asStack_1604);
            }
            else {
              BAPIWMoveTo::BAPIWMoveTo
                        (pBVar17,aPStack_194c,(BAPStatement *)pBVar18,*(int *)(this + 8));
            }
          }
          else {
            pBVar17 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (pBVar17 == (BAPIWMoveTo *)0x0) {
              std::string::string(asStack_15ec,"");
              std::string::string(asStack_15e0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar6 - 0x108,4,uVar6 - 0x15ec,0,uVar6 - 0x15e0);
              std::operator<<(aoStack_e8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_108);
              std::string::~string(asStack_15e0);
              std::string::~string(asStack_15ec);
            }
            else {
              BAPIWMoveTo::BAPIWMoveTo
                        (pBVar17,aPStack_194c,(BAPStatement *)uVar7,*(int *)(this + 8));
            }
          }
          *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
          return pBVar17;
        }
        pBVar17 = (BAPIWMoveTo *)0x0;
      }
    }
    else {
      pBVar17 = (BAPIWMoveTo *)0x0;
    }
  }
  else {
    iVar9 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (*(char *)(iVar9 + 4) != '\0') {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      cVar19 = (**(code **)(*piVar10 + 0x18))();
      if (cVar19 == '\0') {
        iVar9 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
        *(undefined1 *)(iVar9 + 4) = 0;
        piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar9 = (**(code **)(*piVar10 + 0x1c))();
        if (iVar9 == 1) {
          if (uVar7 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(iVar8 + 0x2c);
          }
          piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
          piVar10 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
          (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
          if (uVar7 == 0xffffffffffffffdc) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = *(int **)(iVar8 + 0x24);
          }
          dVar22 = (double)(**(code **)(*piVar10 + 0x28))();
          piVar10 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
          _pBVar26 = (BAPAMoveToObjectFinding *)(double)(float)(dVar22 * 4.0);
          iVar12 = (**(code **)(*piVar10 + 0x98))(piVar10,2);
          _pBVar27 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
          iVar12 = (**(code **)(*piVar11 + 0x10))(piVar11);
          if (iVar12 == 1) {
            local_19b0 = 0.0;
            local_19ac = 0.0;
            cVar19 = (**(code **)(*piVar11 + 0xc))(piVar11,uVar6 - 0x197c);
            if (cVar19 == '\0') {
              return (BAPIWMoveTo *)0x0;
            }
            ref2::pos3ToPos2XZ(aPStack_197c,(Pos2 *)&local_19b0);
            iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            dVar22 = (double)(*(float *)(iVar12 + 0x18) - local_19b0);
            iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            fVar1 = *(float *)(iVar12 + 0x18) - local_19b0;
            if (fVar1 * fVar1 + (float)(dVar22 * dVar22) <=
                (float)((double)_pBVar27 * 4.0) * (float)((double)_pBVar27 * 4.0)) {
              piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              if (piVar10 != (int *)0x0) {
                (**(code **)(*piVar10 + 8))();
              }
              (**(code **)(*(int *)param_1 + 100))(param_1,0);
              iVar12 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
              if (iVar12 != 0) {
                piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                (**(code **)(*piVar10 + 0xc))();
              }
              pBVar15 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
              BAPContext::clear(pBVar15);
              if (lVar3 < 0) {
                unaff_r16 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
                if (unaff_r16 != 0) {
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
                  piVar10 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                  iVar8 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
                  iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_18d4,"");
                    std::string::string(asStack_18c8,"");
                    lVar20 = uVar6 - 0x18d4;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1370,4,lVar20,0,uVar6 - 0x18c8);
                    pBVar21 = (BAPCondition *)lVar20;
                    std::operator<<(aoStack_1350,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1370);
                    std::string::~string(asStack_18c8);
                    std::string::~string(asStack_18d4);
                  }
                  BAPALookAhead::BAPALookAhead
                            ((BAPALookAhead *)unaff_r16,param_1,0.08726646,pBVar21,uVar5,
                             iVar8 >> 0x1f);
                }
                if ((unaff_r16 & 0xffffffff) == 0) {
                  std::string::string(asStack_18bc,"");
                  std::string::string(asStack_18b0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x12d8,4,uVar6 - 0x18bc,0,uVar6 - 0x18b0);
                  std::operator<<(aoStack_12b8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_12d8);
                  std::string::~string(asStack_18b0);
                  std::string::~string(asStack_18bc);
                }
              }
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
              if (uVar7 != 0) {
                puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar16 == (undefined4 *)0x0) {
                  std::string::string(asStack_18a4,"");
                  std::string::string(asStack_1898,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1240,4,uVar6 - 0x18a4,0,uVar6 - 0x1898);
                  std::operator<<(aoStack_1220,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1240);
                  std::string::~string(asStack_1898);
                  std::string::~string(asStack_18a4);
                }
                else {
                  puVar16[1] = 0;
                  *puVar16 = &PTR_evaluate_00972518;
                }
                dVar22 = (double)(**(code **)(*piVar11 + 0x1c))(piVar11);
                BAPAMoveToFinding::BAPAMoveToFinding
                          (_pBVar27,(undefined8)_pBVar27,(double)(float)(dVar22 * 0.5),uVar7,param_1
                           ,uVar6 - 0x197c);
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_188c,"");
                std::string::string(asStack_1880,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x11a8,4,uVar6 - 0x188c,0,uVar6 - 0x1880);
                std::operator<<(aoStack_1188,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_11a8);
                std::string::~string(asStack_1880);
                std::string::~string(asStack_188c);
              }
              if (lVar3 < 0) {
                pBVar18 = (BAPCombinerParallel *)
                          MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
                if (pBVar18 == (BAPCombinerParallel *)0x0) {
                  std::string::string(asStack_1874,"");
                  std::string::string(asStack_1868,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1110,4,uVar6 - 0x1874,0,uVar6 - 0x1868);
                  std::operator<<(aoStack_10f0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1110);
                  std::string::~string(asStack_1868);
                  std::string::~string(asStack_1874);
                }
                else {
                  BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(undefined4 *)(this + 8),0);
                }
                (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar7);
                (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,unaff_r16);
                pBVar17 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (pBVar17 == (BAPIWMoveTo *)0x0) {
                  std::string::string(asStack_185c,"");
                  std::string::string(asStack_1850,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1078,4,uVar6 - 0x185c,0,uVar6 - 0x1850);
                  std::operator<<(aoStack_1058,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1078);
                  std::string::~string(asStack_1850);
                  std::string::~string(asStack_185c);
                }
                else {
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar17,aPStack_197c,(BAPStatement *)pBVar18,*(int *)(this + 8));
                }
              }
              else {
                pBVar17 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (pBVar17 == (BAPIWMoveTo *)0x0) {
                  std::string::string(asStack_1844,"");
                  std::string::string(asStack_1838,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xfe0,4,uVar6 - 0x1844,0,uVar6 - 0x1838);
                  std::operator<<(aoStack_fc0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_fe0);
                  std::string::~string(asStack_1838);
                  std::string::~string(asStack_1844);
                }
                else {
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar17,aPStack_197c,(BAPStatement *)uVar7,*(int *)(this + 8));
                }
              }
              *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
              return pBVar17;
            }
            pBVar17 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar17;
          }
          if (iVar12 < 1) {
            if (-1 < iVar12) {
              uVar2 = piVar11[2];
              if (((uVar2 & 0xffff) == 0) ||
                 (puVar4 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
                 uVar2 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
                uVar7 = 0;
              }
              else {
                uVar7 = (ulonglong)*puVar4;
              }
              if (uVar7 == 0) {
                piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                if (piVar10 != (int *)0x0) {
                  (**(code **)(*piVar10 + 8))();
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0);
                return (BAPIWMoveTo *)0x0;
              }
              piVar10 = (int *)uVar7;
              pfVar13 = (float *)(**(code **)(*piVar10 + 0x1c))(uVar7);
              local_1988 = *pfVar13;
              local_1984 = pfVar13[1];
              local_1980 = pfVar13[2];
              iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              local_193c = local_1984 - *(float *)(iVar8 + 0x1c);
              local_1940 = local_1988 - *(float *)(iVar8 + 0x18);
              local_1938 = local_1980 - *(float *)(iVar8 + 0x20);
              if (local_1938 * local_1938 + local_1940 * local_1940 + local_193c * local_193c <=
                  (float)((double)_pBVar27 * 4.0) * (float)((double)_pBVar27 * 4.0)) {
                piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                if (piVar14 != (int *)0x0) {
                  (**(code **)(*piVar14 + 8))();
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0);
                iVar8 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
                if (iVar8 != 0) {
                  piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                  (**(code **)(*piVar14 + 0xc))();
                }
                pBVar15 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
                BAPContext::clear(pBVar15);
                if ((piVar10[4] & 1U) != 0) {
                  if (uVar7 == 0xffffffffffffffdc) {
                    piVar10 = (int *)0x0;
                  }
                  else {
                    piVar10 = (int *)piVar10[9];
                  }
                  dVar22 = (double)(**(code **)(*piVar10 + 0x28))();
                  _pBVar26 = (BAPAMoveToObjectFinding *)(double)(float)((double)_pBVar26 + dVar22);
                }
                puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (puVar16 == (undefined4 *)0x0) {
                  std::string::string(asStack_1934,"");
                  std::string::string(asStack_1928,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x15d0,4,uVar6 - 0x1934,0,uVar6 - 0x1928);
                  std::operator<<(aoStack_15b0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_15d0);
                  std::string::~string(asStack_1928);
                  std::string::~string(asStack_1934);
                }
                else {
                  puVar16[1] = 0;
                  *puVar16 = &PTR_evaluate_00972518;
                }
                uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
                if (uVar7 != 0) {
                  iVar8 = piVar11[2];
                  uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                  if (uVar5 != 0) {
                    BAPConObjectMoved::BAPConObjectMoved
                              ((BAPConObjectMoved *)uVar5,piVar11[2],(float)(double)_pBVar26);
                  }
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_191c,"");
                    std::string::string(asStack_1910,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1538,4,uVar6 - 0x191c,0,uVar6 - 0x1910);
                    std::operator<<(aoStack_1518,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1538);
                    std::string::~string(asStack_1910);
                    std::string::~string(asStack_191c);
                  }
                  BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                            (_pBVar26,(undefined8)_pBVar27,(undefined8)_pBVar27,0,uVar7,param_1,
                             iVar8);
                }
                if ((uVar7 & 0xffffffff) == 0) {
                  std::string::string(asStack_1904,"");
                  std::string::string(asStack_18f8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x14a0,4,uVar6 - 0x1904,0,uVar6 - 0x18f8);
                  std::operator<<(aoStack_1480,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_14a0);
                  std::string::~string(asStack_18f8);
                  std::string::~string(asStack_1904);
                }
                pBVar17 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (pBVar17 == (BAPIWMoveTo *)0x0) {
                  std::string::string(asStack_18ec,"");
                  std::string::string(asStack_18e0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1408,4,uVar6 - 0x18ec,0,uVar6 - 0x18e0);
                  std::operator<<(aoStack_13e8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1408);
                  std::string::~string(asStack_18e0);
                  std::string::~string(asStack_18ec);
                }
                else {
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar17,(Pos3 *)&local_1988,(BAPStatement *)uVar7,*(int *)(this + 8));
                }
                *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
                return pBVar17;
              }
              pBVar17 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              return pBVar17;
            }
          }
          else if (iVar12 < 3) {
            local_19a8 = 0.0;
            local_19a4 = 0.0;
            cVar19 = (**(code **)(*piVar11 + 0xc))(piVar11,uVar6 - 0x1970);
            if (cVar19 == '\0') {
              return (BAPIWMoveTo *)0x0;
            }
            ref2::pos3ToPos2XZ(aPStack_1970,(Pos2 *)&local_19a8);
            iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            dVar22 = (double)(*(float *)(iVar12 + 0x18) - local_19a8);
            iVar12 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            fVar1 = *(float *)(iVar12 + 0x18) - local_19a8;
            if (fVar1 * fVar1 + (float)(dVar22 * dVar22) <=
                (float)((double)_pBVar27 * 4.0) * (float)((double)_pBVar27 * 4.0)) {
              piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              if (piVar10 != (int *)0x0) {
                (**(code **)(*piVar10 + 8))();
              }
              (**(code **)(*(int *)param_1 + 100))(param_1,0);
              iVar12 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
              if (iVar12 != 0) {
                piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                (**(code **)(*piVar10 + 0xc))();
              }
              pBVar15 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
              BAPContext::clear(pBVar15);
              uVar5 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
              if (uVar5 != 0) {
                fVar1 = 50.0;
                if (50.0 < (float)piVar11[2]) {
                  fVar1 = (float)piVar11[2];
                }
                BAPConPosition::BAPConPosition((BAPConPosition *)uVar5,(Pos2 *)&local_19a8,fVar1);
              }
              if ((uVar5 & 0xffffffff) == 0) {
                std::string::string(asStack_182c,"");
                std::string::string(asStack_1820,"");
                lVar20 = uVar6 - 0x182c;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xf48,4,lVar20,0,uVar6 - 0x1820);
                pBVar21 = (BAPCondition *)lVar20;
                std::operator<<(aoStack_f28,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_f48);
                std::string::~string(asStack_1820);
                std::string::~string(asStack_182c);
              }
              if (lVar3 < 0) {
                unaff_r16 = MemoryPool::allocate((MemoryPool *)&BAPALookAhead::s_pool,0x34);
                if (unaff_r16 != 0) {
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
                  piVar10 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
                  iVar8 = (**(code **)(*piVar10 + 0x98))(piVar10,5);
                  iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))();
                  if ((uVar5 & 0xffffffff) == 0) {
                    std::string::string(asStack_1814,"");
                    std::string::string(asStack_1808,"");
                    lVar20 = uVar6 - 0x1814;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0xeb0,4,lVar20,0,uVar6 - 0x1808);
                    pBVar21 = (BAPCondition *)lVar20;
                    std::operator<<(aoStack_e90,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_eb0);
                    std::string::~string(asStack_1808);
                    std::string::~string(asStack_1814);
                  }
                  BAPALookAhead::BAPALookAhead
                            ((BAPALookAhead *)unaff_r16,param_1,0.08726646,pBVar21,uVar5,
                             iVar8 >> 0x1f);
                }
                if ((unaff_r16 & 0xffffffff) == 0) {
                  std::string::string(asStack_17fc,"");
                  std::string::string(asStack_17f0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xe18,4,uVar6 - 0x17fc,0,uVar6 - 0x17f0);
                  std::operator<<(aoStack_df8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_e18);
                  std::string::~string(asStack_17f0);
                  std::string::~string(asStack_17fc);
                }
              }
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
              if (uVar7 != 0) {
                uVar23 = (**(code **)(*piVar11 + 0x1c))(piVar11);
                BAPAMoveToFinding::BAPAMoveToFinding
                          (_pBVar27,(undefined8)_pBVar27,uVar23,uVar7,param_1,uVar6 - 0x1970);
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_17e4,"");
                std::string::string(asStack_17d8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xd80,4,uVar6 - 0x17e4,0,uVar6 - 0x17d8);
                std::operator<<(aoStack_d60,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_d80);
                std::string::~string(asStack_17d8);
                std::string::~string(asStack_17e4);
              }
              if (lVar3 < 0) {
                pBVar18 = (BAPCombinerParallel *)
                          MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
                if (pBVar18 == (BAPCombinerParallel *)0x0) {
                  std::string::string(asStack_17cc,"");
                  std::string::string(asStack_17c0,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xce8,4,uVar6 - 0x17cc,0,uVar6 - 0x17c0);
                  std::operator<<(aoStack_cc8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_ce8);
                  std::string::~string(asStack_17c0);
                  std::string::~string(asStack_17cc);
                }
                else {
                  BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(undefined4 *)(this + 8),0);
                }
                (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar7);
                (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,unaff_r16);
                pBVar17 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (pBVar17 == (BAPIWMoveTo *)0x0) {
                  std::string::string(asStack_17b4,"");
                  std::string::string(asStack_17a8,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xc50,4,uVar6 - 0x17b4,0,uVar6 - 0x17a8);
                  std::operator<<(aoStack_c30,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_c50);
                  std::string::~string(asStack_17a8);
                  std::string::~string(asStack_17b4);
                }
                else {
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar17,aPStack_1970,(BAPStatement *)pBVar18,*(int *)(this + 8));
                }
              }
              else {
                pBVar17 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
                if (pBVar17 == (BAPIWMoveTo *)0x0) {
                  std::string::string(asStack_179c,"");
                  std::string::string(asStack_1790,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 3000,4,uVar6 - 0x179c,0,uVar6 - 0x1790);
                  std::operator<<(aoStack_b98,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_bb8);
                  std::string::~string(asStack_1790);
                  std::string::~string(asStack_179c);
                }
                else {
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar17,aPStack_1970,(BAPStatement *)uVar7,*(int *)(this + 8));
                }
              }
              *(BBPGotoWaypoint2d **)(pBVar17 + 4) = this;
              return pBVar17;
            }
            pBVar17 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar17;
          }
          iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          if (iVar8 != 0) {
            piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 8))();
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0);
          }
          return (BAPIWMoveTo *)0x0;
        }
        piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
        goto LAB_006a0c5c;
      }
    }
    pBVar17 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return pBVar17;
}


