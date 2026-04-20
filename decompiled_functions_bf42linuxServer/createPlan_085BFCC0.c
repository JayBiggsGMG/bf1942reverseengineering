// Original: createPlan
// Cleaned: createPlan
// Address: 0x085BFCC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPGotoWaypointBoat::createPlan(dice::bf::ai::Bot*) */

BAPIWMoveTo * __thiscall
dice::bf::ai::BBPGotoWaypointBoat::createPlan(BBPGotoWaypointBoat *this,Bot *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  BAPContext *pBVar5;
  int *piVar6;
  WPBeachLanding *this_00;
  undefined4 uVar7;
  BAPAMoveToObjectFinding *this_01;
  BAPConObjectMoved *this_02;
  BAPConPosition *this_03;
  undefined2 extraout_var;
  string *psVar8;
  BAPAResetControls *this_04;
  BAPAMoveToFinding *pBVar9;
  BAPCondition *pBVar10;
  BAPCombinerParallel *pBVar11;
  int iVar12;
  BAPCombinerSerial *pBVar13;
  BAPAMoveToDirect *this_05;
  BAPATriggerContinously *pBVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  BAPFlowCWhile *this_06;
  undefined4 *puVar17;
  BAPALookAhead *pBVar18;
  undefined4 extraout_ECX;
  string *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  string *psVar19;
  BAPIWMoveTo *pBVar20;
  int *piVar21;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int iVar22;
  undefined4 extraout_EDX_07;
  Debug *pDVar23;
  int iVar24;
  bool bVar25;
  ushort uVar26;
  longdouble lVar27;
  longdouble lVar28;
  undefined8 uVar29;
  Pos2 *pPVar30;
  undefined1 *puVar31;
  allocator *paVar32;
  Debug *pDVar33;
  AILandingZone *this_07;
  undefined4 uVar34;
  BAPALookAhead *local_234;
  BAPALookAhead *local_1e0;
  int local_1c8;
  allocator *local_1bc;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  string local_17c [16];
  string local_16c [16];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  Pos2 local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar6 = informationManager;
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar6 + 0xc))(piVar6);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar7 = 0;
      if (piVar6 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar6 + 8))(piVar6);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar7,uVar7);
    }
    return (BAPIWMoveTo *)0x0;
  }
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  iVar3 = *piVar6;
  if (((uVar4 & 0xffff) == 0) ||
     (iVar3 = iVar3 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)) {
    local_1c8 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
    local_1c8 = iVar3;
  }
  iVar24 = 0;
  if (local_1c8 != -0x24) {
    iVar24 = *(int *)(local_1c8 + 0x38);
  }
  piVar6 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar3,iVar3);
  iVar3 = *(int *)(*(int *)(iVar3 + 8) + 100);
  piVar6 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
  iVar24 = (**(code **)(*piVar6 + 0x98))(piVar6,5);
  bVar25 = iVar3 != *(int *)(*(int *)(iVar24 + 8) + 0x54);
  cVar2 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if (((cVar2 != '\0') &&
      (iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
      *(int *)(iVar3 + 0x10) == *(int *)(this + 8))) &&
     (iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1), *(char *)(iVar3 + 4) == '\0')) {
    pBVar20 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    return pBVar20;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  *(undefined1 *)(iVar3 + 4) = 0;
  iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar3 != 0) {
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    uVar7 = extraout_ECX_28;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      uVar7 = extraout_ECX_29;
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar7,uVar7);
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar3 != 0) {
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar6 + 0xc))(piVar6);
  }
  pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar5);
  piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  cVar2 = (**(code **)(*piVar6 + 0x18))(piVar6);
  if (cVar2 != '\0') {
    return (BAPIWMoveTo *)0x0;
  }
  pDVar23 = (Debug *)0x0;
  if (local_1c8 != -0x24) {
    pDVar23 = *(Debug **)(local_1c8 + 0x2c);
  }
  uVar29 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  this_00 = (WPBeachLanding *)uVar29;
  iVar3 = 0;
  iVar24 = (int)((ulonglong)uVar29 >> 0x20);
  if (local_1c8 != -0x24) {
    iVar3 = *(int *)(local_1c8 + 0x38);
    iVar24 = local_1c8;
  }
  piVar6 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar24,iVar24);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x18))(*(int **)(iVar3 + 8));
  psVar19 = (string *)0x0;
  if (local_1c8 != -0x24) {
    psVar19 = *(string **)(local_1c8 + 0x24);
  }
  lVar27 = (longdouble)(**(code **)(*(int *)psVar19 + 0x28))(psVar19);
  local_1bc = (allocator *)(float)(lVar27 * (longdouble)_DAT_08674604);
  iVar24 = (**(code **)(**(int **)(*(int *)(pDVar23 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(pDVar23 + 4) + 0x20),2);
  fVar1 = *(float *)(*(int *)(iVar24 + 0x14) + 8);
  uVar7 = (**(code **)(*(int *)this_00 + 0x10))(this_00);
  pBVar20 = (BAPIWMoveTo *)0x0;
  switch(uVar7) {
  case 0:
    uVar4 = *(uint *)(this_00 + 8) & 0xffff;
    if ((uVar4 == 0) ||
       (iVar24 = *informationManager + uVar4 * 8,
       (uint)*(ushort *)(iVar24 + -2) != *(uint *)(this_00 + 8) >> 0x10)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar24 + -8);
    }
    if (piVar6 == (int *)0x0) {
      return (BAPIWMoveTo *)0x0;
    }
    puVar17 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    local_15c = *puVar17;
    local_158 = puVar17[1];
    local_154 = puVar17[2];
    if ((*(byte *)(piVar6 + 4) & 1) != 0) {
      piVar21 = (int *)0x0;
      if (piVar6 != (int *)0xffffffdc) {
        piVar21 = (int *)piVar6[9];
      }
      lVar27 = (longdouble)(**(code **)(*piVar21 + 0x28))(piVar21);
      local_1bc = (allocator *)(float)(lVar27 + (longdouble)(float)local_1bc);
    }
    pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar10 + 4) = 0;
    *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
    if (pBVar10 == (BAPCondition *)0x0) {
      psVar19 = local_16c;
      uVar7 = extraout_ECX;
      std::string::string(psVar19,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(psVar19);
    }
    this_01 = (BAPAMoveToObjectFinding *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
    this_02 = (BAPConObjectMoved *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
    pPVar30 = *(Pos2 **)(this_00 + 8);
    paVar32 = local_1bc;
    BAPConObjectMoved::BAPConObjectMoved(this_02,(uint)pPVar30,(float)local_1bc);
    if (this_02 == (BAPConObjectMoved *)0x0) {
      psVar19 = extraout_ECX_00;
      std::string::string(local_16c,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar31,paVar32,psVar19);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      pPVar30 = local_11c;
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_16c);
    }
    iVar24 = *(int *)(this + 8);
    lVar27 = (longdouble)(**(code **)(*(int *)this_00 + 0x1c))(this_00,pPVar30,paVar32,psVar19);
    if (lVar27 <= (longdouble)(float)local_1bc) {
      lVar27 = (longdouble)(float)local_1bc;
    }
    BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
              (this_01,param_1,*(uint *)(this_00 + 8),(float)lVar27,fVar1,fVar1,pBVar10,
               (longlong)iVar3,iVar24,true,(BAPCondition *)this_02,0.0);
    if (this_01 == (BAPAMoveToObjectFinding *)0x0) {
      uVar7 = extraout_EDX;
      std::string::string(local_16c,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_16c);
    }
    pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
    BAPIWMoveTo::BAPIWMoveTo(pBVar20,(Pos3 *)&local_15c,(BAPStatement *)this_01,*(int *)(this + 8));
    if (pBVar20 == (BAPIWMoveTo *)0x0) {
      psVar19 = local_16c;
      uVar7 = extraout_EDX_00;
      std::string::string(psVar19,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      local_14c[0] = local_13c[0];
LAB_085c0144:
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(psVar19);
    }
    goto LAB_085c00bf;
  case 1:
    local_184 = 0;
    local_180 = 0;
    cVar2 = (**(code **)(*(int *)this_00 + 0xc))(this_00,local_16c,0,0);
    pBVar20 = (BAPIWMoveTo *)0x0;
    if (cVar2 != '\0') {
      ref2::pos3ToPos2XZ(local_16c,(Pos2 *)&local_184);
      pDVar23 = (Debug *)local_16c;
      if (bVar25) {
        uVar29 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
        local_1e0 = (BAPALookAhead *)uVar29;
        iVar24 = *(int *)(this + 8);
        iVar12 = 0;
        iVar22 = (int)((ulonglong)uVar29 >> 0x20);
        if (local_1c8 != -0x24) {
          iVar12 = *(int *)(local_1c8 + 0x38);
          iVar22 = local_1c8;
        }
        piVar6 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
        iVar12 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar22,iVar22);
        iVar12 = (**(code **)(**(int **)(iVar12 + 8) + 0x20))(*(int **)(iVar12 + 8));
        pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar10 + 4) = 0;
        *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
        if (pBVar10 == (BAPCondition *)0x0) {
          uVar7 = extraout_ECX_05;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                             uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        BAPALookAhead::BAPALookAhead(local_1e0,param_1,0.08726646,pBVar10,(longlong)iVar12,iVar24);
        pDVar23 = (Debug *)local_1e0;
        psVar19 = (string *)local_1e0;
        if (local_1e0 == (BAPALookAhead *)0x0) {
          psVar19 = (string *)&local_15c;
          uVar7 = extraout_ECX_06;
          std::string::string(psVar19,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          pDVar23 = local_10c;
          ref2::Debug::Debug(pDVar23,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar23);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string(psVar19);
        }
      }
      psVar8 = (string *)pDVar23;
      pBVar9 = (BAPAMoveToFinding *)
               MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar24 = *(int *)(this + 8);
      pPVar30 = (Pos2 *)0x8;
      pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar10 + 4) = 0;
      *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
      if (pBVar10 == (BAPCondition *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        pDVar23 = (Debug *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",(allocator *)pDVar23);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,pDVar23,
                           psVar19);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        pPVar30 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        psVar8 = psVar19;
      }
      lVar27 = (longdouble)(**(code **)(*(int *)this_00 + 0x1c))(this_00,pPVar30,pDVar23,psVar8);
      BAPAMoveToFinding::BAPAMoveToFinding
                (pBVar9,param_1,local_16c,fVar1,fVar1,pBVar10,(longlong)iVar3,iVar24,true,
                 (float)lVar27);
      if (pBVar9 == (BAPAMoveToFinding *)0x0) {
        uVar7 = extraout_EDX_01;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                           uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      if (bVar25) {
        pBVar11 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
        BAPCombinerParallel::BAPCombinerParallel(pBVar11,*(int *)(this + 8),false);
        uVar7 = extraout_ECX_01;
        if (pBVar11 == (BAPCombinerParallel *)0x0) {
          uVar7 = extraout_EDX_02;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                             uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
          uVar7 = extraout_ECX_03;
        }
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar9,uVar7,uVar7);
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,local_1e0);
        pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo(pBVar20,local_16c,(BAPStatement *)pBVar11,*(int *)(this + 8));
        if (pBVar20 == (BAPIWMoveTo *)0x0) {
          uVar7 = extraout_ECX_02;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                             uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
      }
      else {
        pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo(pBVar20,local_16c,(BAPStatement *)pBVar9,*(int *)(this + 8));
        if (pBVar20 == (BAPIWMoveTo *)0x0) {
          uVar7 = extraout_ECX_04;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                             uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
      }
      *(BBPGotoWaypointBoat **)(pBVar20 + 4) = this;
    }
    break;
  case 2:
    local_18c = 0;
    local_188 = 0;
    cVar2 = (**(code **)(*(int *)this_00 + 0xc))(this_00,local_16c,0,0);
    if (cVar2 == '\0') {
      return (BAPIWMoveTo *)0x0;
    }
    ref2::pos3ToPos2XZ(local_16c,(Pos2 *)&local_18c);
    pBVar13 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(pBVar13,*(int *)(this + 8));
    if (pBVar13 == (BAPCombinerSerial *)0x0) {
      uVar7 = extraout_ECX_07;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                         uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pBVar11 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    psVar19 = *(string **)(this + 8);
    BAPCombinerParallel::BAPCombinerParallel(pBVar11,(int)psVar19,false);
    pDVar23 = (Debug *)pBVar11;
    if (pBVar11 == (BAPCombinerParallel *)0x0) {
      psVar19 = (string *)&local_15c;
      uVar7 = extraout_ECX_08;
      std::string::string(psVar19,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      pDVar23 = local_10c;
      ref2::Debug::Debug(pDVar23,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar23);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(psVar19);
    }
    pDVar33 = pDVar23;
    pBVar9 = (BAPAMoveToFinding *)MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4)
    ;
    iVar24 = *(int *)(this + 8);
    uVar7 = 0x14;
    this_03 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    lVar28 = (longdouble)(**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar7,pDVar23,pDVar33);
    lVar27 = (longdouble)(float)local_1bc;
    uVar26 = (ushort)(lVar28 < lVar27) << 8 | (ushort)(NAN(lVar28) || NAN(lVar27)) << 10 |
             (ushort)(lVar28 == lVar27) << 0xe;
    psVar8 = (string *)CONCAT22(extraout_var,uVar26);
    if ((char)(uVar26 >> 8) != '\0') {
      lVar28 = (longdouble)(float)local_1bc;
    }
    pPVar30 = (Pos2 *)&local_18c;
    paVar32 = (allocator *)(float)lVar28;
    BAPConPosition::BAPConPosition(this_03,pPVar30,(float)paVar32);
    if (this_03 == (BAPConPosition *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                         psVar19);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      pPVar30 = local_11c;
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
      psVar8 = psVar19;
    }
    lVar27 = (longdouble)(**(code **)(*(int *)this_00 + 0x1c))(this_00,pPVar30,paVar32,psVar8);
    BAPAMoveToFinding::BAPAMoveToFinding
              (pBVar9,param_1,local_16c,fVar1,fVar1,(BAPCondition *)this_03,(longlong)iVar3,iVar24,
               true,(float)lVar27);
    psVar19 = (string *)pBVar9;
    if (pBVar9 == (BAPAMoveToFinding *)0x0) {
      psVar19 = (string *)&local_15c;
      uVar7 = extraout_ECX_09;
      std::string::string(psVar19,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(psVar19);
    }
    (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar9,psVar19,psVar19);
    uVar7 = extraout_ECX_10;
    if (bVar25) {
      uVar29 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
      pBVar18 = (BAPALookAhead *)uVar29;
      iVar3 = *(int *)(this + 8);
      iVar24 = 0;
      iVar12 = (int)((ulonglong)uVar29 >> 0x20);
      if (local_1c8 != -0x24) {
        iVar24 = *(int *)(local_1c8 + 0x38);
        iVar12 = local_1c8;
      }
      piVar6 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
      iVar24 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar12,iVar12);
      iVar24 = (**(code **)(**(int **)(iVar24 + 8) + 0x20))(*(int **)(iVar24 + 8));
      psVar19 = (string *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(psVar19 + 4) = 0;
      *(undefined ***)psVar19 = &PTR_evaluate_0870abc8;
      if (psVar19 == (string *)0x0) {
        uVar7 = extraout_ECX_12;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                           uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPALookAhead::BAPALookAhead
                (pBVar18,param_1,0.08726646,(BAPCondition *)psVar19,(longlong)iVar24,iVar3);
      if (pBVar18 == (BAPALookAhead *)0x0) {
        psVar19 = (string *)&local_15c;
        uVar7 = extraout_EDX_04;
        std::string::string(psVar19,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar19);
      }
      (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar18,psVar19,psVar19);
      uVar7 = extraout_ECX_13;
    }
    (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,pBVar11,uVar7,uVar7);
    this_04 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    uVar7 = BAPAResetControls::BAPAResetControls(this_04,true,true,true,*(int *)(this + 8));
    if (this_04 == (BAPAResetControls *)0x0) {
      uVar7 = extraout_ECX_11;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar31,paVar32,
                         uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar7 = std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,this_04,uVar7,uVar7);
    pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
    BAPIWMoveTo::BAPIWMoveTo(pBVar20,local_16c,(BAPStatement *)pBVar13,*(int *)(this + 8));
    if (pBVar20 == (BAPIWMoveTo *)0x0) {
      psVar19 = (string *)&local_15c;
      uVar7 = extraout_EDX_03;
      std::string::string(psVar19,"",(allocator *)local_14c);
      paVar32 = (allocator *)local_12c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar32);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      local_12c[0] = local_13c[0];
LAB_085c0c90:
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      std::string::~string(psVar19);
    }
LAB_085c0c10:
    *(BBPGotoWaypointBoat **)(pBVar20 + 4) = this;
    break;
  case 3:
  case 4:
    local_194 = 0;
    local_190 = 0;
    uVar7 = (**(code **)(*(int *)this_00 + 0xc))(this_00,local_16c,0,0);
    if ((char)uVar7 == '\0') {
      return (BAPIWMoveTo *)0x0;
    }
    cVar2 = (**(code **)(*(int *)this_00 + 0xc))(this_00,local_16c,uVar7,uVar7);
    if (cVar2 == '\0') {
      return (BAPIWMoveTo *)0x0;
    }
    ref2::pos3ToPos2XZ(local_16c,(Pos2 *)&local_194);
    cVar2 = WPBeachLanding::insideZone(this_00);
    if (cVar2 != '\0') {
      pBVar13 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      BAPCombinerSerial::BAPCombinerSerial(pBVar13,*(int *)(this + 8));
      if (pBVar13 == (BAPCombinerSerial *)0x0) {
        uVar7 = extraout_ECX_19;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar11 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(pBVar11,*(int *)(this + 8),false);
      if (pBVar11 == (BAPCombinerParallel *)0x0) {
        uVar7 = extraout_ECX_20;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      this_05 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
      iVar24 = *(int *)(this + 8);
      pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar10 + 4) = 0;
      *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
      if (pBVar10 == (BAPCondition *)0x0) {
        uVar7 = extraout_ECX_21;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPAMoveToDirect::BAPAMoveToDirect
                (this_05,param_1,local_16c,fVar1,fVar1,pBVar10,(longlong)iVar3,iVar24,false);
      if (this_05 == (BAPAMoveToDirect *)0x0) {
        uVar7 = extraout_ECX_22;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,this_05,this_05,this_05);
      if (bVar25) {
        uVar29 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
        pBVar18 = (BAPALookAhead *)uVar29;
        iVar3 = *(int *)(this + 8);
        iVar24 = 0;
        iVar12 = (int)((ulonglong)uVar29 >> 0x20);
        if (local_1c8 != -0x24) {
          iVar24 = *(int *)(local_1c8 + 0x38);
          iVar12 = local_1c8;
        }
        piVar6 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
        iVar24 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar12,iVar12);
        iVar24 = (**(code **)(**(int **)(iVar24 + 8) + 0x20))(*(int **)(iVar24 + 8));
        pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar10 + 4) = 0;
        *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
        if (pBVar10 == (BAPCondition *)0x0) {
          uVar7 = extraout_ECX_26;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        uVar7 = BAPALookAhead::BAPALookAhead
                          (pBVar18,param_1,0.08726646,pBVar10,(longlong)iVar24,iVar3);
        if (pBVar18 == (BAPALookAhead *)0x0) {
          uVar7 = extraout_ECX_27;
          std::string::string((string *)&local_15c,"",(allocator *)local_14c);
          paVar32 = (allocator *)local_12c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar32);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          uVar7 = std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar18,uVar7,uVar7);
      }
      pBVar14 = (BAPATriggerContinously *)
                MemoryPool::allocate((MemoryPool *)BAPATriggerContinously::s_pool,0x28);
      uVar7 = *(undefined4 *)(this + 8);
      uVar29 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      uVar34 = (undefined4)((ulonglong)uVar29 >> 0x20);
      puVar17 = (undefined4 *)uVar29;
      puVar17[1] = 0;
      *puVar17 = &PTR_evaluate_0870abc8;
      if (puVar17 == (undefined4 *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar34);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      uVar29 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      uVar34 = (undefined4)((ulonglong)uVar29 >> 0x20);
      puVar15 = (undefined4 *)uVar29;
      puVar15[1] = 0;
      *puVar15 = &PTR_evaluate_0870abc8;
      if (puVar15 == (undefined4 *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar34);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      puVar16[1] = 0;
      *puVar16 = &PTR_evaluate_0870abe0;
      if (puVar16 == (undefined4 *)0x0) {
        uVar34 = extraout_ECX_23;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar34);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPATriggerContinously::BAPATriggerContinously(pBVar14,1,puVar16,puVar15,puVar17,2,0,uVar7);
      pDVar23 = (Debug *)pBVar14;
      if (pBVar14 == (BAPATriggerContinously *)0x0) {
        uVar7 = extraout_EDX_07;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        pDVar23 = local_10c;
        ref2::Debug::Debug(pDVar23,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar23);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar14,pDVar23,pDVar23);
      this_06 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
      iVar3 = *(int *)(this + 8);
      pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      *(undefined4 *)(pBVar10 + 4) = 0;
      *(undefined ***)pBVar10 = &PTR_evaluate_0870abe0;
      if (pBVar10 == (BAPCondition *)0x0) {
        uVar7 = extraout_ECX_24;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      uVar7 = BAPFlowCWhile::BAPFlowCWhile(this_06,pBVar10,(BAPStatement *)pBVar11,false,iVar3);
      if (this_06 == (BAPFlowCWhile *)0x0) {
        uVar7 = extraout_ECX_25;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar32 = (allocator *)local_12c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar7 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,this_06,uVar7,uVar7);
      local_19c = 0;
      local_198 = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      puVar17 = (undefined4 *)AILandingZone::getMaxCorner(*(AILandingZone **)(this_00 + 0x1c));
      local_1ac = *puVar17;
      local_1a8 = puVar17[1];
      this_07 = *(AILandingZone **)(this_00 + 0x1c);
      puVar17 = (undefined4 *)AILandingZone::getMinCorner(this_07);
      local_1b4 = *puVar17;
      local_1b0 = puVar17[1];
      ref2::getBoxCentre((Vec2 *)&local_1b4,(Vec2 *)&local_1a4,(Vec2 *)&local_1ac);
      local_19c = local_1a4;
      local_198 = local_1a0;
      ref2::pos2ToPos3XZ((Pos2 *)&local_19c,(Pos3 *)&local_15c);
      pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
      BAPIWMoveTo::BAPIWMoveTo
                (pBVar20,(Pos3 *)&local_15c,(BAPStatement *)pBVar13,*(int *)(this + 8));
      if (pBVar20 == (BAPIWMoveTo *)0x0) {
        psVar19 = (string *)local_14c;
        std::string::string(psVar19,"",(allocator *)local_13c);
        paVar32 = (allocator *)local_11c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_12c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,psVar19,puVar31,paVar32,this_07);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        goto LAB_085c0c90;
      }
      goto LAB_085c0c10;
    }
    psVar19 = (string *)this_00;
    if (bVar25) {
      uVar29 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
      local_234 = (BAPALookAhead *)uVar29;
      iVar12 = 0;
      iVar24 = *(int *)(this + 8);
      iVar22 = (int)((ulonglong)uVar29 >> 0x20);
      if (local_1c8 != -0x24) {
        iVar12 = *(int *)(local_1c8 + 0x38);
        iVar22 = local_1c8;
      }
      piVar6 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
      iVar12 = (**(code **)(*piVar6 + 0x98))(piVar6,5,iVar22,iVar22);
      iVar12 = (**(code **)(**(int **)(iVar12 + 8) + 0x20))(*(int **)(iVar12 + 8));
      pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar10 + 4) = 0;
      *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
      if (pBVar10 == (BAPCondition *)0x0) {
        uVar7 = extraout_ECX_17;
        std::string::string(local_17c,"",(allocator *)&local_15c);
        paVar32 = (allocator *)local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_17c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_17c);
      }
      BAPALookAhead::BAPALookAhead(local_234,param_1,0.08726646,pBVar10,(longlong)iVar12,iVar24);
      pDVar23 = (Debug *)local_234;
      psVar19 = (string *)local_234;
      if (local_234 == (BAPALookAhead *)0x0) {
        psVar19 = local_17c;
        uVar7 = extraout_ECX_18;
        std::string::string(psVar19,"",(allocator *)&local_15c);
        paVar32 = (allocator *)local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar32);
        pDVar23 = local_10c;
        ref2::Debug::Debug(pDVar23,4,(string *)local_14c,0,psVar19,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar23);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(psVar19);
      }
    }
    paVar32 = (allocator *)pDVar23;
    pBVar9 = (BAPAMoveToFinding *)MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4)
    ;
    iVar24 = *(int *)(this + 8);
    piVar6 = (int *)0x8;
    pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar10 + 4) = 0;
    *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
    if (pBVar10 == (BAPCondition *)0x0) {
      std::string::string(local_17c,"",(allocator *)&local_15c);
      pDVar23 = (Debug *)local_13c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",(allocator *)pDVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_17c,puVar31,pDVar23,psVar19);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      piVar6 = local_12c;
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_17c);
      paVar32 = (allocator *)psVar19;
    }
    lVar27 = (longdouble)(**(code **)(*(int *)this_00 + 0x1c))(this_00,piVar6,pDVar23,paVar32);
    BAPAMoveToFinding::BAPAMoveToFinding
              (pBVar9,param_1,local_16c,fVar1,fVar1,pBVar10,(longlong)iVar3,iVar24,true,
               (float)lVar27);
    pDVar23 = (Debug *)pBVar9;
    if (pBVar9 == (BAPAMoveToFinding *)0x0) {
      uVar7 = extraout_EDX_05;
      std::string::string(local_17c,"",(allocator *)&local_15c);
      paVar32 = (allocator *)local_13c;
      puVar31 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar32);
      pDVar23 = local_10c;
      ref2::Debug::Debug(pDVar23,4,(string *)local_14c,0,local_17c,puVar31,paVar32,uVar7);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar23);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_17c);
    }
    if (bVar25) {
      pBVar11 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(pBVar11,*(int *)(this + 8),false);
      uVar7 = extraout_ECX_14;
      if (pBVar11 == (BAPCombinerParallel *)0x0) {
        uVar7 = extraout_EDX_06;
        std::string::string(local_17c,"",(allocator *)&local_15c);
        paVar32 = (allocator *)local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_17c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_17c);
        uVar7 = extraout_ECX_16;
      }
      (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar9,uVar7,uVar7);
      (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,local_234);
      pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
      BAPIWMoveTo::BAPIWMoveTo(pBVar20,local_16c,(BAPStatement *)pBVar11,*(int *)(this + 8));
      if (pBVar20 == (BAPIWMoveTo *)0x0) {
        uVar7 = extraout_ECX_15;
        std::string::string(local_17c,"",(allocator *)&local_15c);
        paVar32 = (allocator *)local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_17c,puVar31,paVar32,uVar7);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
        std::string::~string(local_17c);
      }
    }
    else {
      pBVar20 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
      BAPIWMoveTo::BAPIWMoveTo(pBVar20,local_16c,(BAPStatement *)pBVar9,*(int *)(this + 8));
      if (pBVar20 == (BAPIWMoveTo *)0x0) {
        psVar19 = local_17c;
        std::string::string(psVar19,"",(allocator *)&local_15c);
        paVar32 = (allocator *)local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar32);
        ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,psVar19,puVar31,paVar32,pDVar23);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        goto LAB_085c0144;
      }
    }
LAB_085c00bf:
    *(BBPGotoWaypointBoat **)(pBVar20 + 4) = this;
  }
  return pBVar20;
}

