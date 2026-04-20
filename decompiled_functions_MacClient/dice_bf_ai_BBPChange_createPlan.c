/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPChange::createPlan
 * Entry: 0067b248
 * Naming: semantic
 */


/* dice::bf::ai::BBPChange::createPlan(dice::bf::ai::Bot*) */

void dice::bf::ai::BBPChange::createPlan(Bot *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  bool bVar7;
  BAPATrigger *pBVar37;
  BAPATrigger *pBVar38;
  BAPICTurnLock *pBVar39;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong uVar8;
  char cVar30;
  int iVar15;
  int *piVar16;
  BAPContext *pBVar17;
  BAPCombinerParallel *pBVar18;
  undefined4 *puVar19;
  undefined8 uVar9;
  BAPCombinerSerial *pBVar20;
  ulonglong uVar10;
  Pos3 *pPVar21;
  Pos3 *pPVar22;
  undefined8 *puVar23;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *pBVar24;
  BAPConAnd *pBVar25;
  float *pfVar26;
  float *pfVar27;
  BAPConOr *pBVar28;
  BAPConAnd *this;
  int *piVar29;
  BotMain *pBVar40;
  Bot *pBVar32;
  undefined8 uVar31;
  BAPCondition *in_r7;
  ulonglong in_r8;
  MemoryPool *this_00;
  ulonglong uVar33;
  BAPAMoveToObjectFinding *pBVar41;
  BAPAMoveToFinding *pBVar42;
  double dVar34;
  double dVar35;
  double dVar36;
  float local_2580;
  float local_257c;
  undefined8 local_2578;
  float local_2570;
  float local_256c;
  float local_2568;
  float local_2564;
  float local_2560;
  float local_255c;
  undefined8 local_2558;
  float local_2550;
  float local_254c;
  float local_2548;
  float local_2544;
  undefined4 local_2540;
  float local_253c;
  Pos3 aPStack_2538 [12];
  Pos3 aPStack_252c [12];
  undefined4 local_2520;
  undefined4 local_251c;
  undefined4 local_2518;
  undefined4 local_2514;
  undefined4 local_2510;
  undefined4 local_250c;
  undefined4 local_2508;
  undefined4 local_2504;
  undefined4 local_2500;
  float local_24fc;
  float local_24f8;
  float local_24f4;
  undefined4 local_24f0;
  undefined4 local_24ec;
  undefined4 local_24e8;
  string asStack_24e4 [12];
  string asStack_24d8 [12];
  string asStack_24cc [12];
  string asStack_24c0 [12];
  string asStack_24b4 [12];
  string asStack_24a8 [12];
  string asStack_249c [12];
  string asStack_2490 [12];
  string asStack_2484 [12];
  string asStack_2478 [12];
  string asStack_246c [12];
  string asStack_2460 [12];
  string asStack_2454 [12];
  string asStack_2448 [12];
  string asStack_243c [12];
  string asStack_2430 [12];
  string asStack_2424 [12];
  string asStack_2418 [12];
  string asStack_240c [12];
  string asStack_2400 [12];
  string asStack_23f4 [12];
  string asStack_23e8 [12];
  string asStack_23dc [12];
  string asStack_23d0 [12];
  string asStack_23c4 [12];
  string asStack_23b8 [12];
  string asStack_23ac [12];
  string asStack_23a0 [12];
  string asStack_2394 [12];
  string asStack_2388 [12];
  string asStack_237c [12];
  string asStack_2370 [12];
  string asStack_2364 [12];
  string asStack_2358 [12];
  string asStack_234c [12];
  string asStack_2340 [12];
  string asStack_2334 [12];
  string asStack_2328 [12];
  string asStack_231c [12];
  string asStack_2310 [12];
  string asStack_2304 [12];
  string asStack_22f8 [12];
  string asStack_22ec [12];
  string asStack_22e0 [12];
  string asStack_22d4 [12];
  string asStack_22c8 [12];
  string asStack_22bc [12];
  string asStack_22b0 [12];
  string asStack_22a4 [12];
  string asStack_2298 [12];
  string asStack_228c [12];
  string asStack_2280 [12];
  string asStack_2274 [12];
  string asStack_2268 [12];
  string asStack_225c [12];
  string asStack_2250 [12];
  string asStack_2244 [12];
  string asStack_2238 [12];
  string asStack_222c [12];
  string asStack_2220 [12];
  string asStack_2214 [12];
  string asStack_2208 [12];
  string asStack_21fc [12];
  string asStack_21f0 [12];
  string asStack_21e4 [12];
  string asStack_21d8 [12];
  string asStack_21cc [12];
  string asStack_21c0 [12];
  string asStack_21b4 [12];
  string asStack_21a8 [12];
  string asStack_219c [12];
  string asStack_2190 [12];
  string asStack_2184 [12];
  string asStack_2178 [12];
  string asStack_216c [12];
  string asStack_2160 [12];
  string asStack_2154 [12];
  string asStack_2148 [12];
  string asStack_213c [12];
  string asStack_2130 [12];
  string asStack_2124 [12];
  string asStack_2118 [12];
  string asStack_210c [12];
  string asStack_2100 [12];
  string asStack_20f4 [12];
  string asStack_20e8 [12];
  string asStack_20dc [12];
  string asStack_20d0 [12];
  string asStack_20c4 [12];
  string asStack_20b8 [12];
  string asStack_20ac [12];
  string asStack_20a0 [12];
  string asStack_2094 [12];
  string asStack_2088 [12];
  string asStack_207c [12];
  string asStack_2070 [12];
  string asStack_2064 [12];
  string asStack_2058 [12];
  string asStack_204c [12];
  string asStack_2040 [12];
  string asStack_2034 [12];
  string asStack_2028 [12];
  string asStack_201c [12];
  string asStack_2010 [12];
  string asStack_2004 [12];
  string asStack_1ff8 [16];
  Debug aDStack_1fe8 [32];
  ostream aoStack_1fc8 [120];
  Debug aDStack_1f50 [32];
  ostream aoStack_1f30 [120];
  Debug aDStack_1eb8 [32];
  ostream aoStack_1e98 [120];
  Debug aDStack_1e20 [32];
  ostream aoStack_1e00 [120];
  Debug aDStack_1d88 [32];
  ostream aoStack_1d68 [120];
  Debug aDStack_1cf0 [32];
  ostream aoStack_1cd0 [120];
  Debug aDStack_1c58 [32];
  ostream aoStack_1c38 [120];
  Debug aDStack_1bc0 [32];
  ostream aoStack_1ba0 [120];
  Debug aDStack_1b28 [32];
  ostream aoStack_1b08 [120];
  Debug aDStack_1a90 [32];
  ostream aoStack_1a70 [120];
  Debug aDStack_19f8 [32];
  ostream aoStack_19d8 [120];
  Debug aDStack_1960 [32];
  ostream aoStack_1940 [120];
  Debug aDStack_18c8 [32];
  ostream aoStack_18a8 [120];
  Debug aDStack_1830 [32];
  ostream aoStack_1810 [120];
  Debug aDStack_1798 [32];
  ostream aoStack_1778 [120];
  Debug aDStack_1700 [32];
  ostream aoStack_16e0 [120];
  Debug aDStack_1668 [32];
  ostream aoStack_1648 [120];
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
  ostream aoStack_e8 [232];
  
  iVar11 = FUN_007a44cc(param_1);
  pBVar32 = SUB84(_pBVar40,0);
  this_00 = (MemoryPool *)&BAPConTrue::s_pool;
  iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
  iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
  if (*(char *)(*(int *)(iVar11 + 4) + iVar13) != '\0') {
    uVar14 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
    bVar6 = true;
    if (((ulonglong)(LZCOUNT(uVar14) << 0x20) >> 0x25 == 0) &&
       (iVar13 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40),
       *(int *)(iVar13 + 0x10) == *(int *)(iVar11 + 8))) {
      bVar6 = false;
    }
    bVar7 = true;
    if ((!bVar6) &&
       (iVar13 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40),
       *(int *)(*(int *)(iVar11 + 0xc) + iVar12 * 4) == *(int *)(iVar13 + 0x18))) {
      bVar7 = false;
    }
    if (!bVar7) {
      uVar8 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
      goto LAB_0067e290;
    }
  }
  iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
  if (*(char *)(*(int *)(iVar11 + 4) + iVar12) == '\0') {
    iVar11 = (**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar40);
    if (iVar11 != 0) {
      piVar29 = (int *)(**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar40);
      (**(code **)(*piVar29 + 0xc))();
    }
    pBVar17 = (BAPContext *)(**(code **)(*(int *)pBVar32 + 0x144))((undefined8)_pBVar40);
    BAPContext::clear(pBVar17);
    iVar11 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
    if (iVar11 != 0) {
      piVar29 = (int *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
      if (piVar29 != (int *)0x0) {
        (**(code **)(*piVar29 + 8))();
      }
      (**(code **)(*(int *)pBVar32 + 100))((undefined8)_pBVar40,0);
    }
    uVar8 = 0;
  }
  else {
    BotMain::resetAllControls(_pBVar40,1,1,1);
    uVar8 = (**(code **)(*(int *)pBVar32 + 0xd0))((undefined8)_pBVar40);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar5;
    }
    piVar29 = (int *)uVar8;
    if (uVar8 == 0xffffffffffffffdc) {
      iVar12 = 0;
      iVar13 = 0;
    }
    else {
      iVar12 = piVar29[0xb];
      iVar13 = piVar29[0xe];
    }
    piVar1 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
    iVar13 = (**(code **)(*piVar1 + 0x98))(piVar1,5);
    (**(code **)(**(int **)(iVar13 + 8) + 0x18))();
    iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
    uVar4 = *(uint *)(*(int *)(iVar11 + 0xc) + iVar13 * 4);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
       uVar4 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      uVar33 = 0;
    }
    else {
      uVar33 = (ulonglong)*puVar5;
    }
    piVar1 = (int *)uVar33;
    if (uVar33 == 0xffffffffffffffdc) {
      piVar16 = (int *)0x0;
      iVar13 = 0;
    }
    else {
      piVar16 = (int *)piVar1[9];
      iVar13 = piVar1[0xc];
    }
    cVar30 = (**(code **)(*(int *)piVar1[8] + 0x6c))();
    if (cVar30 == '\0') {
      uVar9 = (**(code **)(*(int *)pBVar32 + 0xd8))((undefined8)_pBVar40);
      iVar15 = (**(code **)(*(int *)piVar1[8] + 0x8c))();
      if (iVar15 == 0) {
        uVar10 = 0xffffffffffffffff;
      }
      else {
        piVar16 = (int *)(**(code **)(*(int *)piVar1[8] + 0x8c))();
        uVar10 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar9);
      }
      if (((uVar10 & 0xffff) == 0) ||
         (puVar5 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
        uVar10 = 0;
      }
      else {
        uVar10 = (ulonglong)*puVar5;
      }
      if (uVar10 == 0xffffffffffffffdc) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = *(int **)((int)uVar10 + 0x24);
      }
      (**(code **)(*piVar16 + 0x28))();
    }
    else {
      (**(code **)(*piVar16 + 0x28))(piVar16);
    }
    dVar36 = 12.5;
    _pBVar41 = (BAPAMoveToObjectFinding *)0x4019000000000000;
    iVar15 = (**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar40);
    if (iVar15 != 0) {
      piVar16 = (int *)(**(code **)(*(int *)pBVar32 + 0x140))((undefined8)_pBVar40);
      (**(code **)(*piVar16 + 0xc))();
    }
    iVar15 = (**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
    if (iVar15 != 0) {
      piVar16 = (int *)(**(code **)(*(int *)pBVar32 + 0x60))((undefined8)_pBVar40);
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 8))();
      }
      (**(code **)(*(int *)pBVar32 + 100))((undefined8)_pBVar40,0);
    }
    pBVar17 = (BAPContext *)(**(code **)(*(int *)pBVar32 + 0x144))((undefined8)_pBVar40);
    BAPContext::clear(pBVar17);
    if (uVar8 == 0) {
      uVar8 = 0;
    }
    else if ((piVar29[1] & 0x400000U) == 0) {
      iVar15 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
      if (*(char *)(*(int *)(iVar11 + 0x10) + iVar15) == '\0') {
        if ((piVar29[4] & 4U) == 0) {
          pBVar18 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
          if (pBVar18 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_2454,"");
            std::string::string(asStack_2448,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1c58,4,asStack_2454,0,asStack_2448);
            std::operator<<(aoStack_1c38,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1c58);
            std::string::~string(asStack_2448);
            std::string::~string(asStack_2454);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(iVar11 + 8));
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPICChangeVehicle::s_pool,0x18);
          if (uVar8 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPICChangeVehicle::BAPICChangeVehicle
                      ((BAPICChangeVehicle *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_243c,"");
            std::string::string(asStack_2430,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1bc0,4,asStack_243c,0,asStack_2430);
            std::operator<<(aoStack_1ba0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1bc0);
            std::string::~string(asStack_2430);
            std::string::~string(asStack_243c);
          }
          (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar8);
          _pBVar37 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
          if (_pBVar37 != (BAPATrigger *)0x0) {
            puVar19 = (undefined4 *)MemoryPool::allocate(this_00,8);
            if (puVar19 != (undefined4 *)0x0) {
              puVar19[1] = 0;
              *puVar19 = &PTR_evaluate_009724e8;
            }
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (uVar8 != 0) {
              ((undefined4 *)uVar8)[1] = 0;
              *(undefined4 *)uVar8 = &PTR_evaluate_00972518;
            }
            uVar14 = *(undefined4 *)(iVar11 + 8);
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_2424,"");
              std::string::string(asStack_2418,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1b28,4,asStack_2424,0,asStack_2418);
              std::operator<<(aoStack_1b08,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1b28);
              std::string::~string(asStack_2418);
              std::string::~string(asStack_2424);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_240c,"");
              std::string::string(asStack_2400,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1a90,4,asStack_240c,0,asStack_2400);
              std::operator<<(aoStack_1a70,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1a90);
              std::string::~string(asStack_2400);
              std::string::~string(asStack_240c);
            }
            BAPATrigger::BAPATrigger(_pBVar37,10,puVar19,uVar8,0,0x400,uVar14);
          }
          if (((ulonglong)_pBVar37 & 0xffffffff) == 0) {
            std::string::string(asStack_23f4,"");
            std::string::string(asStack_23e8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_19f8,4,asStack_23f4,0,asStack_23e8);
            std::operator<<(aoStack_19d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_19f8);
            std::string::~string(asStack_23e8);
            std::string::~string(asStack_23f4);
          }
          (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,(undefined8)_pBVar37);
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPIWChange::s_pool,0x1c);
          if (uVar8 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPIWChange::BAPIWChange
                      ((BAPIWChange *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                       (BAPStatement *)pBVar18,*(int *)(iVar11 + 8));
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_23dc,"");
            std::string::string(asStack_23d0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1960,4,asStack_23dc,0,asStack_23d0);
            std::operator<<(aoStack_1940,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1960);
            std::string::~string(asStack_23d0);
            std::string::~string(asStack_23dc);
          }
          *(int *)((int)uVar8 + 4) = iVar11;
        }
        else {
          pBVar20 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
          if (pBVar20 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_23c4,"");
            std::string::string(asStack_23b8,"");
            in_r7 = (BAPCondition *)asStack_23b8;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_18c8,4,asStack_23c4,0);
            std::operator<<(aoStack_18a8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_18c8);
            std::string::~string(asStack_23b8);
            std::string::~string(asStack_23c4);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(pBVar20,*(int *)(iVar11 + 8));
          }
          puVar19 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
          local_250c = puVar19[2];
          local_2510 = puVar19[1];
          local_2514 = *puVar19;
          puVar19 = (undefined4 *)(**(code **)(*piVar29 + 0x1c))(uVar8);
          local_2518 = puVar19[2];
          local_251c = puVar19[1];
          local_2520 = *puVar19;
          dVar36 = (double)ref2::distXZ((Vec3 *)&local_2520,(Vec3 *)&local_2514);
          dVar36 = (double)(float)(dVar36 - 5.0);
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
          if (uVar8 != 0) {
            iVar15 = (**(code **)(*piVar1 + 0x1c))(uVar33);
            dVar34 = (double)*(float *)(iVar15 + 8);
            puVar19 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
            local_2540 = *puVar19;
            local_253c = (float)dVar34;
            BAPConPosition::BAPConPosition
                      ((BAPConPosition *)uVar8,(Pos2 *)&local_2540,(float)dVar36);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_23ac,"");
            std::string::string(asStack_23a0,"");
            in_r7 = (BAPCondition *)asStack_23a0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1830,4,asStack_23ac,0);
            std::operator<<(aoStack_1810,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1830);
            std::string::~string(asStack_23a0);
            std::string::~string(asStack_23ac);
          }
          piVar16 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
          iVar13 = (**(code **)(*piVar16 + 0x98))(piVar16,3);
          if (*(char *)(*(int *)(iVar13 + 8) + 0x15) == '\0') {
            if ((piVar29[1] & 0x10U) == 0) {
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
              if (uVar10 != 0) {
                piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
                iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
                piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
                dVar34 = (double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
                iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
                dVar36 = (double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
                uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                if (uVar8 != 0) {
                  iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
                  BAPConObjectMoved::BAPConObjectMoved
                            ((BAPConObjectMoved *)uVar8,
                             *(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),10.0);
                }
                if ((uVar8 & 0xffffffff) == 0) {
                  std::string::string(asStack_237c,"");
                  std::string::string(asStack_2370,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_1700,4,asStack_237c,0,asStack_2370);
                  std::operator<<(aoStack_16e0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1700);
                  std::string::~string(asStack_2370);
                  std::string::~string(asStack_237c);
                }
                iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          ((BAPAMoveToObjectFinding *)0x3fe0000000000000,dVar34,
                           (double)(float)(dVar36 * 0.5),0,uVar10,(undefined8)_pBVar40,
                           *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
              }
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_2364,"");
                std::string::string(asStack_2358,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_1668,4,asStack_2364,0,asStack_2358);
                std::operator<<(aoStack_1648,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1668);
                std::string::~string(asStack_2358);
                std::string::~string(asStack_2364);
              }
            }
            else {
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPAMoveTo3dObject::s_pool,0x7c);
              if (uVar10 != 0) {
                piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
                iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
                piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
                dVar36 = (double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
                iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
                iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
                BAPAMoveTo3dObject::BAPAMoveTo3dObject
                          ((BAPAMoveTo3dObject *)uVar10,
                           *(uint *)(*(uint *)(iVar11 + 0xc) + iVar13 * 4),0.5,(float)dVar36,
                           *(float *)(*(BAPCondition **)(iVar12 + 0x14) + 8) * 0.5,25.0,
                           *(BAPCondition **)(iVar12 + 0x14),(ulonglong)*(uint *)(iVar11 + 0xc),
                           iVar13 * 4);
              }
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_2394,"");
                std::string::string(asStack_2388,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_1798,4,asStack_2394,0,asStack_2388);
                std::operator<<(aoStack_1778,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1798);
                std::string::~string(asStack_2388);
                std::string::~string(asStack_2394);
              }
            }
          }
          else if ((piVar29[1] & 0x10U) == 0) {
            local_2580 = 0.0;
            local_257c = 0.0;
            local_2578 = 0;
            local_2570 = 0.0;
            local_256c = 0.0;
            local_2568 = 0.0;
            local_2564 = 0.0;
            pPVar21 = (Pos3 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
            puVar23 = (undefined8 *)ref2::pos3ToPos2XZ(pPVar21,(Pos2 *)&local_2580);
            local_2578 = *puVar23;
            iVar13 = (**(code **)(*piVar1 + 0x28))(uVar33);
            local_2508 = *(undefined4 *)(iVar13 + 0x20);
            local_2504 = *(undefined4 *)(iVar13 + 0x24);
            local_2500 = *(undefined4 *)(iVar13 + 0x28);
            pBVar24 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                      ref2::vec3ToVec2XZ((Vec3 *)&local_2508,(Vec2 *)&local_2568);
            dVar36 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                             getMagnitudeSqr(pBVar24);
            dVar34 = (double)ref2::abs((float)(dVar36 - 1.0));
            if (1.1920928955078125e-07 <= dVar34) {
              dVar34 = (double)ref2::abs((float)dVar36);
              if (1.4210854715202004e-14 <= dVar34) {
                dVar36 = (double)ref2::sqrt((float)dVar36);
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                          (pBVar24,(float)(1.0 / dVar36));
              }
              else {
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set(pBVar24,0.0,0.0);
              }
            }
            local_2568 = -local_2568 * 12.0;
            local_2564 = -local_2564 * 12.0;
            local_2578 = CONCAT44(local_2578._0_4_ + local_2568,local_2578._4_4_ + local_2564);
            piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
            (**(code **)(*IAIPathfinding::instance + 0x54))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar13 + 0x14) + 4),
                       &local_2580,&local_2578,&local_2570);
            ref2::pos2ToPos3XZ((Pos2 *)&local_2570,aPStack_2538);
            pBVar25 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
            if (pBVar25 == (BAPConAnd *)0x0) {
              std::string::string(asStack_2334,"");
              std::string::string(asStack_2328,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1538,4,asStack_2334,0,asStack_2328);
              std::operator<<(aoStack_1518,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1538);
              std::string::~string(asStack_2328);
              std::string::~string(asStack_2334);
            }
            else {
              BAPConAnd::BAPConAnd(pBVar25);
            }
            (**(code **)(*(int *)pBVar25 + 0x10))(pBVar25,uVar8);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectBehind::s_pool,0x14);
            if (uVar8 != 0) {
              iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
              BAPConObjectBehind::BAPConObjectBehind
                        ((BAPConObjectBehind *)0xbfee666660000000,uVar8,
                         *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar13 * 4));
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_231c,"");
              std::string::string(asStack_2310,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_14a0,4,asStack_231c,0,asStack_2310);
              std::operator<<(aoStack_1480,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_14a0);
              std::string::~string(asStack_2310);
              std::string::~string(asStack_231c);
            }
            (**(code **)(*(int *)pBVar25 + 0x10))(pBVar25,uVar8);
            uVar10 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar10 != 0) {
              piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
              piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              _pBVar42 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
              iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar42,(double)(*(float *)(*(int *)(iVar12 + 0x14) + 8) * 0.75),0,uVar10,
                         (undefined8)_pBVar40,aPStack_2538);
            }
            if ((uVar10 & 0xffffffff) == 0) {
              std::string::string(asStack_2304,"");
              std::string::string(asStack_22f8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1408,4,asStack_2304,0,asStack_22f8);
              std::operator<<(aoStack_13e8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1408);
              std::string::~string(asStack_22f8);
              std::string::~string(asStack_2304);
            }
          }
          else {
            uVar10 = MemoryPool::allocate((MemoryPool *)&BAPAMoveTo3d::s_pool,0x70);
            if (uVar10 != 0) {
              piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
              piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              dVar36 = (double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
              iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
              pPVar21 = (Pos3 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
              pPVar22 = (Pos3 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
              BAPAMoveTo3d::BAPAMoveTo3d
                        ((BAPAMoveTo3d *)uVar10,pBVar32,pPVar22,pPVar21,(float)dVar36,
                         *(float *)(*(int *)(iVar12 + 0x14) + 8) * 0.75,in_r7,in_r8,25.0,
                         (int)(BAPConPosition *)uVar8);
            }
            if ((uVar10 & 0xffffffff) == 0) {
              std::string::string(asStack_234c,"");
              std::string::string(asStack_2340,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_15d0,4,asStack_234c,0,asStack_2340);
              std::operator<<(aoStack_15b0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_15d0);
              std::string::~string(asStack_2340);
              std::string::~string(asStack_234c);
            }
          }
          (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,uVar10);
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAUpdateVehicle::s_pool,0x14);
          if (uVar8 != 0) {
            BAPAUpdateVehicle::BAPAUpdateVehicle((BAPAUpdateVehicle *)uVar8,*(int *)(iVar11 + 8));
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_22ec,"");
            std::string::string(asStack_22e0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1370,4,asStack_22ec,0,asStack_22e0);
            std::operator<<(aoStack_1350,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1370);
            std::string::~string(asStack_22e0);
            std::string::~string(asStack_22ec);
          }
          uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectEnemyOccupied::s_pool,0xc);
          if (uVar33 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                      ((BAPConObjectEnemyOccupied *)uVar33,
                       *(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
          }
          if ((uVar33 & 0xffffffff) == 0) {
            std::string::string(asStack_22d4,"");
            std::string::string(asStack_22c8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_12d8,4,asStack_22d4,0,asStack_22c8);
            std::operator<<(aoStack_12b8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_12d8);
            std::string::~string(asStack_22c8);
            std::string::~string(asStack_22d4);
          }
          _pBVar37 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
          if (_pBVar37 != (BAPATrigger *)0x0) {
            puVar19 = (undefined4 *)MemoryPool::allocate(this_00,8);
            if (puVar19 != (undefined4 *)0x0) {
              puVar19[1] = 0;
              *puVar19 = &PTR_evaluate_009724e8;
            }
            uVar14 = *(undefined4 *)(iVar11 + 8);
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_22bc,"");
              std::string::string(asStack_22b0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1240,4,asStack_22bc,0,asStack_22b0);
              std::operator<<(aoStack_1220,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1240);
              std::string::~string(asStack_22b0);
              std::string::~string(asStack_22bc);
            }
            BAPATrigger::BAPATrigger(_pBVar37,10,puVar19,uVar33,0,0x400,uVar14);
          }
          if (((ulonglong)_pBVar37 & 0xffffffff) == 0) {
            std::string::string(asStack_22a4,"");
            std::string::string(asStack_2298,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_11a8,4,asStack_22a4,0,asStack_2298);
            std::operator<<(aoStack_1188,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_11a8);
            std::string::~string(asStack_2298);
            std::string::~string(asStack_22a4);
          }
          _pBVar38 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
          if (_pBVar38 != (BAPATrigger *)0x0) {
            puVar19 = (undefined4 *)MemoryPool::allocate(this_00,8);
            if (puVar19 != (undefined4 *)0x0) {
              puVar19[1] = 0;
              *puVar19 = &PTR_evaluate_009724e8;
            }
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (uVar33 != 0) {
              ((undefined4 *)uVar33)[1] = 0;
              *(undefined4 *)uVar33 = &PTR_evaluate_00972518;
            }
            uVar14 = *(undefined4 *)(iVar11 + 8);
            if (puVar19 == (undefined4 *)0x0) {
              std::string::string(asStack_228c,"");
              std::string::string(asStack_2280,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1110,4,asStack_228c,0,asStack_2280);
              std::operator<<(aoStack_10f0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1110);
              std::string::~string(asStack_2280);
              std::string::~string(asStack_228c);
            }
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_2274,"");
              std::string::string(asStack_2268,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1078,4,asStack_2274,0,asStack_2268);
              std::operator<<(aoStack_1058,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1078);
              std::string::~string(asStack_2268);
              std::string::~string(asStack_2274);
            }
            BAPATrigger::BAPATrigger(_pBVar38,0x16,puVar19,uVar33,0,0x400,uVar14);
          }
          if (((ulonglong)_pBVar38 & 0xffffffff) == 0) {
            std::string::string(asStack_225c,"");
            std::string::string(asStack_2250,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_fe0,4,asStack_225c,0,asStack_2250);
            std::operator<<(aoStack_fc0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_fe0);
            std::string::~string(asStack_2250);
            std::string::~string(asStack_225c);
          }
          _pBVar39 = (BAPICTurnLock *)
                     MemoryPool::allocate((MemoryPool *)&BAPICTurnLock::s_pool,0x18);
          if (_pBVar39 != (BAPICTurnLock *)0x0) {
            BAPICTurnLock::BAPICTurnLock(_pBVar39,1);
          }
          if (((ulonglong)_pBVar39 & 0xffffffff) == 0) {
            std::string::string(asStack_2244,"");
            std::string::string(asStack_2238,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_f48,4,asStack_2244,0,asStack_2238);
            std::operator<<(aoStack_f28,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_f48);
            std::string::~string(asStack_2238);
            std::string::~string(asStack_2244);
          }
          (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,(undefined8)_pBVar39);
          (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,(undefined8)_pBVar37);
          (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,uVar8);
          _pBVar39 = (BAPICTurnLock *)
                     MemoryPool::allocate((MemoryPool *)&BAPICTurnLock::s_pool,0x18);
          if (_pBVar39 != (BAPICTurnLock *)0x0) {
            BAPICTurnLock::BAPICTurnLock(_pBVar39,0);
          }
          if (((ulonglong)_pBVar39 & 0xffffffff) == 0) {
            std::string::string(asStack_222c,"");
            std::string::string(asStack_2220,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_eb0,4,asStack_222c,0,asStack_2220);
            std::operator<<(aoStack_e90,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_eb0);
            std::string::~string(asStack_2220);
            std::string::~string(asStack_222c);
          }
          (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,(undefined8)_pBVar39);
          pBVar18 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
          if (pBVar18 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_2214,"");
            std::string::string(asStack_2208,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_e18,4,asStack_2214,0,asStack_2208);
            std::operator<<(aoStack_df8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_e18);
            std::string::~string(asStack_2208);
            std::string::~string(asStack_2214);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(iVar11 + 8));
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPICChangeVehicle::s_pool,0x18);
          if (uVar8 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPICChangeVehicle::BAPICChangeVehicle
                      ((BAPICChangeVehicle *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_21fc,"");
            std::string::string(asStack_21f0,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_d80,4,asStack_21fc,0,asStack_21f0);
            std::operator<<(aoStack_d60,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_d80);
            std::string::~string(asStack_21f0);
            std::string::~string(asStack_21fc);
          }
          (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar8);
          (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,pBVar20);
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPIWChange::s_pool,0x1c);
          if (uVar8 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPIWChange::BAPIWChange
                      ((BAPIWChange *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                       (BAPStatement *)pBVar18,*(int *)(iVar11 + 8));
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_21e4,"");
            std::string::string(asStack_21d8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_ce8,4,asStack_21e4,0,asStack_21d8);
            std::operator<<(aoStack_cc8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_ce8);
            std::string::~string(asStack_21d8);
            std::string::~string(asStack_21e4);
          }
          *(int *)((int)uVar8 + 4) = iVar11;
        }
      }
      else {
        pBVar18 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
        if (pBVar18 == (BAPCombinerParallel *)0x0) {
          std::string::string(asStack_24e4,"");
          std::string::string(asStack_24d8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1fe8,4,asStack_24e4,0,asStack_24d8)
          ;
          std::operator<<(aoStack_1fc8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1fe8);
          std::string::~string(asStack_24d8);
          std::string::~string(asStack_24e4);
        }
        else {
          BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(iVar11 + 8));
        }
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPICChangeVehicle::s_pool,0x18);
        if (uVar8 != 0) {
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPICChangeVehicle::BAPICChangeVehicle
                    ((BAPICChangeVehicle *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
        }
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_24cc,"");
          std::string::string(asStack_24c0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f50,4,asStack_24cc,0,asStack_24c0)
          ;
          std::operator<<(aoStack_1f30,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1f50);
          std::string::~string(asStack_24c0);
          std::string::~string(asStack_24cc);
        }
        (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar8);
        _pBVar37 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
        if (_pBVar37 != (BAPATrigger *)0x0) {
          piVar29 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,3);
          uVar14 = *(undefined4 *)(*(int *)(iVar12 + 8) + 0x18);
          puVar19 = (undefined4 *)MemoryPool::allocate(this_00,8);
          if (puVar19 != (undefined4 *)0x0) {
            puVar19[1] = 0;
            *puVar19 = &PTR_evaluate_009724e8;
          }
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
          if (uVar8 != 0) {
            ((undefined4 *)uVar8)[1] = 0;
            *(undefined4 *)uVar8 = &PTR_evaluate_00972518;
          }
          piVar29 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,3);
          uVar2 = *(undefined4 *)(iVar11 + 8);
          uVar3 = *(undefined4 *)(*(int *)(iVar12 + 8) + 0x18);
          if (puVar19 == (undefined4 *)0x0) {
            std::string::string(asStack_24b4,"");
            std::string::string(asStack_24a8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1eb8,4,asStack_24b4,0,asStack_24a8);
            std::operator<<(aoStack_1e98,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1eb8);
            std::string::~string(asStack_24a8);
            std::string::~string(asStack_24b4);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_249c,"");
            std::string::string(asStack_2490,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1e20,4,asStack_249c,0,asStack_2490);
            std::operator<<(aoStack_1e00,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1e20);
            std::string::~string(asStack_2490);
            std::string::~string(asStack_249c);
          }
          uVar31 = 1;
          uVar9 = FUN_007a4828(0,1,uVar3);
          BAPATrigger::BAPATrigger(_pBVar37,uVar14,puVar19,uVar8,uVar9,uVar31,uVar2);
        }
        if (((ulonglong)_pBVar37 & 0xffffffff) == 0) {
          std::string::string(asStack_2484,"");
          std::string::string(asStack_2478,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d88,4,asStack_2484,0,asStack_2478)
          ;
          std::operator<<(aoStack_1d68,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1d88);
          std::string::~string(asStack_2478);
          std::string::~string(asStack_2484);
        }
        (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,(undefined8)_pBVar37);
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPIWChange::s_pool,0x1c);
        if (uVar8 != 0) {
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPIWChange::BAPIWChange
                    ((BAPIWChange *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                     (BAPStatement *)pBVar18,*(int *)(iVar11 + 8));
        }
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_246c,"");
          std::string::string(asStack_2460,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1cf0,4,asStack_246c,0,asStack_2460)
          ;
          std::operator<<(aoStack_1cd0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1cf0);
          std::string::~string(asStack_2460);
          std::string::~string(asStack_246c);
        }
        *(int *)((int)uVar8 + 4) = iVar11;
      }
    }
    else {
      pBVar18 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
      if (pBVar18 != (BAPCombinerParallel *)0x0) {
        BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(undefined4 *)(iVar11 + 8),0);
      }
      if (((ulonglong)pBVar18 & 0xffffffff) == 0) {
        std::string::string(asStack_21cc,"");
        std::string::string(asStack_21c0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c50,4,asStack_21cc,0,asStack_21c0);
        std::operator<<(aoStack_c30,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_c50);
        std::string::~string(asStack_21c0);
        std::string::~string(asStack_21cc);
      }
      piVar16 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
      iVar13 = (**(code **)(*piVar16 + 0x98))(piVar16,3);
      cVar30 = *(char *)(*(int *)(iVar13 + 8) + 0x15);
      pfVar26 = (float *)(**(code **)(*piVar1 + 0x1c))(uVar33);
      pfVar27 = (float *)(**(code **)(*piVar29 + 0x1c))(uVar8);
      local_24f8 = pfVar26[1] - pfVar27[1];
      local_24fc = *pfVar26 - *pfVar27;
      local_24f4 = pfVar26[2] - pfVar27[2];
      if ((local_24f4 * local_24f4 + local_24fc * local_24fc + local_24f8 * local_24f8 <=
           (float)(dVar36 * dVar36)) || (cVar30 != '\0')) {
        if (cVar30 != '\0') {
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectOccupied::s_pool,0xc);
          if (uVar8 != 0) {
            iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPConObjectOccupied::BAPConObjectOccupied
                      ((BAPConObjectOccupied *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar13 * 4))
            ;
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_213c,"");
            std::string::string(asStack_2130,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_8c0,4,asStack_213c,0,asStack_2130);
            std::operator<<(aoStack_8a0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_8c0);
            std::string::~string(asStack_2130);
            std::string::~string(asStack_213c);
          }
          uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConObjectEnemyOccupied::s_pool,0xc);
          if (uVar10 != 0) {
            iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                      ((BAPConObjectEnemyOccupied *)uVar10,
                       *(uint *)(*(int *)(iVar11 + 0xc) + iVar13 * 4));
          }
          if ((uVar10 & 0xffffffff) == 0) {
            std::string::string(asStack_2124,"");
            std::string::string(asStack_2118,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_828,4,asStack_2124,0,asStack_2118);
            std::operator<<(aoStack_808,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_828);
            std::string::~string(asStack_2118);
            std::string::~string(asStack_2124);
          }
          pBVar28 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
          if (pBVar28 == (BAPConOr *)0x0) {
            std::string::string(asStack_210c,"");
            std::string::string(asStack_2100,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_790,4,asStack_210c,0,asStack_2100);
            std::operator<<(aoStack_770,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_790);
            std::string::~string(asStack_2100);
            std::string::~string(asStack_210c);
          }
          else {
            BAPConOr::BAPConOr(pBVar28);
          }
          (**(code **)(*(int *)pBVar28 + 0x10))(pBVar28,uVar8);
          (**(code **)(*(int *)pBVar28 + 0x10))(pBVar28,uVar10);
          local_2560 = 0.0;
          local_255c = 0.0;
          local_2558 = 0;
          local_2550 = 0.0;
          local_254c = 0.0;
          local_2548 = 0.0;
          local_2544 = 0.0;
          pPVar21 = (Pos3 *)(**(code **)(*piVar1 + 0x1c))(uVar33);
          puVar23 = (undefined8 *)ref2::pos3ToPos2XZ(pPVar21,(Pos2 *)&local_2560);
          local_2558 = *puVar23;
          iVar13 = (**(code **)(*piVar1 + 0x28))(uVar33);
          local_24f0 = *(undefined4 *)(iVar13 + 0x20);
          local_24ec = *(undefined4 *)(iVar13 + 0x24);
          local_24e8 = *(undefined4 *)(iVar13 + 0x28);
          pBVar24 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                    ref2::vec3ToVec2XZ((Vec3 *)&local_24f0,(Vec2 *)&local_2548);
          dVar34 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                           getMagnitudeSqr(pBVar24);
          dVar35 = (double)ref2::abs((float)(dVar34 - 1.0));
          if (1.1920928955078125e-07 <= dVar35) {
            dVar35 = (double)ref2::abs((float)dVar34);
            if (1.4210854715202004e-14 <= dVar35) {
              dVar34 = (double)ref2::sqrt((float)dVar34);
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                        (pBVar24,(float)(1.0 / dVar34));
            }
            else {
              ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set(pBVar24,0.0,0.0);
            }
          }
          local_2548 = -local_2548 * 12.0;
          local_2544 = -local_2544 * 12.0;
          local_2558 = CONCAT44(local_2558._0_4_ + local_2548,local_2558._4_4_ + local_2544);
          piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
          (**(code **)(*IAIPathfinding::instance + 0x54))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar13 + 0x14) + 4),
                     &local_2558,&local_2560,&local_2550);
          ref2::pos2ToPos3XZ((Pos2 *)&local_2550,aPStack_252c);
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
          if (uVar8 != 0) {
            piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
            piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            _pBVar42 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
            iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar42,(double)(*(float *)(*(int *)(iVar12 + 0x14) + 8) * 0.75),
                       0x3fe0000000000000,uVar8,(undefined8)_pBVar40,aPStack_252c);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_20f4,"");
            std::string::string(asStack_20e8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_6f8,4,asStack_20f4,0,asStack_20e8);
            std::operator<<(aoStack_6d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_6f8);
            std::string::~string(asStack_20e8);
            std::string::~string(asStack_20f4);
          }
          (**(code **)(*SUB84(pBVar18,0) + 0x1c))((undefined8)pBVar18,uVar8);
        }
      }
      else {
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectOccupied::s_pool,0xc);
        if (uVar8 != 0) {
          iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPConObjectOccupied::BAPConObjectOccupied
                    ((BAPConObjectOccupied *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar13 * 4));
        }
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_21b4,"");
          std::string::string(asStack_21a8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_bb8,4,asStack_21b4,0,asStack_21a8);
          std::operator<<(aoStack_b98,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_bb8);
          std::string::~string(asStack_21a8);
          std::string::~string(asStack_21b4);
        }
        uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectEnemyOccupied::s_pool,0xc);
        if (uVar33 != 0) {
          iVar13 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                    ((BAPConObjectEnemyOccupied *)uVar33,
                     *(uint *)(*(int *)(iVar11 + 0xc) + iVar13 * 4));
        }
        if ((uVar33 & 0xffffffff) == 0) {
          std::string::string(asStack_219c,"");
          std::string::string(asStack_2190,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b20,4,asStack_219c,0,asStack_2190);
          std::operator<<(aoStack_b00,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_b20);
          std::string::~string(asStack_2190);
          std::string::~string(asStack_219c);
        }
        pBVar28 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
        if (pBVar28 == (BAPConOr *)0x0) {
          std::string::string(asStack_2184,"");
          std::string::string(asStack_2178,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a88,4,asStack_2184,0,asStack_2178);
          std::operator<<(aoStack_a68,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_a88);
          std::string::~string(asStack_2178);
          std::string::~string(asStack_2184);
        }
        else {
          BAPConOr::BAPConOr(pBVar28);
        }
        (**(code **)(*(int *)pBVar28 + 0x10))(pBVar28,uVar8);
        (**(code **)(*(int *)pBVar28 + 0x10))(pBVar28,uVar33);
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
        if (uVar8 != 0) {
          piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          iVar13 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
          piVar29 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          dVar34 = (double)*(float *)(*(int *)(iVar13 + 0x14) + 8);
          iVar12 = (**(code **)(*piVar29 + 0x98))(piVar29,2);
          dVar35 = (double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
          uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
          if (uVar33 != 0) {
            iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
            BAPConObjectMoved::BAPConObjectMoved
                      ((BAPConObjectMoved *)uVar33,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                       5.0);
          }
          if ((uVar33 & 0xffffffff) == 0) {
            std::string::string(asStack_216c,"");
            std::string::string(asStack_2160,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_9f0,4,asStack_216c,0,asStack_2160);
            std::operator<<(aoStack_9d0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_9f0);
            std::string::~string(asStack_2160);
            std::string::~string(asStack_216c);
          }
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                    (_pBVar41,dVar34,(double)(float)(dVar35 * 0.5),0,uVar8,(undefined8)_pBVar40,
                     *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
        }
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_2154,"");
          std::string::string(asStack_2148,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_958,4,asStack_2154,0,asStack_2148);
          std::operator<<(aoStack_938,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_958);
          std::string::~string(asStack_2148);
          std::string::~string(asStack_2154);
        }
        (**(code **)(*SUB84(pBVar18,0) + 0x1c))((undefined8)pBVar18,uVar8);
      }
      pBVar25 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
      if (pBVar25 == (BAPConAnd *)0x0) {
        std::string::string(asStack_20dc,"");
        std::string::string(asStack_20d0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_660,4,asStack_20dc,0,asStack_20d0);
        std::operator<<(aoStack_640,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_660);
        std::string::~string(asStack_20d0);
        std::string::~string(asStack_20dc);
      }
      else {
        iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
        BAPConObjectDistance::BAPConObjectDistance
                  ((BAPConObjectDistance *)(double)(float)(dVar36 * 0.9900000095367432),pBVar25,
                   *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
      }
      if (cVar30 != '\0') {
        this = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
        if (this == (BAPConAnd *)0x0) {
          std::string::string(asStack_20c4,"");
          std::string::string(asStack_20b8,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5c8,4,asStack_20c4,0,asStack_20b8);
          std::operator<<(aoStack_5a8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_5c8);
          std::string::~string(asStack_20b8);
          std::string::~string(asStack_20c4);
        }
        else {
          BAPConAnd::BAPConAnd(this);
        }
        (**(code **)(*(int *)this + 0x10))(this,pBVar25);
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectBehind::s_pool,0x14);
        if (uVar8 != 0) {
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPConObjectBehind::BAPConObjectBehind
                    ((BAPConObjectBehind *)0xbfe99999a0000000,uVar8,
                     *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
        }
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_20ac,"");
          std::string::string(asStack_20a0,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_530,4,asStack_20ac,0,asStack_20a0);
          std::operator<<(aoStack_510,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_530);
          std::string::~string(asStack_20a0);
          std::string::~string(asStack_20ac);
        }
        (**(code **)(*(int *)this + 0x10))(this,uVar8);
        pBVar25 = this;
      }
      _pBVar37 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
      if (_pBVar37 != (BAPATrigger *)0x0) {
        uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectOccupied::s_pool,0xc);
        if (uVar8 != 0) {
          iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
          BAPConObjectOccupied::BAPConObjectOccupied
                    ((BAPConObjectOccupied *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
        }
        uVar14 = *(undefined4 *)(iVar11 + 8);
        if ((uVar8 & 0xffffffff) == 0) {
          std::string::string(asStack_2094,"");
          std::string::string(asStack_2088,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_498,4,asStack_2094,0,asStack_2088);
          std::operator<<(aoStack_478,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_498);
          std::string::~string(asStack_2088);
          std::string::~string(asStack_2094);
        }
        BAPATrigger::BAPATrigger(_pBVar37,10,pBVar25,uVar8,0,0x400,uVar14);
      }
      if (((ulonglong)_pBVar37 & 0xffffffff) == 0) {
        std::string::string(asStack_207c,"");
        std::string::string(asStack_2070,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_400,4,asStack_207c,0,asStack_2070);
        std::operator<<(aoStack_3e0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_400);
        std::string::~string(asStack_2070);
        std::string::~string(asStack_207c);
      }
      uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAUpdateVehicle::s_pool,0x14);
      if (uVar8 != 0) {
        BAPAUpdateVehicle::BAPAUpdateVehicle((BAPAUpdateVehicle *)uVar8,*(int *)(iVar11 + 8));
      }
      if ((uVar8 & 0xffffffff) == 0) {
        std::string::string(asStack_2064,"");
        std::string::string(asStack_2058,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_368,4,asStack_2064,0,asStack_2058);
        std::operator<<(aoStack_348,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_368);
        std::string::~string(asStack_2058);
        std::string::~string(asStack_2064);
      }
      (**(code **)(*SUB84(pBVar18,0) + 0x1c))((undefined8)pBVar18,(undefined8)_pBVar37);
      pBVar20 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
      if (pBVar20 == (BAPCombinerSerial *)0x0) {
        std::string::string(asStack_204c,"");
        std::string::string(asStack_2040,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2d0,4,asStack_204c,0,asStack_2040);
        std::operator<<(aoStack_2b0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2d0);
        std::string::~string(asStack_2040);
        std::string::~string(asStack_204c);
      }
      else {
        BAPCombinerSerial::BAPCombinerSerial(pBVar20,*(int *)(iVar11 + 8));
      }
      (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,(undefined8)pBVar18);
      (**(code **)(*(int *)pBVar20 + 0x1c))(pBVar20,uVar8);
      pBVar18 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
      if (pBVar18 == (BAPCombinerParallel *)0x0) {
        std::string::string(asStack_2034,"");
        std::string::string(asStack_2028,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_238,4,asStack_2034,0,asStack_2028);
        std::operator<<(aoStack_218,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_238);
        std::string::~string(asStack_2028);
        std::string::~string(asStack_2034);
      }
      else {
        BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(iVar11 + 8));
      }
      uVar8 = MemoryPool::allocate((MemoryPool *)&BAPICChangeVehicle::s_pool,0x18);
      if (uVar8 != 0) {
        iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
        BAPICChangeVehicle::BAPICChangeVehicle
                  ((BAPICChangeVehicle *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4));
      }
      if ((uVar8 & 0xffffffff) == 0) {
        std::string::string(asStack_201c,"");
        std::string::string(asStack_2010,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1a0,4,asStack_201c,0,asStack_2010);
        std::operator<<(aoStack_180,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_1a0);
        std::string::~string(asStack_2010);
        std::string::~string(asStack_201c);
      }
      (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,uVar8);
      (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,pBVar20);
      uVar8 = MemoryPool::allocate((MemoryPool *)&BAPIWChange::s_pool,0x1c);
      if (uVar8 != 0) {
        iVar12 = (**(code **)(*(int *)pBVar32 + 0xe0))((undefined8)_pBVar40);
        BAPIWChange::BAPIWChange
                  ((BAPIWChange *)uVar8,*(uint *)(*(int *)(iVar11 + 0xc) + iVar12 * 4),
                   (BAPStatement *)pBVar18,*(int *)(iVar11 + 8));
      }
      if ((uVar8 & 0xffffffff) == 0) {
        std::string::string(asStack_2004,"");
        std::string::string(asStack_1ff8,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_108,4,asStack_2004,0,asStack_1ff8);
        std::operator<<(aoStack_e8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_108);
        std::string::~string(asStack_1ff8);
        std::string::~string(asStack_2004);
      }
      *(int *)((int)uVar8 + 4) = iVar11;
    }
  }
LAB_0067e290:
  FUN_007a4518(uVar8);
  return;
}


