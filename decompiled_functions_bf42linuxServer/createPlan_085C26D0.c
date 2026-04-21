// Original: createPlan
// Cleaned: createPlan
// Address: 0x085C26D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPGotoWaypointSoldier::createPlan(dice::bf::ai::Bot*) */

BAPIWMoveTo * __thiscall
dice::bf::ai::BBPGotoWaypointSoldier::createPlan(BBPGotoWaypointSoldier *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  BAPContext *pBVar8;
  int *piVar9;
  BAPConPosition *pBVar10;
  BAPAMoveToFinding *this_00;
  BAPCombinerSerial *pBVar11;
  float *pfVar12;
  BAPCondition *pBVar13;
  BAPAMoveToObjectFinding *pBVar14;
  BAPConObjectMoved *pBVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  BAPConPosition *extraout_ECX_05;
  undefined4 extraout_ECX_06;
  string *extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  BAPConPosition *pBVar16;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  BAPConPosition *extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  string *extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  int *piVar17;
  BAPIWMoveTo *pBVar18;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar19;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  string *extraout_EDX_04;
  undefined4 extraout_EDX_05;
  Debug *pDVar20;
  string *psVar21;
  string *this_01;
  longdouble lVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 *puVar25;
  Pos2 *pPVar26;
  allocator *paVar27;
  BAPConPosition *pBVar28;
  undefined4 uVar29;
  allocator *local_1a4;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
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
  undefined1 local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar9 = informationManager;
  if (*(char *)(iVar5 + *(int *)(this + 4)) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar9 + 0xc))(piVar9);
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    goto LAB_085c3690;
  }
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar6 & 0xffff) == 0) ||
     (iVar5 = *piVar9 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar5 + -8);
  }
  cVar4 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((cVar4 == '\0') ||
     (iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
     *(int *)(iVar7 + 0x10) != *(int *)(this + 8))) {
    iVar7 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar7 != 0) {
LAB_085c3540:
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))(piVar9);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar7 != 0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar9 + 0xc))(piVar9);
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    cVar4 = (**(code **)(*piVar9 + 0x18))(piVar9);
    if (cVar4 != '\0') {
      return (BAPIWMoveTo *)0x0;
    }
    psVar21 = (string *)0x0;
    if (iVar5 != -0x24) {
      psVar21 = *(string **)(iVar5 + 0x2c);
    }
    piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    iVar7 = 0;
    if (iVar5 != -0x24) {
      iVar7 = *(int *)(iVar5 + 0x38);
    }
    piVar17 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
    iVar7 = (**(code **)(*piVar17 + 0x98))(piVar17,5,extraout_ECX,extraout_ECX);
    iVar7 = (**(code **)(**(int **)(iVar7 + 8) + 0x18))(*(int **)(iVar7 + 8));
    piVar17 = (int *)0x0;
    if (iVar5 != -0x24) {
      piVar17 = *(int **)(iVar5 + 0x24);
    }
    lVar22 = (longdouble)(**(code **)(*piVar17 + 0x28))(piVar17);
    local_1a4 = (allocator *)(float)(lVar22 * (longdouble)_DAT_08674604);
    iVar5 = (**(code **)(**(int **)(*(int *)(psVar21 + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(psVar21 + 4) + 0x20),2);
    fVar1 = *(float *)(*(int *)(iVar5 + 0x14) + 8);
    iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
    if (iVar5 == 1) {
      local_194 = 0;
      local_190 = 0;
      uVar24 = (**(code **)(*piVar9 + 0xc))(piVar9,&local_17c,0,0);
      if ((char)uVar24 == '\0') {
        return (BAPIWMoveTo *)0x0;
      }
      uVar29 = uVar24;
      ref2::pos3ToPos2XZ((Pos3 *)&local_17c,(Pos2 *)&local_194);
      this_00 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar5 = *(int *)(this + 8);
      uVar23 = 8;
      pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar13 + 4) = 0;
      *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
      lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,uVar23,uVar24,uVar29);
      BAPAMoveToFinding::BAPAMoveToFinding
                (this_00,param_1,(Pos3 *)&local_17c,fVar1,fVar1,pBVar13,(longlong)iVar7,iVar5,true,
                 (float)lVar22);
      psVar21 = (string *)this_00;
      if (this_00 == (BAPAMoveToFinding *)0x0) {
        psVar21 = (string *)&local_16c;
        uVar24 = extraout_ECX_10;
        std::string::string(psVar21,"",(allocator *)&local_15c);
        paVar27 = local_13c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar27);
        ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string(psVar21);
      }
      iVar5 = createPosePlan((Bot *)this);
      if (iVar5 != 0) {
        pBVar11 = (BAPCombinerSerial *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        BAPCombinerSerial::BAPCombinerSerial(pBVar11,*(int *)(this + 8));
        uVar24 = extraout_ECX_11;
        if (pBVar11 == (BAPCombinerSerial *)0x0) {
          uVar24 = extraout_EDX_01;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
          uVar24 = extraout_ECX_13;
        }
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,iVar5,uVar24,uVar24);
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,this_00);
        pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar18,(Pos3 *)&local_17c,(BAPStatement *)pBVar11,*(int *)(this + 8));
        if (pBVar18 == (BAPIWMoveTo *)0x0) {
          uVar24 = extraout_ECX_12;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        goto LAB_085c2a50;
      }
      pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
      iVar5 = *(int *)(this + 8);
LAB_085c2b96:
      BAPIWMoveTo::BAPIWMoveTo(pBVar18,(Pos3 *)&local_17c,(BAPStatement *)this_00,iVar5);
      if (pBVar18 != (BAPIWMoveTo *)0x0) goto LAB_085c2a50;
      paVar27 = (allocator *)&local_15c;
      this_01 = (string *)&local_16c;
LAB_085c2bc4:
      std::string::string(this_01,"",paVar27);
      paVar27 = local_13c;
      puVar25 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar27);
      ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,this_01,puVar25,paVar27,psVar21);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
      std::string::~string(this_01);
LAB_085c2a50:
      *(BBPGotoWaypointSoldier **)(pBVar18 + 4) = this;
      return pBVar18;
    }
    if (iVar5 < 2) {
      if (iVar5 == 0) {
        uVar6 = piVar9[2] & 0xffff;
        if ((uVar6 == 0) ||
           (iVar5 = *informationManager + uVar6 * 8,
           (uint)*(ushort *)(iVar5 + -2) != (uint)piVar9[2] >> 0x10)) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17 = *(int **)(iVar5 + -8);
        }
        if (piVar17 == (int *)0x0) {
          return (BAPIWMoveTo *)0x0;
        }
        pfVar12 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
        local_17c = *pfVar12;
        local_178 = pfVar12[1];
        local_174 = pfVar12[2];
        if ((*(byte *)(piVar17 + 4) & 1) != 0) {
          piVar19 = (int *)0x0;
          if (piVar17 != (int *)0xffffffdc) {
            piVar19 = (int *)piVar17[9];
          }
          lVar22 = (longdouble)(**(code **)(*piVar19 + 0x28))(piVar19);
          local_1a4 = (allocator *)(float)(lVar22 + (longdouble)(float)local_1a4);
        }
        pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar13 + 4) = 0;
        *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
        if (pBVar13 == (BAPCondition *)0x0) {
          psVar21 = (string *)&local_16c;
          uVar24 = extraout_ECX_06;
          std::string::string(psVar21,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string(psVar21);
        }
        pBVar14 = (BAPAMoveToObjectFinding *)
                  MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
        pBVar15 = (BAPConObjectMoved *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
        puVar25 = (undefined1 *)piVar9[2];
        paVar27 = local_1a4;
        BAPConObjectMoved::BAPConObjectMoved(pBVar15,(uint)puVar25,(float)local_1a4);
        if (pBVar15 == (BAPConObjectMoved *)0x0) {
          psVar21 = extraout_ECX_07;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,psVar21);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          puVar25 = local_12c;
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        iVar5 = *(int *)(this + 8);
        lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,puVar25,paVar27,psVar21);
        if (lVar22 <= (longdouble)(float)local_1a4) {
          lVar22 = (longdouble)(float)local_1a4;
        }
        BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                  (pBVar14,param_1,piVar9[2],(float)lVar22,fVar1,fVar1,pBVar13,(longlong)iVar7,iVar5
                   ,true,(BAPCondition *)pBVar15,0.0);
        if (pBVar14 == (BAPAMoveToObjectFinding *)0x0) {
          uVar24 = extraout_ECX_08;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        this_00 = (BAPAMoveToFinding *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        psVar21 = *(string **)(this + 8);
        BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)this_00,(int)psVar21);
        pDVar20 = (Debug *)this_00;
        if (this_00 == (BAPAMoveToFinding *)0x0) {
          psVar21 = (string *)&local_16c;
          uVar24 = extraout_ECX_09;
          std::string::string(psVar21,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          pDVar20 = local_10c;
          ref2::Debug::Debug(pDVar20,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar20);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string(psVar21);
        }
        iVar5 = createPosePlan((Bot *)this);
        if (iVar5 != 0) {
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,iVar5,psVar21,psVar21);
        }
        (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar14,pDVar20,pDVar20);
        pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        iVar5 = *(int *)(this + 8);
        goto LAB_085c2b96;
      }
    }
    else if (iVar5 == 2) {
      local_19c = 0;
      local_198 = 0;
      cVar4 = (**(code **)(*piVar9 + 0xc))(piVar9,&local_17c,psVar21,psVar21);
      if (cVar4 == '\0') {
        return (BAPIWMoveTo *)0x0;
      }
      uVar24 = extraout_ECX_00;
      uVar29 = extraout_ECX_00;
      ref2::pos3ToPos2XZ((Pos3 *)&local_17c,(Pos2 *)&local_19c);
      uVar23 = 0x14;
      pBVar10 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,uVar23,uVar24,uVar29);
      if ((longdouble)_DAT_086644b8 < lVar22) {
        lVar22 = (longdouble)50.0;
      }
      BAPConPosition::BAPConPosition(pBVar10,(Pos2 *)&local_19c,(float)lVar22);
      pBVar16 = pBVar10;
      if (pBVar10 == (BAPConPosition *)0x0) {
        uVar24 = extraout_EDX;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar27 = local_13c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar27);
        ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27,
                           uVar24);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        pBVar16 = extraout_ECX_05;
      }
      uVar24 = 0xa4;
      pBVar28 = pBVar16;
      this_00 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar5 = *(int *)(this + 8);
      lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,uVar24,pBVar16,pBVar28);
      BAPAMoveToFinding::BAPAMoveToFinding
                (this_00,param_1,(Pos3 *)&local_17c,fVar1,fVar1,(BAPCondition *)pBVar10,
                 (longlong)iVar7,iVar5,true,(float)lVar22);
      psVar21 = (string *)this_00;
      if (this_00 == (BAPAMoveToFinding *)0x0) {
        psVar21 = (string *)&local_16c;
        uVar24 = extraout_ECX_01;
        std::string::string(psVar21,"",(allocator *)&local_15c);
        paVar27 = local_13c;
        puVar25 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar27);
        ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
        std::string::~string(psVar21);
      }
      iVar5 = createPosePlan((Bot *)this);
      if (iVar5 != 0) {
        pBVar11 = (BAPCombinerSerial *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        BAPCombinerSerial::BAPCombinerSerial(pBVar11,*(int *)(this + 8));
        uVar24 = extraout_ECX_02;
        if (pBVar11 == (BAPCombinerSerial *)0x0) {
          uVar24 = extraout_EDX_00;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
          uVar24 = extraout_ECX_04;
        }
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,iVar5,uVar24,uVar24);
        (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,this_00);
        pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
        BAPIWMoveTo::BAPIWMoveTo
                  (pBVar18,(Pos3 *)&local_17c,(BAPStatement *)pBVar11,*(int *)(this + 8));
        if (pBVar18 == (BAPIWMoveTo *)0x0) {
          uVar24 = extraout_ECX_03;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar27 = local_13c;
          puVar25 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar27);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,paVar27
                             ,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        goto LAB_085c2a50;
      }
      pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
      iVar5 = *(int *)(this + 8);
      goto LAB_085c2b96;
    }
LAB_085c286e:
    pBVar18 = (BAPIWMoveTo *)0x0;
  }
  else {
    iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
    if (*(char *)(iVar7 + 4) != '\0') {
      piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
      cVar4 = (**(code **)(*piVar9 + 0x18))(piVar9);
      if (cVar4 == '\0') {
        iVar7 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
        *(undefined1 *)(iVar7 + 4) = 0;
        piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar7 = (**(code **)(*piVar9 + 0x1c))(piVar9);
        if (iVar7 != 1) goto LAB_085c3540;
        psVar21 = (string *)0x0;
        if (iVar5 != -0x24) {
          psVar21 = *(string **)(iVar5 + 0x2c);
        }
        piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
        iVar7 = 0;
        if (iVar5 != -0x24) {
          iVar7 = *(int *)(iVar5 + 0x38);
        }
        piVar17 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar17 + 0x98))(piVar17,5,extraout_ECX_14,extraout_ECX_14);
        iVar7 = (**(code **)(**(int **)(iVar7 + 8) + 0x18))(*(int **)(iVar7 + 8));
        piVar17 = (int *)0x0;
        if (iVar5 != -0x24) {
          piVar17 = *(int **)(iVar5 + 0x24);
        }
        lVar22 = (longdouble)(**(code **)(*piVar17 + 0x28))(piVar17);
        local_1a4 = (allocator *)(float)((longdouble)_DAT_08674604 * lVar22);
        iVar5 = (**(code **)(**(int **)(*(int *)(psVar21 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(psVar21 + 4) + 0x20),2);
        fVar1 = *(float *)(*(int *)(iVar5 + 0x14) + 8);
        iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
        if (iVar5 == 1) {
          local_184 = 0;
          local_180 = 0;
          uVar24 = (**(code **)(*piVar9 + 0xc))(piVar9,&local_17c,0,0);
          if ((char)uVar24 == '\0') {
            return (BAPIWMoveTo *)0x0;
          }
          pPVar26 = (Pos2 *)&local_184;
          uVar29 = uVar24;
          ref2::pos3ToPos2XZ((Pos3 *)&local_17c,pPVar26);
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar26,uVar24,uVar29);
          fVar2 = *(float *)(iVar5 + 0x18) - local_17c;
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          fVar3 = *(float *)(iVar5 + 0x20) - local_174;
          if (fVar1 * 4.0 * fVar1 * 4.0 < fVar3 * fVar3 + fVar2 * fVar2) {
            piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            uVar24 = 0;
            if (piVar17 != (int *)0x0) {
              uVar24 = (**(code **)(*piVar17 + 8))(piVar17);
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar24,uVar24);
            iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
            if (iVar5 != 0) {
              piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
              (**(code **)(*piVar17 + 0xc))(piVar17);
            }
            pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            BAPContext::clear(pBVar8);
            this_00 = (BAPAMoveToFinding *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
            iVar5 = *(int *)(this + 8);
            pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
            *(undefined4 *)(pBVar13 + 4) = 0;
            *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
            lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (this_00,param_1,(Pos3 *)&local_17c,fVar1,fVar1,pBVar13,(longlong)iVar7,iVar5,
                       true,(float)lVar22);
            psVar21 = (string *)this_00;
            if (this_00 == (BAPAMoveToFinding *)0x0) {
              psVar21 = (string *)&local_16c;
              uVar24 = extraout_ECX_26;
              std::string::string(psVar21,"",(allocator *)&local_15c);
              paVar27 = local_13c;
              puVar25 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar27);
              ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string(psVar21);
            }
            iVar5 = createPosePlan((Bot *)this);
            if (iVar5 != 0) {
              pBVar11 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
              BAPCombinerSerial::BAPCombinerSerial(pBVar11,*(int *)(this + 8));
              uVar24 = extraout_ECX_27;
              if (pBVar11 == (BAPCombinerSerial *)0x0) {
                uVar24 = extraout_EDX_05;
                std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                paVar27 = local_13c;
                puVar25 = &DAT_08663f96;
                std::string::string((string *)&local_14c,"",paVar27);
                ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,
                                   paVar27,uVar24);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                std::string::~string((string *)&local_16c);
                uVar24 = extraout_ECX_29;
              }
              (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,iVar5,uVar24,uVar24);
              (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,this_00);
              pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
              BAPIWMoveTo::BAPIWMoveTo
                        (pBVar18,(Pos3 *)&local_17c,(BAPStatement *)pBVar11,*(int *)(this + 8));
              if (pBVar18 == (BAPIWMoveTo *)0x0) {
                uVar24 = extraout_ECX_28;
                std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                paVar27 = local_13c;
                puVar25 = &DAT_08663f96;
                std::string::string((string *)&local_14c,"",paVar27);
                ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,
                                   paVar27,uVar24);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                std::string::~string((string *)&local_16c);
              }
              goto LAB_085c2a50;
            }
            pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
            iVar5 = *(int *)(this + 8);
            goto LAB_085c2b96;
          }
        }
        else {
          if (iVar5 < 2) {
            if (iVar5 == 0) {
              uVar6 = piVar9[2] & 0xffff;
              if ((uVar6 == 0) ||
                 (iVar5 = *informationManager + uVar6 * 8,
                 (uint)*(ushort *)(iVar5 + -2) != (uint)piVar9[2] >> 0x10)) {
                piVar17 = (int *)0x0;
              }
              else {
                piVar17 = *(int **)(iVar5 + -8);
              }
              if (piVar17 != (int *)0x0) {
                pfVar12 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
                local_15c = *pfVar12;
                local_158 = pfVar12[1];
                local_154 = pfVar12[2];
                iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
                local_16c = local_15c - *(float *)(iVar5 + 0x18);
                local_168 = local_158 - *(float *)(iVar5 + 0x1c);
                local_164 = local_154 - *(float *)(iVar5 + 0x20);
                local_14c = local_16c;
                local_148 = local_168;
                local_144 = local_164;
                if (local_164 * local_164 + local_16c * local_16c + local_168 * local_168 <=
                    fVar1 * _DAT_08674604 * fVar1 * _DAT_08674604) goto LAB_085c359c;
                piVar19 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
                if (piVar19 != (int *)0x0) {
                  (**(code **)(*piVar19 + 8))(piVar19);
                }
                (**(code **)(*(int *)param_1 + 100))(param_1,0,psVar21,psVar21);
                iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
                if (iVar5 != 0) {
                  piVar19 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
                  (**(code **)(*piVar19 + 0xc))(piVar19);
                }
                pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
                BAPContext::clear(pBVar8);
                if ((*(byte *)(piVar17 + 4) & 1) != 0) {
                  piVar19 = (int *)0x0;
                  if (piVar17 != (int *)0xffffffdc) {
                    piVar19 = (int *)piVar17[9];
                  }
                  lVar22 = (longdouble)(**(code **)(*piVar19 + 0x28))(piVar19);
                  local_1a4 = (allocator *)(float)(lVar22 + (longdouble)(float)local_1a4);
                }
                pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
                *(undefined4 *)(pBVar13 + 4) = 0;
                *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
                if (pBVar13 == (BAPCondition *)0x0) {
                  psVar21 = (string *)&local_17c;
                  uVar24 = extraout_ECX_22;
                  std::string::string(psVar21,"",(allocator *)&local_16c);
                  paVar27 = local_13c;
                  puVar25 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar27);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,
                                     uVar24);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string(psVar21);
                }
                pBVar14 = (BAPAMoveToObjectFinding *)
                          MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
                pBVar15 = (BAPConObjectMoved *)
                          MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
                puVar25 = (undefined1 *)piVar9[2];
                paVar27 = local_1a4;
                BAPConObjectMoved::BAPConObjectMoved(pBVar15,(uint)puVar25,(float)local_1a4);
                if (pBVar15 == (BAPConObjectMoved *)0x0) {
                  psVar21 = extraout_ECX_23;
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar27 = local_13c;
                  puVar25 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar27);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_17c,puVar25
                                     ,paVar27,psVar21);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  puVar25 = local_12c;
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                iVar5 = *(int *)(this + 8);
                lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,puVar25,paVar27,psVar21);
                if (lVar22 <= (longdouble)(float)local_1a4) {
                  lVar22 = (longdouble)(float)local_1a4;
                }
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          (pBVar14,param_1,piVar9[2],(float)lVar22,fVar1,fVar1,pBVar13,
                           (longlong)iVar7,iVar5,true,(BAPCondition *)pBVar15,0.0);
                if (pBVar14 == (BAPAMoveToObjectFinding *)0x0) {
                  uVar24 = extraout_ECX_24;
                  std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
                  paVar27 = local_13c;
                  puVar25 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar27);
                  ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_17c,puVar25
                                     ,paVar27,uVar24);
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(local_10c);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string((string *)&local_17c);
                }
                pBVar11 = (BAPCombinerSerial *)
                          MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
                psVar21 = *(string **)(this + 8);
                BAPCombinerSerial::BAPCombinerSerial(pBVar11,(int)psVar21);
                pDVar20 = (Debug *)pBVar11;
                if (pBVar11 == (BAPCombinerSerial *)0x0) {
                  psVar21 = (string *)&local_17c;
                  uVar24 = extraout_ECX_25;
                  std::string::string(psVar21,"",(allocator *)&local_16c);
                  paVar27 = local_13c;
                  puVar25 = &DAT_08663f96;
                  std::string::string((string *)&local_14c,"",paVar27);
                  pDVar20 = local_10c;
                  ref2::Debug::Debug(pDVar20,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24
                                    );
                  std::operator<<(local_fc,"AI::Allocation failed");
                  ref2::Debug::~Debug(pDVar20);
                  std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                  std::string::~string(psVar21);
                }
                iVar5 = createPosePlan((Bot *)this);
                if (iVar5 != 0) {
                  (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,iVar5,psVar21,psVar21);
                }
                (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,pBVar14,pDVar20,pDVar20);
                pBVar18 = (BAPIWMoveTo *)
                          MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
                BAPIWMoveTo::BAPIWMoveTo
                          (pBVar18,(Pos3 *)&local_15c,(BAPStatement *)pBVar11,*(int *)(this + 8));
                if (pBVar18 != (BAPIWMoveTo *)0x0) goto LAB_085c2a50;
                paVar27 = (allocator *)&local_16c;
                this_01 = (string *)&local_17c;
                psVar21 = extraout_EDX_04;
                goto LAB_085c2bc4;
              }
            }
            else {
LAB_085c3690:
              iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
              if (iVar5 == 0) goto LAB_085c286e;
            }
            piVar9 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            uVar24 = 0;
            if (piVar9 != (int *)0x0) {
              uVar24 = (**(code **)(*piVar9 + 8))(piVar9);
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar24,uVar24);
            goto LAB_085c286e;
          }
          if (iVar5 != 2) goto LAB_085c3690;
          local_18c = 0;
          local_188 = 0;
          uVar24 = (**(code **)(*piVar9 + 0xc))(piVar9,&local_17c,0,0);
          if ((char)uVar24 == '\0') {
            return (BAPIWMoveTo *)0x0;
          }
          pPVar26 = (Pos2 *)&local_18c;
          uVar29 = uVar24;
          ref2::pos3ToPos2XZ((Pos3 *)&local_17c,(Pos2 *)&local_18c);
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1,pPVar26,uVar24,uVar29);
          fVar2 = *(float *)(iVar5 + 0x18) - local_17c;
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          fVar3 = *(float *)(iVar5 + 0x20) - local_174;
          if (fVar1 * 4.0 * fVar1 * 4.0 < fVar3 * fVar3 + fVar2 * fVar2) {
            piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            uVar24 = extraout_ECX_15;
            if (piVar17 != (int *)0x0) {
              (**(code **)(*piVar17 + 8))(piVar17);
              uVar24 = extraout_ECX_21;
            }
            (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar24,uVar24);
            iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
            if (iVar5 != 0) {
              piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
              (**(code **)(*piVar17 + 0xc))(piVar17);
            }
            pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            BAPContext::clear(pBVar8);
            pBVar10 = (BAPConPosition *)
                      MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
            lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
            if (lVar22 <= (longdouble)_DAT_086644b8) {
              lVar22 = (longdouble)50.0;
            }
            BAPConPosition::BAPConPosition(pBVar10,(Pos2 *)&local_18c,(float)lVar22);
            pBVar16 = pBVar10;
            if (pBVar10 == (BAPConPosition *)0x0) {
              uVar24 = extraout_EDX_02;
              std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
              paVar27 = local_13c;
              puVar25 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar27);
              ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,
                                 paVar27,uVar24);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string((string *)&local_16c);
              pBVar16 = extraout_ECX_20;
            }
            uVar24 = 0xa4;
            pBVar28 = pBVar16;
            this_00 = (BAPAMoveToFinding *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
            iVar5 = *(int *)(this + 8);
            lVar22 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9,uVar24,pBVar16,pBVar28);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (this_00,param_1,(Pos3 *)&local_17c,fVar1,fVar1,(BAPCondition *)pBVar10,
                       (longlong)iVar7,iVar5,true,(float)lVar22);
            psVar21 = (string *)this_00;
            if (this_00 == (BAPAMoveToFinding *)0x0) {
              psVar21 = (string *)&local_16c;
              uVar24 = extraout_ECX_16;
              std::string::string(psVar21,"",(allocator *)&local_15c);
              paVar27 = local_13c;
              puVar25 = &DAT_08663f96;
              std::string::string((string *)&local_14c,"",paVar27);
              ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar21,puVar25,paVar27,uVar24);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
              std::string::~string(psVar21);
            }
            iVar5 = createPosePlan((Bot *)this);
            if (iVar5 != 0) {
              pBVar11 = (BAPCombinerSerial *)
                        MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
              BAPCombinerSerial::BAPCombinerSerial(pBVar11,*(int *)(this + 8));
              uVar24 = extraout_ECX_17;
              if (pBVar11 == (BAPCombinerSerial *)0x0) {
                uVar24 = extraout_EDX_03;
                std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                paVar27 = local_13c;
                puVar25 = &DAT_08663f96;
                std::string::string((string *)&local_14c,"",paVar27);
                ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,
                                   paVar27,uVar24);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                std::string::~string((string *)&local_16c);
                uVar24 = extraout_ECX_19;
              }
              (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,iVar5,uVar24,uVar24);
              (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,this_00);
              pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
              BAPIWMoveTo::BAPIWMoveTo
                        (pBVar18,(Pos3 *)&local_17c,(BAPStatement *)pBVar11,*(int *)(this + 8));
              if (pBVar18 == (BAPIWMoveTo *)0x0) {
                uVar24 = extraout_ECX_18;
                std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
                paVar27 = local_13c;
                puVar25 = &DAT_08663f96;
                std::string::string((string *)&local_14c,"",paVar27);
                ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar25,
                                   paVar27,uVar24);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)((int)local_14c + -0xc));
                std::string::~string((string *)&local_16c);
              }
              goto LAB_085c2a50;
            }
            pBVar18 = (BAPIWMoveTo *)MemoryPool::allocate((MemoryPool *)BAPIWMoveTo::s_pool,0x24);
            iVar5 = *(int *)(this + 8);
            goto LAB_085c2b96;
          }
        }
      }
    }
LAB_085c359c:
    pBVar18 = (BAPIWMoveTo *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
  }
  return pBVar18;
}

