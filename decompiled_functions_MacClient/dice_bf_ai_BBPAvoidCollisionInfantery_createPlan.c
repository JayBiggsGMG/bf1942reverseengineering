/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollisionInfantery::createPlan
 * Entry: 006786f8
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollisionInfantery::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::createPlan(BBPAvoidCollisionInfantery *this,Bot *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  float fVar4;
  bool bVar5;
  BAPASoldierPose *pBVar21;
  int iVar7;
  int *piVar8;
  BAPContext *pBVar9;
  ulonglong uVar6;
  Pos3 *pPVar10;
  Vec3 *pVVar11;
  int *piVar12;
  char cVar15;
  BAPCombinerSerial *this_00;
  float *pfVar13;
  uint uVar14;
  BAPConPosition *this_01;
  MemoryPool *this_02;
  ulonglong uVar16;
  int *piVar17;
  uint unaff_r29;
  double dVar18;
  double dVar19;
  double in_f30;
  BAPAMoveToDirect *pBVar22;
  BAPAMoveToDirect *pBVar23;
  double dVar20;
  undefined4 local_1610;
  BAPConPosition *local_160c;
  BAPConObjectSpeed *local_1608;
  undefined4 local_1604;
  undefined4 local_1600;
  undefined1 auStack_15fc [4];
  undefined1 *local_15f8;
  undefined1 auStack_15f4 [4];
  undefined1 *local_15f0;
  undefined1 auStack_15ec [4];
  undefined1 *local_15e8;
  undefined1 auStack_15e4 [4];
  undefined1 *local_15e0;
  undefined1 auStack_15dc [4];
  undefined1 *local_15d8;
  undefined1 auStack_15d4 [4];
  undefined1 *local_15d0;
  undefined1 auStack_15cc [4];
  undefined1 *local_15c8;
  undefined1 auStack_15c4 [4];
  undefined4 local_15c0;
  undefined1 *local_15bc;
  undefined1 auStack_15b8 [4];
  undefined4 local_15b4;
  undefined1 *local_15b0;
  undefined1 auStack_15ac [4];
  undefined4 local_15a8;
  undefined1 *local_15a4;
  undefined1 auStack_15a0 [4];
  undefined4 local_159c;
  undefined1 *local_1598;
  undefined1 auStack_1594 [4];
  undefined4 local_1590;
  undefined1 *local_158c;
  undefined1 auStack_1588 [4];
  undefined4 local_1584;
  undefined1 *local_1580;
  undefined1 auStack_157c [4];
  undefined4 local_1578;
  undefined1 *local_1574;
  undefined1 auStack_1570 [4];
  undefined4 local_156c;
  undefined1 *local_1568;
  undefined1 auStack_1564 [4];
  undefined4 local_1560;
  undefined1 *local_155c;
  undefined1 auStack_1558 [4];
  undefined4 local_1554;
  undefined1 *local_1550;
  undefined1 auStack_154c [4];
  undefined4 local_1548;
  undefined1 *local_1544;
  float local_1540;
  float local_153c;
  float local_1538;
  float fStack_1534;
  float local_1530;
  float local_152c;
  float local_1528;
  float local_1524;
  float local_1520;
  float fStack_151c;
  undefined8 local_1518;
  float local_1510;
  float local_150c;
  float local_1508;
  float local_1504;
  float local_1500;
  float local_14fc;
  float local_14f8;
  float local_14f4;
  float local_14f0;
  float local_14ec;
  undefined8 local_14e8;
  float local_14e0;
  float local_14dc;
  undefined8 local_14d8;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_14d0 [4];
  undefined1 auStack_14cc [4];
  undefined4 local_14c8;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_14c4 [4];
  undefined1 auStack_14c0 [4];
  undefined4 local_14bc;
  Pos3 aPStack_14b8 [12];
  Pos3 aPStack_14ac [12];
  Pos3 aPStack_14a0 [12];
  float local_1494;
  float local_1490;
  float local_148c;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_1488 [4];
  undefined1 auStack_1484 [4];
  undefined4 local_1480;
  float local_147c;
  float local_1478;
  float local_1474;
  string asStack_1470 [12];
  string asStack_1464 [12];
  string asStack_1458 [12];
  string asStack_144c [12];
  string asStack_1440 [12];
  string asStack_1434 [12];
  string asStack_1428 [12];
  string asStack_141c [12];
  string asStack_1410 [12];
  string asStack_1404 [12];
  string asStack_13f8 [12];
  string asStack_13ec [12];
  string asStack_13e0 [12];
  string asStack_13d4 [12];
  string asStack_13c8 [12];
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
  Debug aDStack_11b8 [32];
  ostream aoStack_1198 [120];
  Debug aDStack_1120 [32];
  ostream aoStack_1100 [120];
  Debug aDStack_1088 [32];
  ostream aoStack_1068 [120];
  Debug aDStack_ff0 [32];
  ostream aoStack_fd0 [120];
  Debug aDStack_f58 [32];
  ostream aoStack_f38 [120];
  Debug aDStack_ec0 [32];
  ostream aoStack_ea0 [120];
  Debug aDStack_e28 [32];
  ostream aoStack_e08 [120];
  Debug aDStack_d90 [32];
  ostream aoStack_d70 [120];
  Debug aDStack_cf8 [32];
  ostream aoStack_cd8 [120];
  Debug aDStack_c60 [32];
  ostream aoStack_c40 [120];
  Debug aDStack_bc8 [32];
  ostream aoStack_ba8 [120];
  Debug aDStack_b30 [32];
  ostream aoStack_b10 [120];
  Debug aDStack_a98 [32];
  ostream aoStack_a78 [120];
  Debug aDStack_a00 [32];
  ostream aoStack_9e0 [120];
  Debug aDStack_968 [32];
  ostream aoStack_948 [120];
  Debug aDStack_8d0 [32];
  ostream aoStack_8b0 [120];
  Debug aDStack_838 [32];
  ostream aoStack_818 [120];
  Debug aDStack_7a0 [32];
  ostream aoStack_780 [120];
  Debug aDStack_708 [32];
  ostream aoStack_6e8 [120];
  Debug aDStack_670 [32];
  ostream aoStack_650 [120];
  Debug aDStack_5d8 [32];
  ostream aoStack_5b8 [120];
  Debug aDStack_540 [32];
  ostream aoStack_520 [120];
  Debug aDStack_4a8 [32];
  ostream aoStack_488 [120];
  Debug aDStack_410 [32];
  ostream aoStack_3f0 [120];
  Debug aDStack_378 [32];
  ostream aoStack_358 [120];
  Debug aDStack_2e0 [32];
  ostream aoStack_2c0 [120];
  Debug aDStack_248 [32];
  ostream aoStack_228 [120];
  Debug aDStack_1b0 [32];
  ostream aoStack_190 [120];
  Debug aDStack_118 [32];
  ostream aoStack_f8 [120];
  undefined4 local_80;
  uint uStack_7c;
  
  this_02 = (MemoryPool *)&BAPASoldierPose::s_pool;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_14d0);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_14c4);
  local_1540 = 0.0;
  bVar5 = false;
  local_153c = 0.0;
  local_1538 = 0.0;
  fStack_1534 = 0.0;
  local_1530 = 0.0;
  local_152c = 0.0;
  local_1528 = 0.0;
  local_1524 = 0.0;
  local_1520 = 0.0;
  fStack_151c = 0.0;
  local_1518 = 0;
  local_1510 = 0.0;
  local_150c = 0.0;
  local_1508 = 0.0;
  local_1504 = 0.0;
  local_1500 = 0.0;
  local_14fc = 0.0;
  local_14e8 = 0;
  local_14f8 = 0.0;
  local_14f4 = 0.0;
  local_14f0 = 0.0;
  local_14ec = 0.0;
  iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar7) == '\0') {
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar8 + 0xc))();
    }
    pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar9);
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    local_1550 = auStack_14c0;
    local_1554 = local_14bc;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_1558,a_Stack_14c4,&local_1554,&local_1550);
    local_1544 = auStack_14cc;
    local_1548 = local_14c8;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_154c,a_Stack_14d0,&local_1548,&local_1544);
    this_00 = (BAPCombinerSerial *)0x0;
  }
  else {
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar8 + 0xc))();
    }
    pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar9);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar14 = *(uint *)(*(int *)(this + 0xc) + iVar7 * 4);
    if (((uVar14 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
       uVar14 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      uVar16 = 0;
    }
    else {
      uVar16 = (ulonglong)*puVar3;
    }
    if (uVar16 == 0) {
      local_15bc = auStack_14c0;
      local_15c0 = local_14bc;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_15c4,a_Stack_14c4,&local_15c0,&local_15bc);
      local_15b0 = auStack_14cc;
      local_15b4 = local_14c8;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_15b8,a_Stack_14d0,&local_15b4,&local_15b0);
      this_00 = (BAPCombinerSerial *)0x0;
    }
    else {
      uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar6 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
        uVar6 = 0;
      }
      else {
        uVar6 = (ulonglong)*puVar3;
      }
      piVar8 = (int *)uVar6;
      if (uVar6 == 0xffffffffffffffdc) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = (int *)piVar8[0xb];
      }
      pPVar10 = (Pos3 *)(**(code **)(*piVar8 + 0x1c))(uVar6);
      ref2::pos3ToPos2XZ(pPVar10,(Pos2 *)&local_1538);
      pPVar10 = (Pos3 *)(**(code **)(*(int *)uVar16 + 0x1c))(uVar16);
      ref2::pos3ToPos2XZ(pPVar10,(Pos2 *)&local_1540);
      pVVar11 = (Vec3 *)(**(code **)(*piVar17 + 0x14))(piVar17);
      ref2::vec3ToVec2XZ(pVVar11,(Vec2 *)&local_1530);
      if (uVar16 == 0xffffffffffffffdc) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)((int *)uVar16)[0xb];
      }
      pVVar11 = (Vec3 *)(**(code **)(*piVar12 + 0x14))();
      ref2::vec3ToVec2XZ(pVVar11,(Vec2 *)&local_1520);
      local_14e8 = CONCAT44(local_1520,fStack_151c);
      dVar18 = (double)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::getMagnitudeSqr
                                 ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_14e8
                                 );
      dVar19 = (double)ref2::abs((float)(dVar18 - 1.0));
      if (1.1920928955078125e-07 <= dVar19) {
        dVar19 = (double)ref2::abs((float)dVar18);
        if (1.4210854715202004e-14 <= dVar19) {
          dVar18 = (double)ref2::sqrt((float)dVar18);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator*=
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_14e8,
                     (float)(1.0 / dVar18));
        }
        else {
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_14e8,0.0,0.0);
        }
      }
      local_14f8 = local_152c * 0.7071;
      local_14ec = local_1530 * -1.0 * 0.7071 + local_14f8;
      local_14f4 = local_1530 * 0.7071 + local_14f8;
      local_14f8 = local_1530 * 0.7071 - local_14f8;
      local_14f0 = local_14f4;
      ref2::getNormal((Vec2 *)&local_1530,(Vec2 *)&local_1528);
      piVar12 = IAIPathfinding::instance;
      if (uVar6 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar8[0xb];
      }
      piVar1 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
      (**(code **)(*piVar12 + 0x3c))
                (piVar12,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4),&local_1538,&local_1510,
                 &local_1508,&local_1500);
      piVar12 = IAIPathfinding::instance;
      local_1518._4_4_ = fStack_1534;
      local_1518._0_4_ = local_1538;
      fVar4 = local_1528 * local_14e8._0_4_ + local_1524 * local_14e8._4_4_;
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar4 - 1.5707964 <= 0.34906584) {
        bVar5 = false;
        dVar19 = (double)(local_153c - fStack_1534);
        dVar20 = (double)local_14f4;
        dVar18 = (double)(local_1540 - local_1538);
        if (((float)(dVar18 * (double)local_14f8 + (double)(float)(dVar19 * dVar20)) <= 0.0) &&
           ((float)(dVar18 * (double)local_14f0 + (double)(float)(dVar19 * (double)local_14ec)) <=
            0.0)) {
          bVar5 = true;
        }
        if (uVar6 == 0xffffffffffffffdc) {
          iVar7 = 0;
        }
        else {
          iVar7 = piVar8[0xb];
        }
        piVar1 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
        iVar7 = (**(code **)(*piVar12 + 0xac))(piVar12,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4));
        unaff_r29 = *(uint *)(&DAT_0000c4a4 + iVar7);
        in_f30 = (double)(float)(dVar18 * (double)local_1528 +
                                (double)(float)(dVar19 * (double)local_1524));
        if (in_f30 <= 0.0) {
          local_1518._0_4_ = local_1518._0_4_ + local_14f0;
          local_1518._4_4_ = local_1518._4_4_ + local_14ec;
        }
        else {
          local_1518._4_4_ = (float)((double)local_1518._4_4_ + dVar20);
          local_1518._0_4_ = local_1518._0_4_ + local_14f8;
        }
      }
      else {
        local_1518._0_4_ = local_1538 + local_14f8;
        local_1518._4_4_ = fStack_1534 + local_14f4;
      }
      if (uVar6 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar8[0xe];
      }
      piVar12 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
      (**(code **)(**(int **)(iVar7 + 8) + 0x18))();
      iVar7 = (**(code **)(**(int **)(piVar17[1] + 0x20) + 0x98))(*(int **)(piVar17[1] + 0x20),2);
      _pBVar22 = (BAPAMoveToDirect *)(double)*(float *)(*(int *)(iVar7 + 0x14) + 8);
      _pBVar23 = _pBVar22;
      cVar15 = isInBox((Pos2 *)&local_1518,(Pos2 *)&local_1510,(Pos2 *)&local_1508);
      if (cVar15 == '\0') {
        uStack_7c = 1 << (unaff_r29 & 0x3f) ^ 0x80000000;
        local_80 = 0x43300000;
        fVar4 = 0.0;
        if (in_f30 <= 0.0) {
          if (in_f30 < 0.0) {
            fVar4 = -1.0;
          }
        }
        else {
          fVar4 = 1.0;
        }
        fVar4 = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0) * 3.0 * fVar4;
        local_1518 = CONCAT44(local_1518._0_4_ - local_1528 * fVar4,
                              local_1518._4_4_ - local_1524 * fVar4);
        local_14d8 = local_1518;
        cVar15 = isInBox((Pos2 *)&local_14d8,(Pos2 *)&local_1510,(Pos2 *)&local_1508);
        if (cVar15 == '\0') {
          uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConTime::s_pool,0x14);
          if (uVar16 != 0) {
            iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPConTime::BAPConTime
                      ((BAPConTime *)(double)(*(float *)(*(int *)(this + 0x14) + iVar7 * 4) * 1.1),
                       uVar16,*(int *)(this + 0x14),0,0);
          }
          if ((uVar16 & 0xffffffff) == 0) {
            std::string::string(asStack_13c8,"");
            std::string::string(asStack_13bc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_d90,4,asStack_13c8,0,asStack_13bc);
            std::operator<<(aoStack_d70,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_d90);
            std::string::~string(asStack_13bc);
            std::string::~string(asStack_13c8);
          }
          local_1610 = (undefined4)uVar16;
          if (uVar6 == 0xffffffffffffffdc) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)piVar8[9];
          }
          dVar18 = (double)(**(code **)(*piVar8 + 0x28))();
          dVar18 = (double)(float)(dVar18 * 2.0);
          piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
          cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,aPStack_14ac);
          if (cVar15 != '\0') {
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
            if (uVar16 != 0) {
              BAPConPosition::BAPConPosition((BAPConPosition *)uVar16,aPStack_14ac,(float)dVar18);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_13b0,"");
              std::string::string(asStack_13a4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_cf8,4,asStack_13b0,0,asStack_13a4);
              std::operator<<(aoStack_cd8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_cf8);
              std::string::~string(asStack_13a4);
              std::string::~string(asStack_13b0);
            }
            local_160c = (BAPConPosition *)uVar16;
            local_15e8 = auStack_14c0;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                      (auStack_15ec,a_Stack_14c4,&local_15e8,&local_1610);
            local_15e0 = auStack_14c0;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                      (auStack_15e4,a_Stack_14c4,&local_15e0,&local_160c);
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
            if (uVar16 != 0) {
              BAPConOr::BAPConOr((BAPConOr *)uVar16,(list *)a_Stack_14c4);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_1398,"");
              std::string::string(asStack_138c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_c60,4,asStack_1398,0,asStack_138c);
              std::operator<<(aoStack_c40,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_c60);
              std::string::~string(asStack_138c);
              std::string::~string(asStack_1398);
            }
          }
          if (bVar5) {
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
            if (uVar16 != 0) {
              BAPAMoveToDirect::BAPAMoveToDirect
                        (_pBVar23,(undefined8)_pBVar23,uVar16,param_1,aPStack_14ac);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_1368,"");
              std::string::string(asStack_135c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_b30,4,asStack_1368,0,asStack_135c);
              std::operator<<(aoStack_b10,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_b30);
              std::string::~string(asStack_135c);
              std::string::~string(asStack_1368);
            }
          }
          else {
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
            if (uVar16 != 0) {
              BAPAMoveToDirect::BAPAMoveToDirect
                        ((BAPAMoveToDirect *)0x0,0,uVar16,param_1,aPStack_14ac);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_1380,"");
              std::string::string(asStack_1374,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_bc8,4,asStack_1380,0,asStack_1374);
              std::operator<<(aoStack_ba8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_bc8);
              std::string::~string(asStack_1374);
              std::string::~string(asStack_1380);
            }
          }
          this_00 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
          if (this_00 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_1350,"");
            std::string::string(asStack_1344,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_a98,4,asStack_1350,0,asStack_1344);
            std::operator<<(aoStack_a78,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_a98);
            std::string::~string(asStack_1344);
            std::string::~string(asStack_1350);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
          }
          _pBVar21 = (BAPASoldierPose *)MemoryPool::allocate(this_02,0x40);
          if (_pBVar21 != (BAPASoldierPose *)0x0) {
            uVar6 = MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (uVar6 != 0) {
              ((undefined4 *)uVar6)[1] = 0;
              *(undefined4 *)uVar6 = &PTR_evaluate_009724e8;
            }
            uVar2 = *(undefined4 *)(this + 8);
            if ((uVar6 & 0xffffffff) == 0) {
              std::string::string(asStack_1338,"");
              std::string::string(asStack_132c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_a00,4,asStack_1338,0,asStack_132c);
              std::operator<<(aoStack_9e0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_a00);
              std::string::~string(asStack_132c);
              std::string::~string(asStack_1338);
            }
            BAPASoldierPose::BAPASoldierPose(_pBVar21,1,uVar6,uVar2);
          }
          if (((ulonglong)_pBVar21 & 0xffffffff) == 0) {
            std::string::string(asStack_1320,"");
            std::string::string(asStack_1314,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_968,4,asStack_1320,0,asStack_1314);
            std::operator<<(aoStack_948,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_968);
            std::string::~string(asStack_1314);
            std::string::~string(asStack_1320);
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,(undefined8)_pBVar21);
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar16);
          *(BBPAvoidCollisionInfantery **)(this_00 + 4) = this;
          local_158c = auStack_14c0;
          local_1590 = local_14bc;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_1594,a_Stack_14c4,&local_1590,&local_158c);
          local_1580 = auStack_14cc;
          local_1584 = local_14c8;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_1588,a_Stack_14d0,&local_1584,&local_1580);
        }
        else {
          local_14e0 = 0.0;
          local_14dc = 0.0;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_1488)
          ;
          pfVar13 = (float *)(**(code **)(*piVar8 + 0x1c))(uVar6);
          local_1494 = *pfVar13;
          local_1490 = pfVar13[1];
          local_148c = pfVar13[2];
          (**(code **)(*piVar8 + 0x2c))(&local_147c,uVar6);
          local_148c = local_148c - local_1474 * 2.0;
          local_1490 = local_1490 - local_1478 * 2.0;
          local_1494 = local_1494 - local_147c * 2.0;
          ref2::pos3ToPos2XZ((Pos3 *)&local_1494,(Pos2 *)&local_14e0);
          if (uVar6 == 0xffffffffffffffdc) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)piVar8[9];
          }
          dVar18 = (double)(**(code **)(*piVar8 + 0x28))();
          dVar18 = (double)(float)(dVar18 * 2.0);
          piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
          cVar15 = (**(code **)(*piVar8 + 0xc))(piVar8,aPStack_14a0);
          if (cVar15 == '\0') {
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
            if (uVar16 != 0) {
              BAPConPosition::BAPConPosition
                        ((BAPConPosition *)uVar16,(Pos3 *)&local_1494,(float)dVar18);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_1308,"");
              std::string::string(asStack_12fc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_8d0,4,asStack_1308,0,asStack_12fc);
              std::operator<<(aoStack_8b0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_8d0);
              std::string::~string(asStack_12fc);
              std::string::~string(asStack_1308);
            }
            local_160c = (BAPConPosition *)uVar16;
            uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
            if (uVar16 != 0) {
              BAPAMoveToDirect::BAPAMoveToDirect
                        ((BAPAMoveToDirect *)(double)(float)((double)_pBVar23 * 0.5),
                         (undefined8)(double)(float)((double)_pBVar23 * 0.5),uVar16,param_1,
                         &local_1494);
            }
            if ((uVar16 & 0xffffffff) == 0) {
              std::string::string(asStack_12f0,"");
              std::string::string(asStack_12e4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_838,4,asStack_12f0,0,asStack_12e4);
              std::operator<<(aoStack_818,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_838);
              std::string::~string(asStack_12e4);
              std::string::~string(asStack_12f0);
            }
          }
          else {
            cVar15 = isInBox((Pos2 *)&local_14e0,(Pos2 *)&local_1510,(Pos2 *)&local_1508);
            if (cVar15 == '\0') {
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
              this_01 = (BAPConPosition *)uVar16;
              if (uVar16 != 0) {
                BAPConPosition::BAPConPosition(this_01,aPStack_14a0,(float)dVar18);
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_12a8,"");
                std::string::string(asStack_129c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_670,4,asStack_12a8,0,asStack_129c);
                std::operator<<(aoStack_650,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_670);
                std::string::~string(asStack_129c);
                std::string::~string(asStack_12a8);
              }
              local_160c = this_01;
              if (bVar5) {
                uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
                if (uVar16 != 0) {
                  BAPAMoveToDirect::BAPAMoveToDirect
                            (_pBVar23,(undefined8)_pBVar23,uVar16,param_1,aPStack_14a0);
                }
                if ((uVar16 & 0xffffffff) == 0) {
                  std::string::string(asStack_1278,"");
                  std::string::string(asStack_126c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_540,4,asStack_1278,0,asStack_126c);
                  std::operator<<(aoStack_520,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_540);
                  std::string::~string(asStack_126c);
                  std::string::~string(asStack_1278);
                }
              }
              else {
                uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
                if (uVar16 != 0) {
                  BAPAMoveToDirect::BAPAMoveToDirect
                            ((BAPAMoveToDirect *)0x0,0,uVar16,param_1,aPStack_14a0);
                }
                if ((uVar16 & 0xffffffff) == 0) {
                  std::string::string(asStack_1290,"");
                  std::string::string(asStack_1284,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_5d8,4,asStack_1290,0,asStack_1284);
                  std::operator<<(aoStack_5b8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_5d8);
                  std::string::~string(asStack_1284);
                  std::string::~string(asStack_1290);
                }
              }
            }
            else {
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConObjectSpeed::s_pool,0x10);
              if (uVar16 != 0) {
                uVar14 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
                BAPConObjectSpeed::BAPConObjectSpeed((BAPConObjectSpeed *)uVar16,uVar14,0.1);
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_1218,"");
                std::string::string(asStack_120c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_2e0,4,asStack_1218,0,asStack_120c);
                std::operator<<(aoStack_2c0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2e0);
                std::string::~string(asStack_120c);
                std::string::~string(asStack_1218);
              }
              local_15d8 = auStack_1484;
              local_1608 = (BAPConObjectSpeed *)uVar16;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_15dc,a_Stack_1488,&local_15d8,&local_1608);
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
              if (uVar16 != 0) {
                uVar6 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
                if (uVar6 != 0) {
                  BAPConNot::BAPConNot((BAPConNot *)uVar6,(list *)a_Stack_1488);
                }
                if ((uVar6 & 0xffffffff) == 0) {
                  std::string::string(asStack_1200,"");
                  std::string::string(asStack_11f4,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_248,4,asStack_1200,0,asStack_11f4);
                  std::operator<<(aoStack_228,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_248);
                  std::string::~string(asStack_11f4);
                  std::string::~string(asStack_1200);
                }
                BAPAMoveToDirect::BAPAMoveToDirect
                          ((BAPAMoveToDirect *)0x0,0,uVar16,param_1,aPStack_14a0);
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_11e8,"");
                std::string::string(asStack_11dc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_1b0,4,asStack_11e8,0,asStack_11dc);
                std::operator<<(aoStack_190,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1b0);
                std::string::~string(asStack_11dc);
                std::string::~string(asStack_11e8);
              }
              local_1604 = (undefined4)uVar16;
              local_15d0 = auStack_14cc;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_15d4,a_Stack_14d0,&local_15d0,&local_1604);
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
              if (uVar16 != 0) {
                BAPConPosition::BAPConPosition
                          ((BAPConPosition *)uVar16,(Pos3 *)&local_1494,(float)dVar18);
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_12d8,"");
                std::string::string(asStack_12cc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_7a0,4,asStack_12d8,0,asStack_12cc);
                std::operator<<(aoStack_780,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_7a0);
                std::string::~string(asStack_12cc);
                std::string::~string(asStack_12d8);
              }
              local_160c = (BAPConPosition *)uVar16;
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
              if (uVar16 != 0) {
                BAPAMoveToDirect::BAPAMoveToDirect
                          ((BAPAMoveToDirect *)(double)(float)((double)_pBVar23 * 0.5),
                           (undefined8)(double)(float)((double)_pBVar23 * 0.5),uVar16,param_1,
                           &local_1494);
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_11d0,"");
                std::string::string(asStack_11c4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_118,4,asStack_11d0,0,asStack_11c4);
                std::operator<<(aoStack_f8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_118);
                std::string::~string(asStack_11c4);
                std::string::~string(asStack_11d0);
              }
              local_1600 = (undefined4)uVar16;
              local_15c8 = auStack_14cc;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (auStack_15cc,a_Stack_14d0,&local_15c8,&local_1600);
              uVar16 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (uVar16 != 0) {
                BAPCombinerSerial::BAPCombinerSerial
                          ((BAPCombinerSerial *)uVar16,(list *)a_Stack_14d0,*(int *)(this + 8));
              }
              if ((uVar16 & 0xffffffff) == 0) {
                std::string::string(asStack_12c0,"");
                std::string::string(asStack_12b4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_708,4,asStack_12c0,0,asStack_12b4);
                std::operator<<(aoStack_6e8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_708);
                std::string::~string(asStack_12b4);
                std::string::~string(asStack_12c0);
              }
            }
          }
          this_00 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
          if (this_00 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_1260,"");
            std::string::string(asStack_1254,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_4a8,4,asStack_1260,0,asStack_1254);
            std::operator<<(aoStack_488,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_4a8);
            std::string::~string(asStack_1254);
            std::string::~string(asStack_1260);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
          }
          _pBVar21 = (BAPASoldierPose *)MemoryPool::allocate(this_02,0x40);
          if (_pBVar21 != (BAPASoldierPose *)0x0) {
            uVar6 = MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (uVar6 != 0) {
              ((undefined4 *)uVar6)[1] = 0;
              *(undefined4 *)uVar6 = &PTR_evaluate_009724e8;
            }
            uVar2 = *(undefined4 *)(this + 8);
            if ((uVar6 & 0xffffffff) == 0) {
              std::string::string(asStack_1248,"");
              std::string::string(asStack_123c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_410,4,asStack_1248,0,asStack_123c);
              std::operator<<(aoStack_3f0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_410);
              std::string::~string(asStack_123c);
              std::string::~string(asStack_1248);
            }
            BAPASoldierPose::BAPASoldierPose(_pBVar21,1,uVar6,uVar2);
          }
          if (((ulonglong)_pBVar21 & 0xffffffff) == 0) {
            std::string::string(asStack_1230,"");
            std::string::string(asStack_1224,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_378,4,asStack_1230,0,asStack_1224);
            std::operator<<(aoStack_358,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_378);
            std::string::~string(asStack_1224);
            std::string::~string(asStack_1230);
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,(undefined8)_pBVar21);
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar16);
          *(BBPAvoidCollisionInfantery **)(this_00 + 4) = this;
          local_1574 = auStack_1484;
          local_1578 = local_1480;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_157c,a_Stack_1488,&local_1578,&local_1574);
          local_1568 = auStack_14c0;
          local_156c = local_14bc;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_1570,a_Stack_14c4,&local_156c,&local_1568);
          local_155c = auStack_14cc;
          local_1560 = local_14c8;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                    (auStack_1564,a_Stack_14d0,&local_1560,&local_155c);
        }
      }
      else {
        ref2::pos2ToPos3XZ((Pos2 *)&local_1518,aPStack_14b8);
        uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConTime::s_pool,0x14);
        if (uVar16 != 0) {
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          BAPConTime::BAPConTime
                    ((BAPConTime *)(double)(*(float *)(*(int *)(this + 0x14) + iVar7 * 4) * 1.1),
                     uVar16,*(int *)(this + 0x14),0,0);
        }
        if ((uVar16 & 0xffffffff) == 0) {
          std::string::string(asStack_1470,"");
          std::string::string(asStack_1464,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_11b8,4,asStack_1470,0,asStack_1464)
          ;
          std::operator<<(aoStack_1198,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_11b8);
          std::string::~string(asStack_1464);
          std::string::~string(asStack_1470);
        }
        local_1610 = (undefined4)uVar16;
        uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
        if (uVar16 != 0) {
          BAPConPosition::BAPConPosition((BAPConPosition *)uVar16,aPStack_14b8,5.0);
        }
        if ((uVar16 & 0xffffffff) == 0) {
          std::string::string(asStack_1458,"");
          std::string::string(asStack_144c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1120,4,asStack_1458,0,asStack_144c)
          ;
          std::operator<<(aoStack_1100,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1120);
          std::string::~string(asStack_144c);
          std::string::~string(asStack_1458);
        }
        local_160c = (BAPConPosition *)uVar16;
        local_15f8 = auStack_14c0;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_15fc,a_Stack_14c4,&local_15f8,&local_1610);
        local_15f0 = auStack_14c0;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_15f4,a_Stack_14c4,&local_15f0,&local_160c);
        uVar16 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
        if (uVar16 != 0) {
          BAPConOr::BAPConOr((BAPConOr *)uVar16,(list *)a_Stack_14c4);
        }
        if ((uVar16 & 0xffffffff) == 0) {
          std::string::string(asStack_1440,"");
          std::string::string(asStack_1434,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1088,4,asStack_1440,0,asStack_1434)
          ;
          std::operator<<(aoStack_1068,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1088);
          std::string::~string(asStack_1434);
          std::string::~string(asStack_1440);
        }
        if (!bVar5) {
          _pBVar22 = (BAPAMoveToDirect *)(double)(float)((double)_pBVar22 * 0.30000001192092896);
        }
        uVar16 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToDirect::s_pool,0x70);
        if (uVar16 != 0) {
          BAPAMoveToDirect::BAPAMoveToDirect
                    (_pBVar22,(undefined8)_pBVar22,uVar16,param_1,aPStack_14b8);
        }
        if ((uVar16 & 0xffffffff) == 0) {
          std::string::string(asStack_1428,"");
          std::string::string(asStack_141c,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ff0,4,asStack_1428,0,asStack_141c);
          std::operator<<(aoStack_fd0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_ff0);
          std::string::~string(asStack_141c);
          std::string::~string(asStack_1428);
        }
        this_00 = (BAPCombinerSerial *)
                  MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
        if (this_00 == (BAPCombinerSerial *)0x0) {
          std::string::string(asStack_1410,"");
          std::string::string(asStack_1404,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f58,4,asStack_1410,0,asStack_1404);
          std::operator<<(aoStack_f38,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_f58);
          std::string::~string(asStack_1404);
          std::string::~string(asStack_1410);
        }
        else {
          BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
        }
        _pBVar21 = (BAPASoldierPose *)MemoryPool::allocate(this_02,0x40);
        if (_pBVar21 != (BAPASoldierPose *)0x0) {
          uVar6 = MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
          if (uVar6 != 0) {
            ((undefined4 *)uVar6)[1] = 0;
            *(undefined4 *)uVar6 = &PTR_evaluate_009724e8;
          }
          uVar2 = *(undefined4 *)(this + 8);
          if ((uVar6 & 0xffffffff) == 0) {
            std::string::string(asStack_13f8,"");
            std::string::string(asStack_13ec,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_ec0,4,asStack_13f8,0,asStack_13ec);
            std::operator<<(aoStack_ea0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_ec0);
            std::string::~string(asStack_13ec);
            std::string::~string(asStack_13f8);
          }
          BAPASoldierPose::BAPASoldierPose(_pBVar21,1,uVar6,uVar2);
        }
        if (((ulonglong)_pBVar21 & 0xffffffff) == 0) {
          std::string::string(asStack_13e0,"");
          std::string::string(asStack_13d4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e28,4,asStack_13e0,0,asStack_13d4);
          std::operator<<(aoStack_e08,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_e28);
          std::string::~string(asStack_13d4);
          std::string::~string(asStack_13e0);
        }
        (**(code **)(*(int *)this_00 + 0x1c))(this_00,(undefined8)_pBVar21);
        (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar16);
        *(BBPAvoidCollisionInfantery **)(this_00 + 4) = this;
        local_15a8 = local_14bc;
        local_15a4 = auStack_14c0;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_15ac,a_Stack_14c4,&local_15a8,&local_15a4);
        local_1598 = auStack_14cc;
        local_159c = local_14c8;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_15a0,a_Stack_14d0,&local_159c,&local_1598);
      }
    }
  }
  return this_00;
}


