/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPAvoidCollision3d::createPlan
 * Entry: 00677604
 * Naming: semantic
 */


/* dice::bf::ai::BBPAvoidCollision3d::createPlan(dice::bf::ai::Bot*) */

BAPAMoveTo3d * __thiscall
dice::bf::ai::BBPAvoidCollision3d::createPlan(BBPAvoidCollision3d *this,Bot *param_1)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  ulonglong uVar4;
  int iVar6;
  int *piVar7;
  BAPContext *pBVar8;
  ulonglong uVar5;
  Pos3 *pPVar9;
  Vec3 *pVVar10;
  int *piVar11;
  undefined4 *puVar12;
  BAPConPosition *this_00;
  BAPConOr *this_01;
  BAPAMoveTo3d *this_02;
  undefined4 *puVar13;
  uint uVar14;
  BAPCondition *pBVar15;
  ulonglong uVar16;
  int *piVar17;
  ulonglong uVar18;
  int *piVar19;
  char unaff_r30;
  double dVar20;
  double dVar21;
  double dVar22;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float fStack_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float fStack_384;
  float local_380 [4];
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float fStack_34c;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_348 [12];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_33c [12];
  Pos3 aPStack_330 [4];
  float local_32c;
  string asStack_324 [12];
  string asStack_318 [12];
  string asStack_30c [12];
  string asStack_300 [12];
  string asStack_2f4 [12];
  string asStack_2e8 [12];
  string asStack_2dc [12];
  string asStack_2d0 [16];
  Debug aDStack_2c0 [32];
  ostream aoStack_2a0 [120];
  Debug aDStack_228 [32];
  ostream aoStack_208 [120];
  Debug aDStack_190 [32];
  ostream aoStack_170 [120];
  Debug aDStack_f8 [32];
  ostream aoStack_d8 [216];
  
  uVar4 = ZEXT48(&stack0x00000000);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_348);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_33c);
  local_3a8 = 0.0;
  local_3a4 = 0.0;
  local_3a0 = 0.0;
  fStack_39c = 0.0;
  local_398 = 0.0;
  local_394 = 0.0;
  local_390 = 0.0;
  local_38c = 0.0;
  local_388 = 0.0;
  fStack_384 = 0.0;
  local_380[0] = 0.0;
  local_380[1] = 0.0;
  local_380[2] = 0.0;
  local_380[3] = 0.0;
  local_370 = 0.0;
  local_36c = 0.0;
  local_368 = 0.0;
  local_364 = 0.0;
  local_360 = 0.0;
  local_35c = 0.0;
  local_358 = 0.0;
  local_354 = 0.0;
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar6) == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar7 + 0xc))();
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (uVar4 - 0x3c0,uVar4 - 0x33c,uVar4 - 0x3bc,uVar4 - 0x3b8);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (uVar4 - 0x3b4,uVar4 - 0x348,uVar4 - 0x3b0,uVar4 - 0x3ac);
    this_02 = (BAPAMoveTo3d *)0x0;
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar7 + 0xc))();
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar2;
    }
    piVar7 = (int *)uVar5;
    if (uVar5 == 0xffffffffffffffdc) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = (int *)piVar7[0xb];
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar14 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
    if (((uVar14 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uVar14 & 0xffff) - 1) * 8),
       uVar14 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar18 = 0;
    }
    else {
      uVar18 = (ulonglong)*puVar2;
    }
    pPVar9 = (Pos3 *)(**(code **)(*piVar7 + 0x1c))(uVar5);
    ref2::pos3ToPos2XZ(pPVar9,(Pos2 *)&local_3a0);
    piVar19 = (int *)uVar18;
    pPVar9 = (Pos3 *)(**(code **)(*piVar19 + 0x1c))(uVar18);
    ref2::pos3ToPos2XZ(pPVar9,(Pos2 *)&local_3a8);
    pVVar10 = (Vec3 *)(**(code **)(*piVar17 + 0x14))(piVar17);
    ref2::vec3ToVec2XZ(pVVar10,(Vec2 *)&local_398);
    if (uVar18 == 0xffffffffffffffdc) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)piVar19[0xb];
    }
    pVVar10 = (Vec3 *)(**(code **)(*piVar11 + 0x14))();
    ref2::vec3ToVec2XZ(pVVar10,(Vec2 *)&local_388);
    fStack_34c = fStack_384;
    local_350 = local_388;
    dVar22 = (double)(local_388 * local_388 + fStack_384 * fStack_384);
    dVar20 = (double)_fabs((double)(float)(dVar22 - 1.0));
    if (1.1920929e-07 <= (float)dVar20) {
      dVar20 = (double)_fabs(dVar22);
      if (1.4210855e-14 <= (float)dVar20) {
        dVar20 = (double)_sqrt(dVar22);
        local_350 = local_350 * (1.0 / (float)dVar20);
        fStack_34c = fStack_34c * (1.0 / (float)dVar20);
      }
      else {
        fStack_34c = 0.0;
        local_350 = 0.0;
      }
    }
    local_360 = local_394 * 0.7071;
    local_354 = local_398 * -1.0 * 0.7071 + local_360;
    local_35c = local_398 * 0.7071 + local_360;
    local_360 = local_398 * 0.7071 - local_360;
    local_358 = local_35c;
    ref2::getNormal((Vec2 *)&local_398,(Vec2 *)&local_390);
    piVar11 = IAIPathfinding::instance;
    if (uVar5 == 0xffffffffffffffdc) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar7[0xb];
    }
    piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    iVar6 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
    pBVar15 = (BAPCondition *)&local_370;
    uVar16 = uVar4 - 0x368;
    (**(code **)(*piVar11 + 0x3c))
              (piVar11,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),uVar4 - 0x3a0,uVar4 - 0x378);
    piVar11 = IAIPathfinding::instance;
    local_380[1] = fStack_39c;
    local_380[0] = local_3a0;
    fVar3 = local_390 * local_350 + local_38c * fStack_34c;
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar3 - 1.5707964 <= 0.34906584) {
      unaff_r30 = '\0';
      dVar22 = (double)(local_3a4 - fStack_39c);
      dVar21 = (double)local_35c;
      dVar20 = (double)(local_3a8 - local_3a0);
      if (((float)(dVar20 * (double)local_360 + (double)(float)(dVar22 * dVar21)) <= 0.0) &&
         ((float)(dVar20 * (double)local_358 + (double)(float)(dVar22 * (double)local_354)) <= 0.0))
      {
        unaff_r30 = '\x01';
      }
      if (uVar5 == 0xffffffffffffffdc) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar7[0xb];
      }
      piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
      iVar6 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
      (**(code **)(*piVar11 + 0xac))(piVar11,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
      if ((float)(dVar20 * (double)local_390 + (double)(float)(dVar22 * (double)local_38c)) <= 0.0)
      {
        local_380[0] = local_380[0] + local_358;
        local_380[1] = local_380[1] + local_354;
      }
      else {
        local_380[0] = local_380[0] + local_360;
        local_380[1] = (float)((double)local_380[1] + dVar21);
      }
    }
    else {
      local_380[0] = local_3a0 + local_360;
      local_380[1] = fStack_39c + local_35c;
    }
    if (uVar5 == 0xffffffffffffffdc) {
      iVar6 = 0;
    }
    else {
      iVar6 = piVar7[0xe];
    }
    piVar11 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    iVar6 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
    (**(code **)(**(int **)(iVar6 + 8) + 0x18))();
    iVar6 = (**(code **)(**(int **)(piVar17[1] + 0x20) + 0x98))(*(int **)(piVar17[1] + 0x20),2);
    dVar21 = (double)*(float *)(*(int *)(iVar6 + 0x14) + 8);
    ref2::pos2ToPos3XZ((Pos2 *)local_380,aPStack_330);
    dVar20 = (double)(**(code **)(*piVar7 + 0x20))(uVar5);
    dVar22 = (double)(**(code **)(*piVar19 + 0x20))(uVar18);
    if (dVar20 <= dVar22) {
      iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      local_32c = -(float)((double)*(float *)(*(int *)(this + 0x14) + iVar6 * 4) * 2.0 - dVar20);
    }
    else {
      iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      local_32c = (float)((double)*(float *)(*(int *)(this + 0x14) + iVar6 * 4) * 2.0 + dVar20);
    }
    if (BAPConTime::s_pool == 0x14) {
      if (DAT_00a980f4 == (undefined4 *)0x0) {
        if (DAT_00a980ec == DAT_00a980e8) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          DAT_00a980ec = DAT_00a980ec + 1;
          puVar12 = operator_new(DAT_00a980e4 * 0x18 + 4);
          DAT_00a980f4 = puVar12 + 7;
          *puVar12 = DAT_00a980f0;
          iVar6 = 0x30;
          DAT_00a980f0 = puVar12;
          DAT_00a980f8 = DAT_00a980f4;
          for (uVar14 = 2; uVar14 < DAT_00a980e4; uVar14 = uVar14 + 1) {
            puVar13 = (undefined4 *)((int)puVar12 + iVar6 + 4);
            *DAT_00a980f8 = puVar13;
            iVar6 = iVar6 + 0x18;
            DAT_00a980f8 = puVar13;
          }
          puVar12 = puVar12 + 2;
          *DAT_00a980f8 = 0;
        }
      }
      else {
        puVar12 = DAT_00a980f4 + 1;
        DAT_00a980f4 = (undefined4 *)*DAT_00a980f4;
      }
    }
    else {
      puVar12 = operator_new(0x14);
    }
    if (puVar12 == (undefined4 *)0x0) {
      std::string::string(asStack_324,"");
      std::string::string(asStack_318,"");
      pBVar15 = (BAPCondition *)asStack_318;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar4 - 0x2c0,4,uVar4 - 0x324,0);
      std::operator<<(aoStack_2a0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_2c0);
      std::string::~string(asStack_318);
      std::string::~string(asStack_324);
    }
    else {
      iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      BAPConTime::BAPConTime
                ((BAPConTime *)(double)(*(float *)(*(int *)(this + 0x14) + iVar6 * 4) * 1.1),puVar12
                 ,*(int *)(this + 0x14),0,0);
    }
    if (BAPConPosition::s_pool == 0x14) {
      if (DAT_00a98084 == (undefined4 *)0x0) {
        if (DAT_00a9807c == DAT_00a98078) {
          this_00 = (BAPConPosition *)0x0;
        }
        else {
          DAT_00a9807c = DAT_00a9807c + 1;
          puVar12 = operator_new(DAT_00a98074 * 0x18 + 4);
          DAT_00a98084 = puVar12 + 7;
          *puVar12 = DAT_00a98080;
          iVar6 = 0x30;
          DAT_00a98088 = DAT_00a98084;
          DAT_00a98080 = puVar12;
          for (uVar14 = 2; uVar14 < DAT_00a98074; uVar14 = uVar14 + 1) {
            puVar13 = (undefined4 *)((int)puVar12 + iVar6 + 4);
            *DAT_00a98088 = puVar13;
            iVar6 = iVar6 + 0x18;
            DAT_00a98088 = puVar13;
          }
          this_00 = (BAPConPosition *)(puVar12 + 2);
          *DAT_00a98088 = 0;
        }
      }
      else {
        this_00 = (BAPConPosition *)(DAT_00a98084 + 1);
        DAT_00a98084 = (undefined4 *)*DAT_00a98084;
      }
    }
    else {
      this_00 = operator_new(0x14);
    }
    if (this_00 == (BAPConPosition *)0x0) {
      std::string::string(asStack_30c,"");
      std::string::string(asStack_300,"");
      pBVar15 = (BAPCondition *)asStack_300;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar4 - 0x228,4,uVar4 - 0x30c,0);
      std::operator<<(aoStack_208,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_228);
      std::string::~string(asStack_300);
      std::string::~string(asStack_30c);
    }
    else {
      BAPConPosition::BAPConPosition(this_00,aPStack_330,5.0);
    }
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (uVar4 - 1000,uVar4 - 0x33c,uVar4 - 0x3e4,uVar4 - 0x3f0);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (uVar4 - 0x3e0,uVar4 - 0x33c,uVar4 - 0x3dc,uVar4 - 0x3ec);
    if (BAPConOr::s_pool == 0x14) {
      if (DAT_00a98014 == (undefined4 *)0x0) {
        if (DAT_00a9800c == DAT_00a98008) {
          this_01 = (BAPConOr *)0x0;
        }
        else {
          DAT_00a9800c = DAT_00a9800c + 1;
          puVar12 = operator_new(DAT_00a98004 * 0x18 + 4);
          DAT_00a98014 = puVar12 + 7;
          *puVar12 = DAT_00a98010;
          iVar6 = 0x30;
          DAT_00a98018 = DAT_00a98014;
          DAT_00a98010 = puVar12;
          for (uVar14 = 2; uVar14 < DAT_00a98004; uVar14 = uVar14 + 1) {
            puVar13 = (undefined4 *)((int)puVar12 + iVar6 + 4);
            *DAT_00a98018 = puVar13;
            iVar6 = iVar6 + 0x18;
            DAT_00a98018 = puVar13;
          }
          this_01 = (BAPConOr *)(puVar12 + 2);
          *DAT_00a98018 = 0;
        }
      }
      else {
        this_01 = (BAPConOr *)(DAT_00a98014 + 1);
        DAT_00a98014 = (undefined4 *)*DAT_00a98014;
      }
    }
    else {
      this_01 = operator_new(0x14);
    }
    if (this_01 == (BAPConOr *)0x0) {
      std::string::string(asStack_2f4,"");
      std::string::string(asStack_2e8,"");
      pBVar15 = (BAPCondition *)asStack_2e8;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar4 - 400,4,uVar4 - 0x2f4,0);
      std::operator<<(aoStack_170,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_190);
      std::string::~string(asStack_2e8);
      std::string::~string(asStack_2f4);
    }
    else {
      BAPConOr::BAPConOr(this_01,(list *)a_Stack_33c);
    }
    if (unaff_r30 == '\0') {
      dVar21 = (double)(float)(dVar21 * 0.30000001192092896);
    }
    if (BAPAMoveTo3d::s_pool == 0x70) {
      if (DAT_00a971ec == (undefined4 *)0x0) {
        if (DAT_00a971e4 == DAT_00a971e0) {
          this_02 = (BAPAMoveTo3d *)0x0;
        }
        else {
          DAT_00a971e4 = DAT_00a971e4 + 1;
          puVar12 = operator_new(DAT_00a971dc * 0x74 + 4);
          DAT_00a971ec = puVar12 + 0x1e;
          *puVar12 = DAT_00a971e8;
          iVar6 = 0xe8;
          DAT_00a971f0 = DAT_00a971ec;
          DAT_00a971e8 = puVar12;
          for (uVar14 = 2; uVar14 < DAT_00a971dc; uVar14 = uVar14 + 1) {
            puVar13 = (undefined4 *)((int)puVar12 + iVar6 + 4);
            *DAT_00a971f0 = puVar13;
            iVar6 = iVar6 + 0x74;
            DAT_00a971f0 = puVar13;
          }
          this_02 = (BAPAMoveTo3d *)(puVar12 + 2);
          *DAT_00a971f0 = 0;
        }
      }
      else {
        this_02 = (BAPAMoveTo3d *)(DAT_00a971ec + 1);
        DAT_00a971ec = (undefined4 *)*DAT_00a971ec;
      }
    }
    else {
      this_02 = operator_new(0x70);
    }
    if (this_02 == (BAPAMoveTo3d *)0x0) {
      std::string::string(asStack_2dc,"");
      std::string::string(asStack_2d0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar4 - 0xf8,4,uVar4 - 0x2dc,0,uVar4 - 0x2d0);
      std::operator<<(aoStack_d8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_f8);
      std::string::~string(asStack_2d0);
      std::string::~string(asStack_2dc);
    }
    else {
      BAPAMoveTo3d::BAPAMoveTo3d
                (this_02,param_1,aPStack_330,aPStack_330,(float)dVar21,(float)dVar21,pBVar15,uVar16,
                 30.0,(int)this_01);
    }
    *(BBPAvoidCollision3d **)(this_02 + 4) = this;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (uVar4 - 0x3d8,uVar4 - 0x33c,uVar4 - 0x3d4,uVar4 - 0x3d0);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (uVar4 - 0x3cc,uVar4 - 0x348,uVar4 - 0x3c8,uVar4 - 0x3c4);
  }
  return this_02;
}


