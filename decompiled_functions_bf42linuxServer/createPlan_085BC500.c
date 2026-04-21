// Original: createPlan
// Cleaned: createPlan
// Address: 0x085BC500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPGotoWaypoint2d::createPlan(dice::bf::ai::Bot*) */

BAPIWMoveTo * __thiscall
dice::bf::ai::BBPGotoWaypoint2d::createPlan(BBPGotoWaypoint2d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  BAPContext *pBVar10;
  int *piVar11;
  BAPConPosition *pBVar12;
  BAPAMoveToFinding *pBVar13;
  BAPCombinerParallel *pBVar14;
  BAPCondition *pBVar15;
  undefined4 *puVar16;
  BAPAMoveToObjectFinding *pBVar17;
  BAPConObjectMoved *pBVar18;
  float *pfVar19;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  BAPALookAhead *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  BAPALookAhead *extraout_ECX_06;
  BAPALookAhead *extraout_ECX_07;
  undefined4 extraout_ECX_08;
  string *extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  BAPALookAhead *extraout_ECX_17;
  BAPALookAhead *pBVar20;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  BAPALookAhead *extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  int *piVar21;
  BAPIWMoveTo *pBVar22;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int *piVar23;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  string *psVar24;
  string *this_00;
  string *psVar25;
  string *this_01;
  bool bVar26;
  longdouble lVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 *puVar31;
  Pos2 *pPVar32;
  allocator *paVar33;
  allocator *paVar34;
  BAPALookAhead *pBVar35;
  BAPCondition *pBVar36;
  undefined4 uVar37;
  float local_2b0;
  BAPALookAhead *local_278;
  BAPALookAhead *local_24c;
  BAPALookAhead *local_210;
  BAPALookAhead *local_1e0;
  int local_1c4;
  allocator *local_1ac;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  float local_18c [2];
  float local_184 [2];
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  allocator local_13c [16];
  Pos2 local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar11 = informationManager;
  if (*(char *)(iVar5 + *(int *)(this + 4)) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar11 + 0xc))(piVar11);
    }
    pBVar10 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar10);
    goto LAB_085bdb06;
  }
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  uVar7 = uVar6 & 0xffff;
  if (uVar7 == 0) {
LAB_085bc56f:
    psVar24 = (string *)0x0;
  }
  else {
    uVar6 = uVar6 >> 0x10;
    iVar5 = *piVar11 + uVar7 * 8;
    if (*(ushort *)(iVar5 + -2) != uVar6) goto LAB_085bc56f;
    psVar24 = *(string **)(iVar5 + -8);
  }
  iVar5 = 0;
  if (psVar24 != (string *)0xffffffdc) {
    iVar5 = *(int *)(psVar24 + 0x38);
  }
  piVar11 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5,uVar6,uVar6);
  iVar8 = *(int *)(*(int *)(iVar8 + 8) + 100);
  piVar11 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
  bVar26 = iVar8 != *(int *)(*(int *)(iVar9 + 8) + 0x54);
  cVar4 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((cVar4 == '\0') ||
     (iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar8 + 0x10) != *(int *)(this + 8))) {
    iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar8 != 0) {
LAB_085bd9b0:
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 8))(piVar11);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,iVar5,iVar5);
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar11 + 0xc))(piVar11);
    }
    pBVar10 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar10);
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    cVar4 = (**(code **)(*piVar11 + 0x18))(piVar11);
    if (cVar4 != '\0') {
      return (BAPIWMoveTo *)0x0;
    }
    psVar25 = (string *)0x0;
    if (psVar24 != (string *)0xffffffdc) {
      psVar25 = *(string **)(psVar24 + 0x2c);
    }
    piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    iVar5 = 0;
    if (psVar24 != (string *)0xffffffdc) {
      iVar5 = *(int *)(psVar24 + 0x38);
    }
    piVar21 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar21 + 0x98))(piVar21,5,extraout_ECX,extraout_ECX);
    iVar5 = (**(code **)(**(int **)(iVar5 + 8) + 0x18))(*(int **)(iVar5 + 8));
    piVar21 = (int *)0x0;
    if (psVar24 != (string *)0xffffffdc) {
      piVar21 = *(int **)(psVar24 + 0x24);
    }
    lVar27 = (longdouble)(**(code **)(*piVar21 + 0x28))(piVar21);
    local_1ac = (allocator *)(float)(lVar27 * (longdouble)_DAT_08674604);
    iVar8 = (**(code **)(**(int **)(*(int *)(psVar25 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(psVar25 + 4) + 0x20),2);
    this_01 = *(string **)(*(int *)(iVar8 + 0x14) + 8);
    iVar8 = (**(code **)(*piVar11 + 0x10))(piVar11);
    if (iVar8 == 1) {
      local_194 = 0;
      local_190 = 0;
      uVar30 = (**(code **)(*piVar11 + 0xc))(piVar11,(string *)&local_17c,0,0);
      if ((char)uVar30 == '\0') {
        return (BAPIWMoveTo *)0x0;
      }
      cVar4 = (**(code **)(*piVar11 + 0xc))(piVar11,(string *)&local_17c,uVar30,uVar30);
      if (cVar4 == '\0') {
        return (BAPIWMoveTo *)0x0;
      }
      ref2::pos3ToPos2XZ((string *)&local_17c,(Pos2 *)&local_194);
      this_00 = psVar24;
      psVar25 = (string *)&local_17c;
      if (bVar26) {
        uVar28 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
        uVar30 = (undefined4)((ulonglong)uVar28 >> 0x20);
        this_00 = (string *)uVar28;
        iVar8 = *(int *)(this + 8);
        iVar9 = 0;
        if (psVar24 != (string *)0xffffffdc) {
          iVar9 = *(int *)(psVar24 + 0x38);
        }
        piVar21 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar21 + 0x98))(piVar21,5,uVar30,uVar30);
        iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))(*(int **)(iVar9 + 8));
        pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar15 + 4) = 0;
        *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
        if (pBVar15 == (BAPCondition *)0x0) {
          pBVar36 = pBVar15;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,pBVar36);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        BAPALookAhead::BAPALookAhead
                  ((BAPALookAhead *)this_00,param_1,0.08726646,pBVar15,(longlong)iVar9,iVar8);
        psVar25 = this_00;
        local_24c = (BAPALookAhead *)this_00;
        if (this_00 == (string *)0x0) {
          psVar25 = (string *)&local_16c;
          uVar30 = extraout_ECX_16;
          std::string::string(psVar25,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,psVar25,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string(psVar25);
        }
      }
      pBVar13 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar8 = *(int *)(this + 8);
      pBVar12 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      paVar33 = (allocator *)0x3f800000;
      local_19c = local_17c;
      local_198 = local_174;
      pPVar32 = (Pos2 *)&local_19c;
      BAPConPosition::BAPConPosition(pBVar12,pPVar32,1.0);
      if (pBVar12 == (BAPConPosition *)0x0) {
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar33 = local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar33);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,psVar25);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        pPVar32 = local_12c;
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        this_00 = psVar25;
      }
      lVar27 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11,pPVar32,paVar33,this_00);
      BAPAMoveToFinding::BAPAMoveToFinding
                (pBVar13,param_1,(Pos3 *)&local_17c,(float)this_01,(float)this_01,
                 (BAPCondition *)pBVar12,(longlong)iVar5,iVar8,true,
                 (float)(lVar27 * (longdouble)_DAT_086648e8));
      if (pBVar13 == (BAPAMoveToFinding *)0x0) {
        uVar30 = extraout_EDX_02;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar33 = local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar33);
        ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,paVar33,
                           uVar30);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      if (bVar26) {
        pBVar14 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
        BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(int *)(this + 8),false);
        uVar30 = extraout_ECX_12;
        if (pBVar14 == (BAPCombinerParallel *)0x0) {
          uVar30 = extraout_EDX_03;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
          uVar30 = extraout_ECX_14;
        }
        (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13,uVar30,uVar30);
        (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,local_24c);
        pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar14,*(int *)(this + 8));
        if (pBVar22 == (BAPIWMoveTo *)0x0) {
          uVar30 = extraout_ECX_13;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,paVar33
                             ,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
      else {
        pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar13,*(int *)(this + 8));
        if (pBVar22 == (BAPIWMoveTo *)0x0) {
          uVar30 = extraout_ECX_15;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,paVar33
                             ,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
LAB_085bc8ca:
      *(BBPGotoWaypoint2d **)(pBVar22 + 4) = this;
      return pBVar22;
    }
    if (iVar8 < 2) {
      if (iVar8 == 0) {
        uVar6 = piVar11[2] & 0xffff;
        if ((uVar6 == 0) ||
           (iVar8 = *informationManager + uVar6 * 8,
           (uint)*(ushort *)(iVar8 + -2) != (uint)piVar11[2] >> 0x10)) {
          piVar21 = (int *)0x0;
        }
        else {
          piVar21 = *(int **)(iVar8 + -8);
        }
        if (piVar21 == (int *)0x0) {
          return (BAPIWMoveTo *)0x0;
        }
        puVar16 = (undefined4 *)(**(code **)(*piVar21 + 0x1c))(piVar21);
        local_17c = *puVar16;
        local_178 = puVar16[1];
        local_174 = puVar16[2];
        if ((*(byte *)(piVar21 + 4) & 1) != 0) {
          piVar23 = (int *)0x0;
          if (piVar21 != (int *)0xffffffdc) {
            piVar23 = (int *)piVar21[9];
          }
          lVar27 = (longdouble)(**(code **)(*piVar23 + 0x28))(piVar23);
          local_1ac = (allocator *)(float)(lVar27 + (longdouble)(float)local_1ac);
        }
        pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar15 + 4) = 0;
        *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
        if (pBVar15 == (BAPCondition *)0x0) {
          psVar25 = (string *)&local_16c;
          uVar30 = extraout_ECX_08;
          std::string::string(psVar25,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,psVar25,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string(psVar25);
        }
        pBVar17 = (BAPAMoveToObjectFinding *)
                  MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
        pBVar18 = (BAPConObjectMoved *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
        pPVar32 = (Pos2 *)piVar11[2];
        paVar33 = local_1ac;
        BAPConObjectMoved::BAPConObjectMoved(pBVar18,(uint)pPVar32,(float)local_1ac);
        if (pBVar18 == (BAPConObjectMoved *)0x0) {
          psVar25 = extraout_ECX_09;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,psVar25);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          pPVar32 = local_12c;
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        iVar8 = *(int *)(this + 8);
        lVar27 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11,pPVar32,paVar33,psVar25);
        if (lVar27 <= (longdouble)(float)local_1ac) {
          lVar27 = (longdouble)(float)local_1ac;
        }
        BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                  (pBVar17,param_1,piVar11[2],(float)lVar27,(float)this_01,(float)this_01,pBVar15,
                   (longlong)iVar5,iVar8,true,(BAPCondition *)pBVar18,0.0);
        if (pBVar17 == (BAPAMoveToObjectFinding *)0x0) {
          uVar30 = extraout_ECX_10;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,paVar33
                             ,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar17,*(int *)(this + 8));
        if (pBVar22 == (BAPIWMoveTo *)0x0) {
          uVar30 = extraout_ECX_11;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        *(BBPGotoWaypoint2d **)(pBVar22 + 4) = this;
        return pBVar22;
      }
    }
    else if (iVar8 == 2) {
      local_1a4 = 0;
      local_1a0 = 0;
      cVar4 = (**(code **)(*piVar11 + 0xc))(piVar11,&local_17c,0,0);
      if (cVar4 == '\0') {
        return (BAPIWMoveTo *)0x0;
      }
      uVar30 = extraout_ECX_00;
      uVar37 = extraout_ECX_00;
      ref2::pos3ToPos2XZ((Pos3 *)&local_17c,(Pos2 *)&local_1a4);
      uVar29 = 0x14;
      pBVar12 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      lVar27 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11,uVar29,uVar30,uVar37);
      if (lVar27 <= (longdouble)(float)local_1ac) {
        lVar27 = (longdouble)(float)local_1ac;
      }
      BAPConPosition::BAPConPosition(pBVar12,(Pos2 *)&local_1a4,(float)lVar27);
      pBVar20 = extraout_ECX_01;
      if (pBVar12 == (BAPConPosition *)0x0) {
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar33 = local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar33);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,pBVar20);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        pBVar20 = extraout_ECX_07;
      }
      if (bVar26) {
        local_278 = (BAPALookAhead *)MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
        iVar9 = 0;
        iVar8 = *(int *)(this + 8);
        if (psVar24 != (string *)0xffffffdc) {
          iVar9 = *(int *)(psVar24 + 0x38);
        }
        piVar21 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar21 + 0x98))(piVar21,5,iVar8,iVar8);
        iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))(*(int **)(iVar9 + 8));
        pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar15 + 4) = 0;
        *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
        if (pBVar15 == (BAPCondition *)0x0) {
          uVar30 = extraout_ECX_05;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        BAPALookAhead::BAPALookAhead(local_278,param_1,0.08726646,pBVar15,(longlong)iVar9,iVar8);
        pBVar20 = local_278;
        if (local_278 == (BAPALookAhead *)0x0) {
          uVar30 = extraout_EDX_01;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
          pBVar20 = extraout_ECX_06;
        }
      }
      uVar30 = 0xa4;
      pBVar35 = pBVar20;
      pBVar13 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar8 = *(int *)(this + 8);
      lVar27 = (longdouble)(**(code **)(*piVar11 + 0x1c))(piVar11,uVar30,pBVar20,pBVar35);
      BAPAMoveToFinding::BAPAMoveToFinding
                (pBVar13,param_1,(Pos3 *)&local_17c,(float)this_01,(float)this_01,
                 (BAPCondition *)pBVar12,(longlong)iVar5,iVar8,true,(float)lVar27);
      if (pBVar13 == (BAPAMoveToFinding *)0x0) {
        this_01 = (string *)&local_16c;
        uVar30 = extraout_EDX;
        std::string::string(this_01,"",(allocator *)&local_15c);
        paVar33 = local_13c;
        puVar31 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar33);
        ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,this_01,puVar31,paVar33,uVar30);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string(this_01);
      }
      if (bVar26) {
        pBVar14 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
        BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(int *)(this + 8),false);
        uVar30 = extraout_ECX_02;
        if (pBVar14 == (BAPCombinerParallel *)0x0) {
          uVar30 = extraout_EDX_00;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
          uVar30 = extraout_ECX_04;
        }
        (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13,uVar30,uVar30);
        (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,local_278);
        pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar14,*(int *)(this + 8));
        if (pBVar22 == (BAPIWMoveTo *)0x0) {
          uVar30 = extraout_ECX_03;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,paVar33
                             ,uVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
      else {
        pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar13,*(int *)(this + 8));
        if (pBVar22 == (BAPIWMoveTo *)0x0) {
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar33 = local_13c;
          puVar31 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar33);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,this_01);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
      goto LAB_085bc8ca;
    }
LAB_085bc6f9:
    pBVar22 = (BAPIWMoveTo *)0x0;
  }
  else {
    iVar8 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (*(char *)(iVar8 + 4) != '\0') {
      piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      cVar4 = (**(code **)(*piVar11 + 0x18))(piVar11);
      if (cVar4 == '\0') {
        iVar8 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
        *(undefined1 *)(iVar8 + 4) = 0;
        piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar8 = (**(code **)(*piVar11 + 0x1c))(piVar11);
        if (iVar8 != 1) goto LAB_085bd9b0;
        local_1c4 = 0;
        if (psVar24 != (string *)0xffffffdc) {
          local_1c4 = *(int *)(psVar24 + 0x2c);
        }
        piVar21 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
        piVar11 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
        iVar8 = (**(code **)(*piVar11 + 0x98))(piVar11,5);
        iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x18))(*(int **)(iVar8 + 8));
        piVar11 = (int *)0x0;
        if (psVar24 != (string *)0xffffffdc) {
          piVar11 = *(int **)(psVar24 + 0x24);
        }
        lVar27 = (longdouble)(**(code **)(*piVar11 + 0x28))(piVar11);
        local_1ac = (allocator *)(float)((longdouble)_DAT_08674604 * lVar27);
        piVar11 = *(int **)(*(int *)(local_1c4 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,2);
        fVar1 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
        iVar9 = (**(code **)(*piVar21 + 0x10))(piVar21);
        if (iVar9 != 1) {
          if (iVar9 < 2) {
            if (iVar9 != 0) goto LAB_085bdb06;
            uVar6 = piVar21[2] & 0xffff;
            if ((uVar6 == 0) ||
               (iVar9 = *informationManager + uVar6 * 8,
               (uint)*(ushort *)(iVar9 + -2) != (uint)piVar21[2] >> 0x10)) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = *(int **)(iVar9 + -8);
            }
            if (piVar11 != (int *)0x0) {
              pfVar19 = (float *)(**(code **)(*piVar11 + 0x1c))(piVar11);
              local_15c = *pfVar19;
              local_158 = pfVar19[1];
              local_154 = pfVar19[2];
              iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              local_16c = local_15c - *(float *)(iVar9 + 0x18);
              local_168 = local_158 - *(float *)(iVar9 + 0x1c);
              local_164 = local_154 - *(float *)(iVar9 + 0x20);
              local_14c = local_16c;
              local_148 = local_168;
              local_144 = local_164;
              if (local_164 * local_164 + local_16c * local_16c + local_168 * local_168 <=
                  fVar1 * _DAT_08674604 * fVar1 * _DAT_08674604) {
                piVar23 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                if (piVar23 != (int *)0x0) {
                  (**(code **)(*piVar23 + 8))(piVar23);
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0,iVar5,iVar5);
                iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
                if (iVar5 != 0) {
                  piVar23 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                  (**(code **)(*piVar23 + 0xc))(piVar23);
                }
                pBVar10 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
                BAPContext::clear(pBVar10);
                if ((*(byte *)(piVar11 + 4) & 1) != 0) {
                  piVar23 = (int *)0x0;
                  if (piVar11 != (int *)0xffffffdc) {
                    piVar23 = (int *)piVar11[9];
                  }
                  lVar27 = (longdouble)(**(code **)(*piVar23 + 0x28))(piVar23);
                  local_1ac = (allocator *)(float)(lVar27 + (longdouble)(float)local_1ac);
                }
                pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
                *(undefined4 *)(pBVar15 + 4) = 0;
                *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
                if (pBVar15 == (BAPCondition *)0x0) {
                  uVar30 = extraout_ECX_22;
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_17c,puVar31,paVar33,
                                     uVar30);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                uVar30 = 0xbc;
                pBVar17 = (BAPAMoveToObjectFinding *)
                          MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
                pBVar18 = (BAPConObjectMoved *)
                          MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
                BAPConObjectMoved::BAPConObjectMoved(pBVar18,piVar21[2],(float)local_1ac);
                if (pBVar18 == (BAPConObjectMoved *)0x0) {
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_17c,puVar31,paVar33,
                                     uVar30);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          (pBVar17,param_1,piVar21[2],(float)local_1ac,fVar1,fVar1,pBVar15,
                           (longlong)iVar8,*(int *)(this + 8),true,(BAPCondition *)pBVar18,0.0);
                if (pBVar17 == (BAPAMoveToObjectFinding *)0x0) {
                  uVar30 = extraout_ECX_23;
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_17c,puVar31
                                     ,paVar33,uVar30);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                pBVar22 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
                BAPIWMoveTo::BAPIWMoveTo
                          (pBVar22,(Pos3 *)&local_15c,(BAPStatement *)pBVar17,*(int *)(this + 8));
                if (pBVar22 == (BAPIWMoveTo *)0x0) {
                  uVar30 = extraout_ECX_24;
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_17c,puVar31
                                     ,paVar33,uVar30);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                goto LAB_085bc8ca;
              }
              goto LAB_085bda0c;
            }
          }
          else {
            if (iVar9 == 2) {
              local_18c[0] = 0.0;
              local_18c[1] = 0.0;
              uVar30 = (**(code **)(*piVar21 + 0xc))(piVar21,&local_17c,0,0);
              if ((char)uVar30 == '\0') {
                return (BAPIWMoveTo *)0x0;
              }
              pPVar32 = (Pos2 *)local_18c;
              uVar37 = uVar30;
              ref2::pos3ToPos2XZ((Pos3 *)&local_17c,pPVar32);
              iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar32,uVar30,uVar37);
              fVar2 = *(float *)(iVar5 + 0x18) - local_18c[0];
              iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              fVar3 = *(float *)(iVar5 + 0x18) - local_18c[0];
              if (fVar3 * fVar3 + fVar2 * fVar2 <= fVar1 * 4.0 * fVar1 * 4.0) {
                piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                uVar30 = 0;
                if (piVar11 != (int *)0x0) {
                  uVar30 = (**(code **)(*piVar11 + 8))(piVar11);
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar30,uVar30);
                iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
                if (iVar5 != 0) {
                  piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                  (**(code **)(*piVar11 + 0xc))(piVar11);
                }
                pBVar10 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
                BAPContext::clear(pBVar10);
                pBVar12 = (BAPConPosition *)
                          MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
                local_2b0 = (float)piVar21[2];
                if (local_2b0 <= _DAT_086644b8) {
                  local_2b0 = _DAT_086644b8;
                }
                BAPConPosition::BAPConPosition(pBVar12,(Pos2 *)local_18c,local_2b0);
                pBVar20 = extraout_ECX_17;
                if (pBVar12 == (BAPConPosition *)0x0) {
                  std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,
                                     pBVar20);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_16c);
                  pBVar20 = extraout_ECX_21;
                }
                if (bVar26) {
                  uVar28 = MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
                  uVar30 = (undefined4)((ulonglong)uVar28 >> 0x20);
                  pBVar20 = (BAPALookAhead *)uVar28;
                  iVar5 = *(int *)(this + 8);
                  iVar9 = 0;
                  if (psVar24 != (string *)0xffffffdc) {
                    iVar9 = *(int *)(psVar24 + 0x38);
                  }
                  piVar11 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
                  iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5,uVar30,uVar30);
                  iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))(*(int **)(iVar9 + 8));
                  pBVar15 = (BAPCondition *)
                            MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
                  *(undefined4 *)(pBVar15 + 4) = 0;
                  *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
                  if (pBVar15 == (BAPCondition *)0x0) {
                    pBVar36 = pBVar15;
                    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                    paVar33 = local_13c;
                    puVar31 = &DAT_08663f96;
                    std::string::string((string *)&local_14c,"",paVar33);
                    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33
                                       ,pBVar36);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                    std::string::~string((string *)&local_16c);
                  }
                  BAPALookAhead::BAPALookAhead
                            (pBVar20,param_1,0.08726646,pBVar15,(longlong)iVar9,iVar5);
                  local_210 = pBVar20;
                  if (pBVar20 == (BAPALookAhead *)0x0) {
                    uVar30 = extraout_EDX_07;
                    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                    paVar33 = local_13c;
                    puVar31 = &DAT_08663f96;
                    std::string::string((string *)&local_14c,"",paVar33);
                    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33
                                       ,uVar30);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                    std::string::~string((string *)&local_16c);
                  }
                }
                uVar30 = 0xa4;
                pBVar35 = pBVar20;
                pBVar13 = (BAPAMoveToFinding *)
                          MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
                iVar5 = *(int *)(this + 8);
                lVar27 = (longdouble)(**(code **)(*piVar21 + 0x1c))(piVar21,uVar30,pBVar20,pBVar35);
                BAPAMoveToFinding::BAPAMoveToFinding
                          (pBVar13,param_1,(Pos3 *)&local_17c,fVar1,fVar1,(BAPCondition *)pBVar12,
                           (longlong)iVar8,iVar5,true,(float)lVar27);
                if (pBVar13 == (BAPAMoveToFinding *)0x0) {
                  uVar30 = extraout_EDX_04;
                  std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                  paVar33 = local_13c;
                  puVar31 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar33);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31
                                     ,paVar33,uVar30);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_16c);
                }
                if (bVar26) {
                  pBVar14 = (BAPCombinerParallel *)
                            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
                  BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(int *)(this + 8),false);
                  uVar30 = extraout_ECX_18;
                  if (pBVar14 == (BAPCombinerParallel *)0x0) {
                    uVar30 = extraout_EDX_05;
                    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                    paVar33 = local_13c;
                    puVar31 = &DAT_08663f96;
                    std::string::string((string *)&local_14c,"",paVar33);
                    ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33
                                       ,uVar30);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                    std::string::~string((string *)&local_16c);
                    uVar30 = extraout_ECX_20;
                  }
                  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13,uVar30,uVar30);
                  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,local_210);
                  pBVar22 = (BAPIWMoveTo *)
                            MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar14,*(int *)(this + 8));
                  if (pBVar22 == (BAPIWMoveTo *)0x0) {
                    uVar30 = extraout_ECX_19;
                    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                    paVar33 = local_13c;
                    puVar31 = &DAT_08663f96;
                    std::string::string((string *)&local_14c,"",paVar33);
                    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,
                                       puVar31,paVar33,uVar30);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                    std::string::~string((string *)&local_16c);
                  }
                }
                else {
                  pBVar22 = (BAPIWMoveTo *)
                            MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
                  BAPIWMoveTo::BAPIWMoveTo
                            (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar13,*(int *)(this + 8));
                  if (pBVar22 == (BAPIWMoveTo *)0x0) {
                    uVar30 = extraout_EDX_06;
                    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                    paVar33 = local_13c;
                    puVar31 = &DAT_08663f96;
                    std::string::string((string *)&local_14c,"",paVar33);
                    ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,
                                       puVar31,paVar33,uVar30);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                    std::string::~string((string *)&local_16c);
                  }
                }
                goto LAB_085bc8ca;
              }
              goto LAB_085bda0c;
            }
LAB_085bdb06:
            iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            if (iVar5 == 0) goto LAB_085bc6f9;
          }
          piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
          uVar30 = 0;
          if (piVar11 != (int *)0x0) {
            uVar30 = (**(code **)(*piVar11 + 8))(piVar11);
          }
          (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar30,uVar30);
          goto LAB_085bc6f9;
        }
        local_184[0] = 0.0;
        local_184[1] = 0.0;
        uVar30 = (**(code **)(*piVar21 + 0xc))(piVar21,(string *)&local_17c,0,0);
        if ((char)uVar30 == '\0') {
          return (BAPIWMoveTo *)0x0;
        }
        pPVar32 = (Pos2 *)local_184;
        uVar37 = uVar30;
        ref2::pos3ToPos2XZ((string *)&local_17c,pPVar32);
        iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar32,uVar30,uVar37);
        fVar2 = *(float *)(iVar5 + 0x18) - local_184[0];
        iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
        fVar3 = *(float *)(iVar5 + 0x18) - local_184[0];
        if (fVar3 * fVar3 + fVar2 * fVar2 <= fVar1 * 4.0 * fVar1 * 4.0) {
          piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 8))(piVar11);
          }
          (**(code **)(*(int *)param_1 + 100))(param_1,0,(string *)&local_17c,(string *)&local_17c);
          iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
          if (iVar5 != 0) {
            piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
            (**(code **)(*piVar11 + 0xc))(piVar11);
          }
          pBVar10 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
          BAPContext::clear(pBVar10);
          paVar33 = (allocator *)psVar24;
          psVar25 = (string *)&local_17c;
          if (bVar26) {
            paVar33 = (allocator *)MemoryPool::allocate((MemoryPool *)BAPALookAhead::s_pool,0x34);
            iVar9 = 0;
            iVar5 = *(int *)(this + 8);
            if (psVar24 != (string *)0xffffffdc) {
              iVar9 = *(int *)(psVar24 + 0x38);
            }
            piVar11 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
            iVar9 = (**(code **)(*piVar11 + 0x98))(piVar11,5,iVar5,iVar5);
            iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x20))(*(int **)(iVar9 + 8));
            pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
            *(undefined4 *)(pBVar15 + 4) = 0;
            *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
            if (pBVar15 == (BAPCondition *)0x0) {
              uVar30 = extraout_ECX_29;
              std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
              paVar34 = local_13c;
              puVar31 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar34);
              ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar34,
                                 uVar30);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string((string *)&local_16c);
            }
            BAPALookAhead::BAPALookAhead
                      ((BAPALookAhead *)paVar33,param_1,0.08726646,pBVar15,(longlong)iVar9,iVar5);
            psVar25 = (string *)paVar33;
            local_1e0 = (BAPALookAhead *)paVar33;
            if (paVar33 == (allocator *)0x0) {
              psVar25 = (string *)&local_16c;
              uVar30 = extraout_ECX_30;
              std::string::string(psVar25,"",(allocator *)&local_15c);
              paVar34 = local_13c;
              puVar31 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar34);
              ref2::Debug::Debug(local_10c,4,&local_14c,0,psVar25,puVar31,paVar34,uVar30);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string(psVar25);
            }
          }
          psVar24 = (string *)paVar33;
          pBVar13 = (BAPAMoveToFinding *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
          iVar5 = *(int *)(this + 8);
          pPVar32 = (Pos2 *)0x8;
          pBVar15 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar15 + 4) = 0;
          *(undefined ***)pBVar15 = &PTR_evaluate_0870abc8;
          if (pBVar15 == (BAPCondition *)0x0) {
            std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
            paVar33 = local_13c;
            puVar31 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar33);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,psVar25
                              );
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            pPVar32 = local_12c;
            std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
            std::string::~string((string *)&local_16c);
            psVar24 = psVar25;
          }
          lVar27 = (longdouble)(**(code **)(*piVar21 + 0x1c))(piVar21,pPVar32,paVar33,psVar24);
          BAPAMoveToFinding::BAPAMoveToFinding
                    (pBVar13,param_1,(Pos3 *)&local_17c,fVar1,fVar1,pBVar15,(longlong)iVar8,iVar5,
                     true,(float)(lVar27 * (longdouble)_DAT_086648e8));
          if (pBVar13 == (BAPAMoveToFinding *)0x0) {
            uVar30 = extraout_EDX_08;
            std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
            paVar33 = local_13c;
            puVar31 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar33);
            ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,
                               paVar33,uVar30);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
            std::string::~string((string *)&local_16c);
          }
          if (bVar26) {
            pBVar14 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
            BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(int *)(this + 8),false);
            uVar30 = extraout_ECX_25;
            if (pBVar14 == (BAPCombinerParallel *)0x0) {
              uVar30 = extraout_EDX_09;
              std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
              paVar33 = local_13c;
              puVar31 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar33);
              ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar31,paVar33,
                                 uVar30);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string((string *)&local_16c);
              uVar30 = extraout_ECX_27;
            }
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13,uVar30,uVar30);
            (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,local_1e0);
            pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
            BAPIWMoveTo::BAPIWMoveTo
                      (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar14,*(int *)(this + 8));
            if (pBVar22 == (BAPIWMoveTo *)0x0) {
              uVar30 = extraout_ECX_26;
              std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
              paVar33 = local_13c;
              puVar31 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar33);
              ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,
                                 paVar33,uVar30);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string((string *)&local_16c);
            }
          }
          else {
            pBVar22 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
            BAPIWMoveTo::BAPIWMoveTo
                      (pBVar22,(Pos3 *)&local_17c,(BAPStatement *)pBVar13,*(int *)(this + 8));
            if (pBVar22 == (BAPIWMoveTo *)0x0) {
              uVar30 = extraout_ECX_28;
              std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
              paVar33 = local_13c;
              puVar31 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar33);
              ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar31,
                                 paVar33,uVar30);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string((string *)&local_16c);
            }
          }
          goto LAB_085bc8ca;
        }
      }
    }
LAB_085bda0c:
    pBVar22 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return pBVar22;
}

