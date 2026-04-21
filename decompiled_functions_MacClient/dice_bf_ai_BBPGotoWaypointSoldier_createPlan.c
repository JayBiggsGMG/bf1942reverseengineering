/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPGotoWaypointSoldier::createPlan
 * Entry: 006a4fe8
 * Naming: semantic
 */


/* dice::bf::ai::BBPGotoWaypointSoldier::createPlan(dice::bf::ai::Bot*) */

ulonglong __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::createPlan(BBPGotoWaypointSoldier *this,Bot *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar6;
  ulonglong uVar3;
  char cVar15;
  int iVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  BAPContext *pBVar12;
  undefined4 *puVar13;
  ulonglong uVar4;
  BAPCombinerSerial *pBVar14;
  longlong lVar5;
  BAPAMoveToObjectFinding *pBVar19;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  BAPAMoveToObjectFinding *pBVar20;
  BAPAMoveToObjectFinding *pBVar21;
  BAPAMoveToFinding *pBVar22;
  float local_1430;
  float local_142c;
  float local_1428;
  float local_1424;
  float local_1420;
  float local_141c;
  float local_1418;
  float local_1414;
  float local_1410;
  float local_140c;
  float local_1408;
  float local_1404 [2];
  float local_13fc;
  float local_13f8 [2];
  float local_13f0;
  undefined4 local_13ec;
  undefined4 local_13e8;
  undefined4 local_13e4;
  Pos3 aPStack_13e0 [12];
  Pos3 aPStack_13d4 [12];
  float local_13c8;
  float local_13c4;
  float local_13c0;
  string asStack_13bc [12];
  string asStack_13b0 [12];
  string asStack_13a4 [12];
  string asStack_1398 [12];
  string asStack_138c [12];
  string asStack_1380 [12];
  string asStack_1374 [12];
  string asStack_1368 [12];
  string asStack_135c [12];
  string asStack_1350 [12];
  string asStack_1344 [12];
  string asStack_1338 [12];
  string asStack_132c [12];
  string asStack_1320 [12];
  string asStack_1314 [12];
  string asStack_1308 [12];
  string asStack_12fc [12];
  string asStack_12f0 [12];
  string asStack_12e4 [12];
  string asStack_12d8 [12];
  string asStack_12cc [12];
  string asStack_12c0 [12];
  string asStack_12b4 [12];
  string asStack_12a8 [12];
  string asStack_129c [12];
  string asStack_1290 [12];
  string asStack_1284 [12];
  string asStack_1278 [12];
  string asStack_126c [12];
  string asStack_1260 [12];
  string asStack_1254 [12];
  string asStack_1248 [12];
  string asStack_123c [12];
  string asStack_1230 [12];
  string asStack_1224 [12];
  string asStack_1218 [12];
  string asStack_120c [12];
  string asStack_1200 [12];
  string asStack_11f4 [12];
  string asStack_11e8 [12];
  string asStack_11dc [12];
  string asStack_11d0 [12];
  string asStack_11c4 [12];
  string asStack_11b8 [12];
  string asStack_11ac [12];
  string asStack_11a0 [12];
  string asStack_1194 [12];
  string asStack_1188 [12];
  string asStack_117c [12];
  string asStack_1170 [12];
  string asStack_1164 [12];
  string asStack_1158 [12];
  string asStack_114c [12];
  string asStack_1140 [12];
  string asStack_1134 [12];
  string asStack_1128 [16];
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
  ostream aoStack_f0 [240];
  
  puVar13 = &informationManager;
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar6) == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar8 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    return 0;
  }
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (puVar2 = (uint *)(*(int *)*puVar13 + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ulonglong)*puVar2;
  }
  cVar15 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  iVar6 = (int)uVar3;
  if ((cVar15 == '\0') ||
     (iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar7 + 0x10) != *(int *)(this + 8))) {
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
LAB_006a621c:
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar8 + 0xc))();
    }
    pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar12);
    piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    cVar15 = (**(code **)(*piVar8 + 0x18))();
    if (cVar15 == '\0') {
      if (uVar3 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar6 + 0x2c);
      }
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      if (uVar3 == 0xffffffffffffffdc) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iVar6 + 0x38);
      }
      piVar11 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
      (**(code **)(**(int **)(iVar9 + 8) + 0x18))();
      if (uVar3 == 0xffffffffffffffdc) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = *(int **)(iVar6 + 0x24);
      }
      dVar16 = (double)(**(code **)(*piVar11 + 0x28))();
      piVar11 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      _pBVar21 = (BAPAMoveToObjectFinding *)(double)(float)(dVar16 * 4.0);
      iVar6 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
      _pBVar22 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar6 + 0x14) + 8);
      iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8);
      if (iVar6 == 1) {
        local_1420 = 0.0;
        local_141c = 0.0;
        cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,aPStack_13e0);
        if (cVar15 == '\0') {
          uVar4 = 0;
        }
        else {
          ref2::pos3ToPos2XZ(aPStack_13e0,(Pos2 *)&local_1420);
          uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
          if (uVar3 != 0) {
            puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (puVar13 != (undefined4 *)0x0) {
              puVar13[1] = 0;
              *puVar13 = &PTR_evaluate_00972518;
            }
            uVar18 = (**(code **)(*piVar8 + 0x1c))(piVar8);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar22,(undefined8)_pBVar22,uVar18,uVar3,param_1,aPStack_13e0);
          }
          if ((uVar3 & 0xffffffff) == 0) {
            std::string::string(asStack_11f4,"");
            std::string::string(asStack_11e8,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_5d0,4,asStack_11f4,0,asStack_11e8);
            std::operator<<(aoStack_5b0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_5d0);
            std::string::~string(asStack_11e8);
            std::string::~string(asStack_11f4);
          }
          lVar5 = createPosePlan((Bot *)this);
          if (lVar5 == 0) {
            uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar4 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar4,aPStack_13e0,(BAPStatement *)uVar3,*(int *)(this + 8))
              ;
            }
            if ((uVar4 & 0xffffffff) == 0) {
              std::string::string(asStack_11ac,"");
              std::string::string(asStack_11a0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_408,4,asStack_11ac,0,asStack_11a0);
              std::operator<<(aoStack_3e8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_408);
              std::string::~string(asStack_11a0);
              std::string::~string(asStack_11ac);
            }
          }
          else {
            pBVar14 = (BAPCombinerSerial *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
            if (pBVar14 == (BAPCombinerSerial *)0x0) {
              std::string::string(asStack_11dc,"");
              std::string::string(asStack_11d0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_538,4,asStack_11dc,0,asStack_11d0);
              std::operator<<(aoStack_518,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_538);
              std::string::~string(asStack_11d0);
              std::string::~string(asStack_11dc);
            }
            else {
              BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
            }
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,lVar5);
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
            uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar4 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar4,aPStack_13e0,(BAPStatement *)pBVar14,
                         *(int *)(this + 8));
            }
            if ((uVar4 & 0xffffffff) == 0) {
              std::string::string(asStack_11c4,"");
              std::string::string(asStack_11b8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_4a0,4,asStack_11c4,0,asStack_11b8);
              std::operator<<(aoStack_480,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_4a0);
              std::string::~string(asStack_11b8);
              std::string::~string(asStack_11c4);
            }
          }
          *(BBPGotoWaypointSoldier **)((int)uVar4 + 4) = this;
        }
      }
      else {
        if (iVar6 < 1) {
          if (-1 < iVar6) {
            uVar1 = piVar8[2];
            if (((uVar1 & 0xffff) == 0) ||
               (puVar2 = (uint *)(*(int *)*puVar13 + ((uVar1 & 0xffff) - 1) * 8),
               uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
              uVar3 = 0;
            }
            else {
              uVar3 = (ulonglong)*puVar2;
            }
            if (uVar3 == 0) {
              return 0;
            }
            puVar13 = (undefined4 *)(**(code **)(*(int *)uVar3 + 0x1c))(uVar3);
            local_13ec = *puVar13;
            local_13e8 = puVar13[1];
            local_13e4 = puVar13[2];
            if ((*(uint *)((int)uVar3 + 0x10) & 1) != 0) {
              if (uVar3 == 0xffffffffffffffdc) {
                piVar11 = (int *)0x0;
              }
              else {
                piVar11 = *(int **)((int)uVar3 + 0x24);
              }
              dVar16 = (double)(**(code **)(*piVar11 + 0x28))();
              _pBVar21 = (BAPAMoveToObjectFinding *)(double)(float)((double)_pBVar21 + dVar16);
            }
            puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (puVar13 == (undefined4 *)0x0) {
              std::string::string(asStack_126c,"");
              std::string::string(asStack_1260,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_8c8,4,asStack_126c,0,asStack_1260);
              std::operator<<(aoStack_8a8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_8c8);
              std::string::~string(asStack_1260);
              std::string::~string(asStack_126c);
            }
            else {
              puVar13[1] = 0;
              *puVar13 = &PTR_evaluate_00972518;
            }
            uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
            if (uVar3 != 0) {
              iVar6 = piVar8[2];
              _pBVar19 = (BAPAMoveToObjectFinding *)(**(code **)(*piVar8 + 0x1c))(piVar8);
              _pBVar20 = _pBVar21;
              if ((double)_pBVar21 < (double)_pBVar19) {
                _pBVar20 = _pBVar19;
              }
              uVar4 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
              if (uVar4 != 0) {
                BAPConObjectMoved::BAPConObjectMoved
                          ((BAPConObjectMoved *)uVar4,piVar8[2],(float)(double)_pBVar21);
              }
              if ((uVar4 & 0xffffffff) == 0) {
                std::string::string(asStack_1254,"");
                std::string::string(asStack_1248,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_830,4,asStack_1254,0,asStack_1248);
                std::operator<<(aoStack_810,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_830);
                std::string::~string(asStack_1248);
                std::string::~string(asStack_1254);
              }
              BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                        (_pBVar20,(undefined8)_pBVar22,(undefined8)_pBVar22,0,uVar3,param_1,iVar6);
            }
            if ((uVar3 & 0xffffffff) == 0) {
              std::string::string(asStack_123c,"");
              std::string::string(asStack_1230,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_798,4,asStack_123c,0,asStack_1230);
              std::operator<<(aoStack_778,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_798);
              std::string::~string(asStack_1230);
              std::string::~string(asStack_123c);
            }
            pBVar14 = (BAPCombinerSerial *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
            if (pBVar14 == (BAPCombinerSerial *)0x0) {
              std::string::string(asStack_1224,"");
              std::string::string(asStack_1218,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_700,4,asStack_1224,0,asStack_1218);
              std::operator<<(aoStack_6e0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_700);
              std::string::~string(asStack_1218);
              std::string::~string(asStack_1224);
            }
            else {
              BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
            }
            lVar5 = createPosePlan((Bot *)this);
            if (lVar5 != 0) {
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14);
            }
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
            uVar3 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar3 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar3,(Pos3 *)&local_13ec,(BAPStatement *)pBVar14,
                         *(int *)(this + 8));
            }
            if ((uVar3 & 0xffffffff) == 0) {
              std::string::string(asStack_120c,"");
              std::string::string(asStack_1200,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_668,4,asStack_120c,0,asStack_1200);
              std::operator<<(aoStack_648,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_668);
              std::string::~string(asStack_1200);
              std::string::~string(asStack_120c);
            }
            *(BBPGotoWaypointSoldier **)((int)uVar3 + 4) = this;
            return uVar3;
          }
        }
        else if (iVar6 < 3) {
          local_1418 = 0.0;
          local_1414 = 0.0;
          cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,aPStack_13d4);
          if (cVar15 == '\0') {
            return 0;
          }
          ref2::pos3ToPos2XZ(aPStack_13d4,(Pos2 *)&local_1418);
          uVar3 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
          if (uVar3 != 0) {
            dVar16 = (double)(**(code **)(*piVar8 + 0x1c))(piVar8);
            if (50.0 < dVar16) {
              dVar16 = 50.0;
            }
            BAPConPosition::BAPConPosition
                      ((BAPConPosition *)uVar3,(Pos2 *)&local_1418,(float)dVar16);
          }
          if ((uVar3 & 0xffffffff) == 0) {
            std::string::string(asStack_1194,"");
            std::string::string(asStack_1188,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_370,4,asStack_1194,0,asStack_1188);
            std::operator<<(aoStack_350,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_370);
            std::string::~string(asStack_1188);
            std::string::~string(asStack_1194);
          }
          uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
          if (uVar3 != 0) {
            uVar18 = (**(code **)(*piVar8 + 0x1c))(piVar8);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (_pBVar22,(undefined8)_pBVar22,uVar18,uVar3,param_1,aPStack_13d4);
          }
          if ((uVar3 & 0xffffffff) == 0) {
            std::string::string(asStack_117c,"");
            std::string::string(asStack_1170,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2d8,4,asStack_117c,0,asStack_1170);
            std::operator<<(aoStack_2b8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2d8);
            std::string::~string(asStack_1170);
            std::string::~string(asStack_117c);
          }
          lVar5 = createPosePlan((Bot *)this);
          if (lVar5 == 0) {
            uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar4 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar4,aPStack_13d4,(BAPStatement *)uVar3,*(int *)(this + 8))
              ;
            }
            if ((uVar4 & 0xffffffff) == 0) {
              std::string::string(asStack_1134,"");
              std::string::string(asStack_1128,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_110,4,asStack_1134,0,asStack_1128);
              std::operator<<(aoStack_f0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_110);
              std::string::~string(asStack_1128);
              std::string::~string(asStack_1134);
            }
          }
          else {
            pBVar14 = (BAPCombinerSerial *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
            if (pBVar14 == (BAPCombinerSerial *)0x0) {
              std::string::string(asStack_1164,"");
              std::string::string(asStack_1158,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_240,4,asStack_1164,0,asStack_1158);
              std::operator<<(aoStack_220,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_240);
              std::string::~string(asStack_1158);
              std::string::~string(asStack_1164);
            }
            else {
              BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
            }
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,lVar5);
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
            uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
            if (uVar4 != 0) {
              BAPIWMoveTo::BAPIWMoveTo
                        ((BAPIWMoveTo *)uVar4,aPStack_13d4,(BAPStatement *)pBVar14,
                         *(int *)(this + 8));
            }
            if ((uVar4 & 0xffffffff) == 0) {
              std::string::string(asStack_114c,"");
              std::string::string(asStack_1140,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1a8,4,asStack_114c,0,asStack_1140);
              std::operator<<(aoStack_188,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1a8);
              std::string::~string(asStack_1140);
              std::string::~string(asStack_114c);
            }
          }
          *(BBPGotoWaypointSoldier **)((int)uVar4 + 4) = this;
          return uVar4;
        }
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (*(char *)(iVar7 + 4) != '\0') {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      cVar15 = (**(code **)(*piVar8 + 0x18))();
      if (cVar15 == '\0') {
        iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
        *(undefined1 *)(iVar7 + 4) = 0;
        piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar7 = (**(code **)(*piVar8 + 0x1c))();
        if (iVar7 == 1) {
          if (uVar3 == 0xffffffffffffffdc) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)(iVar6 + 0x2c);
          }
          piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
          if (uVar3 == 0xffffffffffffffdc) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(iVar6 + 0x38);
          }
          piVar11 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
          iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
          (**(code **)(**(int **)(iVar9 + 8) + 0x18))();
          if (uVar3 == 0xffffffffffffffdc) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = *(int **)(iVar6 + 0x24);
          }
          dVar16 = (double)(**(code **)(*piVar11 + 0x28))();
          piVar11 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
          _pBVar21 = (BAPAMoveToObjectFinding *)(double)(float)(dVar16 * 4.0);
          iVar6 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
          _pBVar22 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar6 + 0x14) + 8);
          iVar6 = (**(code **)(*piVar8 + 0x10))(piVar8);
          if (iVar6 == 1) {
            local_1430 = 0.0;
            local_142c = 0.0;
            cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,local_1404);
            if (cVar15 == '\0') {
              return 0;
            }
            ref2::pos3ToPos2XZ((Pos3 *)local_1404,(Pos2 *)&local_1430);
            iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            dVar16 = (double)(*(float *)(iVar6 + 0x20) - local_13fc);
            iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            local_1404[0] = *(float *)(iVar6 + 0x18) - local_1404[0];
            if (local_1404[0] * local_1404[0] + (float)(dVar16 * dVar16) <=
                (float)((double)_pBVar22 * 4.0) * (float)((double)_pBVar22 * 4.0)) {
              uVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              return uVar3;
            }
            piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))();
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0);
            iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
            if (iVar6 != 0) {
              piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
              (**(code **)(*piVar11 + 0xc))();
            }
            pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            BAPContext::clear(pBVar12);
            uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar3 != 0) {
              puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar13 != (undefined4 *)0x0) {
                puVar13[1] = 0;
                *puVar13 = &PTR_evaluate_00972518;
              }
              uVar18 = (**(code **)(*piVar8 + 0x1c))(piVar8);
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar22,(undefined8)_pBVar22,uVar18,uVar3,param_1,local_1404);
            }
            if ((uVar3 & 0xffffffff) == 0) {
              std::string::string(asStack_1344,"");
              std::string::string(asStack_1338,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_e20,4,asStack_1344,0,asStack_1338);
              std::operator<<(aoStack_e00,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_e20);
              std::string::~string(asStack_1338);
              std::string::~string(asStack_1344);
            }
            lVar5 = createPosePlan((Bot *)this);
            if (lVar5 == 0) {
              uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar4 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar4,(Pos3 *)local_1404,(BAPStatement *)uVar3,
                           *(int *)(this + 8));
              }
              if ((uVar4 & 0xffffffff) == 0) {
                std::string::string(asStack_12fc,"");
                std::string::string(asStack_12f0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_c58,4,asStack_12fc,0,asStack_12f0);
                std::operator<<(aoStack_c38,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_c58);
                std::string::~string(asStack_12f0);
                std::string::~string(asStack_12fc);
              }
            }
            else {
              pBVar14 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (pBVar14 == (BAPCombinerSerial *)0x0) {
                std::string::string(asStack_132c,"");
                std::string::string(asStack_1320,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_d88,4,asStack_132c,0,asStack_1320);
                std::operator<<(aoStack_d68,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_d88);
                std::string::~string(asStack_1320);
                std::string::~string(asStack_132c);
              }
              else {
                BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,lVar5);
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
              uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar4 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar4,(Pos3 *)local_1404,(BAPStatement *)pBVar14,
                           *(int *)(this + 8));
              }
              if ((uVar4 & 0xffffffff) == 0) {
                std::string::string(asStack_1314,"");
                std::string::string(asStack_1308,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_cf0,4,asStack_1314,0,asStack_1308);
                std::operator<<(aoStack_cd0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_cf0);
                std::string::~string(asStack_1308);
                std::string::~string(asStack_1314);
              }
            }
            *(BBPGotoWaypointSoldier **)((int)uVar4 + 4) = this;
            return uVar4;
          }
          if (iVar6 < 1) {
            if (-1 < iVar6) {
              uVar1 = piVar8[2];
              if (((uVar1 & 0xffff) == 0) ||
                 (puVar2 = (uint *)(*(int *)*puVar13 + ((uVar1 & 0xffff) - 1) * 8),
                 uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
                uVar3 = 0;
              }
              else {
                uVar3 = (ulonglong)*puVar2;
              }
              if (uVar3 == 0) {
                piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 8))();
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0);
                return 0;
              }
              pfVar10 = (float *)(**(code **)(*(int *)uVar3 + 0x1c))(uVar3);
              local_1410 = *pfVar10;
              local_140c = pfVar10[1];
              local_1408 = pfVar10[2];
              iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              local_13c4 = local_140c - *(float *)(iVar6 + 0x1c);
              local_13c8 = local_1410 - *(float *)(iVar6 + 0x18);
              local_13c0 = local_1408 - *(float *)(iVar6 + 0x20);
              if (local_13c0 * local_13c0 + local_13c8 * local_13c8 + local_13c4 * local_13c4 <=
                  (float)((double)_pBVar22 * 4.0) * (float)((double)_pBVar22 * 4.0)) {
                uVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
                return uVar3;
              }
              piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 8))();
              }
              (**(code **)(*(int *)param_1 + 100))(param_1,0);
              iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
              if (iVar6 != 0) {
                piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                (**(code **)(*piVar11 + 0xc))();
              }
              pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
              BAPContext::clear(pBVar12);
              if ((*(uint *)((int)uVar3 + 0x10) & 1) != 0) {
                if (uVar3 == 0xffffffffffffffdc) {
                  piVar11 = (int *)0x0;
                }
                else {
                  piVar11 = *(int **)((int)uVar3 + 0x24);
                }
                dVar16 = (double)(**(code **)(*piVar11 + 0x28))();
                _pBVar21 = (BAPAMoveToObjectFinding *)(double)(float)((double)_pBVar21 + dVar16);
              }
              puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (puVar13 == (undefined4 *)0x0) {
                std::string::string(asStack_13bc,"");
                std::string::string(asStack_13b0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_1118,4,asStack_13bc,0,asStack_13b0);
                std::operator<<(aoStack_10f8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1118);
                std::string::~string(asStack_13b0);
                std::string::~string(asStack_13bc);
              }
              else {
                puVar13[1] = 0;
                *puVar13 = &PTR_evaluate_00972518;
              }
              uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
              if (uVar3 != 0) {
                iVar6 = piVar8[2];
                _pBVar19 = (BAPAMoveToObjectFinding *)(**(code **)(*piVar8 + 0x1c))(piVar8);
                _pBVar20 = _pBVar21;
                if ((double)_pBVar21 < (double)_pBVar19) {
                  _pBVar20 = _pBVar19;
                }
                uVar4 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                if (uVar4 != 0) {
                  BAPConObjectMoved::BAPConObjectMoved
                            ((BAPConObjectMoved *)uVar4,piVar8[2],(float)(double)_pBVar21);
                }
                if ((uVar4 & 0xffffffff) == 0) {
                  std::string::string(asStack_13a4,"");
                  std::string::string(asStack_1398,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_1080,4,asStack_13a4,0,asStack_1398);
                  std::operator<<(aoStack_1060,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1080);
                  std::string::~string(asStack_1398);
                  std::string::~string(asStack_13a4);
                }
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          (_pBVar20,(undefined8)_pBVar22,(undefined8)_pBVar22,0,uVar3,param_1,iVar6)
                ;
              }
              if ((uVar3 & 0xffffffff) == 0) {
                std::string::string(asStack_138c,"");
                std::string::string(asStack_1380,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_fe8,4,asStack_138c,0,asStack_1380);
                std::operator<<(aoStack_fc8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_fe8);
                std::string::~string(asStack_1380);
                std::string::~string(asStack_138c);
              }
              pBVar14 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (pBVar14 == (BAPCombinerSerial *)0x0) {
                std::string::string(asStack_1374,"");
                std::string::string(asStack_1368,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_f50,4,asStack_1374,0,asStack_1368);
                std::operator<<(aoStack_f30,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_f50);
                std::string::~string(asStack_1368);
                std::string::~string(asStack_1374);
              }
              else {
                BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
              }
              lVar5 = createPosePlan((Bot *)this);
              if (lVar5 != 0) {
                (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14);
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
              uVar3 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar3 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar3,(Pos3 *)&local_1410,(BAPStatement *)pBVar14,
                           *(int *)(this + 8));
              }
              if ((uVar3 & 0xffffffff) == 0) {
                std::string::string(asStack_135c,"");
                std::string::string(asStack_1350,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_eb8,4,asStack_135c,0,asStack_1350);
                std::operator<<(aoStack_e98,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_eb8);
                std::string::~string(asStack_1350);
                std::string::~string(asStack_135c);
              }
              *(BBPGotoWaypointSoldier **)((int)uVar3 + 4) = this;
              return uVar3;
            }
          }
          else if (iVar6 < 3) {
            local_1428 = 0.0;
            local_1424 = 0.0;
            cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,local_13f8);
            if (cVar15 == '\0') {
              return 0;
            }
            ref2::pos3ToPos2XZ((Pos3 *)local_13f8,(Pos2 *)&local_1428);
            iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            dVar16 = (double)(*(float *)(iVar6 + 0x20) - local_13f0);
            iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            local_13f8[0] = *(float *)(iVar6 + 0x18) - local_13f8[0];
            if (local_13f8[0] * local_13f8[0] + (float)(dVar16 * dVar16) <=
                (float)((double)_pBVar22 * 4.0) * (float)((double)_pBVar22 * 4.0)) {
              uVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              return uVar3;
            }
            piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))();
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0);
            iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
            if (iVar6 != 0) {
              piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
              (**(code **)(*piVar11 + 0xc))();
            }
            pBVar12 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            BAPContext::clear(pBVar12);
            uVar3 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
            if (uVar3 != 0) {
              dVar17 = (double)(**(code **)(*piVar8 + 0x1c))(piVar8);
              dVar16 = 50.0;
              if (50.0 < dVar17) {
                dVar16 = dVar17;
              }
              BAPConPosition::BAPConPosition
                        ((BAPConPosition *)uVar3,(Pos2 *)&local_1428,(float)dVar16);
            }
            if ((uVar3 & 0xffffffff) == 0) {
              std::string::string(asStack_12e4,"");
              std::string::string(asStack_12d8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_bc0,4,asStack_12e4,0,asStack_12d8);
              std::operator<<(aoStack_ba0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_bc0);
              std::string::~string(asStack_12d8);
              std::string::~string(asStack_12e4);
            }
            uVar3 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar3 != 0) {
              uVar18 = (**(code **)(*piVar8 + 0x1c))();
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar22,(undefined8)_pBVar22,uVar18,uVar3,param_1,local_13f8);
            }
            if ((uVar3 & 0xffffffff) == 0) {
              std::string::string(asStack_12cc,"");
              std::string::string(asStack_12c0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_b28,4,asStack_12cc,0,asStack_12c0);
              std::operator<<(aoStack_b08,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_b28);
              std::string::~string(asStack_12c0);
              std::string::~string(asStack_12cc);
            }
            lVar5 = createPosePlan((Bot *)this);
            if (lVar5 == 0) {
              uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar4 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar4,(Pos3 *)local_13f8,(BAPStatement *)uVar3,
                           *(int *)(this + 8));
              }
              if ((uVar4 & 0xffffffff) == 0) {
                std::string::string(asStack_1284,"");
                std::string::string(asStack_1278,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_960,4,asStack_1284,0,asStack_1278);
                std::operator<<(aoStack_940,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_960);
                std::string::~string(asStack_1278);
                std::string::~string(asStack_1284);
              }
            }
            else {
              pBVar14 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (pBVar14 == (BAPCombinerSerial *)0x0) {
                std::string::string(asStack_12b4,"");
                std::string::string(asStack_12a8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_a90,4,asStack_12b4,0,asStack_12a8);
                std::operator<<(aoStack_a70,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a90);
                std::string::~string(asStack_12a8);
                std::string::~string(asStack_12b4);
              }
              else {
                BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
              }
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,lVar5);
              (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar3);
              uVar4 = MemoryPool::allocate((MemoryPool *)&BAPIWMoveTo::s_pool,0x24);
              if (uVar4 != 0) {
                BAPIWMoveTo::BAPIWMoveTo
                          ((BAPIWMoveTo *)uVar4,(Pos3 *)local_13f8,(BAPStatement *)pBVar14,
                           *(int *)(this + 8));
              }
              if ((uVar4 & 0xffffffff) == 0) {
                std::string::string(asStack_129c,"");
                std::string::string(asStack_1290,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_9f8,4,asStack_129c,0,asStack_1290);
                std::operator<<(aoStack_9d8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_9f8);
                std::string::~string(asStack_1290);
                std::string::~string(asStack_129c);
              }
            }
            *(BBPGotoWaypointSoldier **)((int)uVar4 + 4) = this;
            return uVar4;
          }
          iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          if (iVar6 != 0) {
            piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 8))();
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0);
          }
          return 0;
        }
        piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))();
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0);
        goto LAB_006a621c;
      }
    }
    uVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return uVar4;
}


