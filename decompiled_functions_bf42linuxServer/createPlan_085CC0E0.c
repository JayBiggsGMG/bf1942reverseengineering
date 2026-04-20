// Original: createPlan
// Cleaned: createPlan
// Address: 0x085CC0E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPScoutInfantery::createPlan(dice::bf::ai::Bot*) */

BAPIWScout * __thiscall
dice::bf::ai::BBPScoutInfantery::createPlan(BBPScoutInfantery *this,Bot *param_1)

{
  float *pfVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  BAPContext *pBVar5;
  uint uVar6;
  BAPCombinerSerial *this_00;
  BAPAResetControls *this_01;
  BAPCombinerParallel *this_02;
  BAPALookInDir *this_03;
  int iVar7;
  BAPCondition *pBVar8;
  int iVar9;
  BAPASense *this_04;
  BAPCConLookDeviation *this_05;
  BAPASoldierPose *pBVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  BAPIWScout *pBVar13;
  BAPCondition *pBVar14;
  int *piVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar16;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar17;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar18;
  Debug *pDVar19;
  int unaff_ESI;
  undefined8 uVar20;
  float fVar21;
  undefined1 *puVar22;
  allocator *paVar23;
  BAPCombinerParallel *pBVar24;
  string *this_06;
  undefined1 *puVar25;
  allocator *paVar26;
  undefined4 uVar27;
  int local_168;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  undefined1 local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar4 + *(int *)(this + 4)) == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar15 + 0xc))(piVar15);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar17 = extraout_ECX_05;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 8))(piVar15);
        uVar17 = extraout_ECX_06;
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar17,uVar17);
    }
    pBVar13 = (BAPIWScout *)0x0;
  }
  else {
    cVar3 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar3 != '\0') &&
       (iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar4 + 0x10) == *(int *)(this + 8))) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 == 0xe) {
        piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar4 = (**(code **)(*piVar15 + 0x1c))(piVar15);
        if (iVar4 == 5) {
          iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          unaff_ESI = iVar4 + 0x18;
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          pfVar1 = (float *)(*(int *)(this + 0xc) + iVar7 * 0xc);
          if (_DAT_086859cc <
              pfVar1[2] * *(float *)(iVar4 + 0x20) +
              pfVar1[1] * *(float *)(iVar4 + 0x1c) + *pfVar1 * *(float *)(iVar4 + 0x18)) {
            pBVar13 = (BAPIWScout *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar13;
          }
        }
      }
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar15 + 0xc))(piVar15);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar15 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 8))(piVar15);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,unaff_ESI,unaff_ESI);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    piVar15 = informationManager;
    uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar4 = *piVar15 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar6 >> 0x10)) {
      local_168 = 0;
    }
    else {
      local_168 = *(int *)(iVar4 + -8);
    }
    this_00 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
    if (this_00 == (BAPCombinerSerial *)0x0) {
      uVar17 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar22 = BAPAResetControls::s_pool;
    this_01 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls(this_01,true,false,true,*(int *)(this + 8));
    if (this_01 == (BAPAResetControls *)0x0) {
      puVar22 = local_15c;
      uVar17 = extraout_ECX_00;
      std::string::string((string *)puVar22,"",local_14c);
      paVar23 = local_12c;
      puVar25 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,puVar22,puVar25,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)puVar22);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01,puVar22,puVar22);
    this_02 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(this_02,*(int *)(this + 8));
    if (this_02 == (BAPCombinerParallel *)0x0) {
      uVar17 = extraout_EDX;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    uVar20 = MemoryPool::allocate((MemoryPool *)BAPICScout::s_pool,0x14);
    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
    puVar11 = (undefined4 *)uVar20;
    iVar4 = BAPStatement::news + 1;
    *puVar11 = &PTR___cxa_pure_virtual_0870ce48;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    BAPStatement::news = iVar4;
    *puVar11 = &PTR_execute_0870cbc8;
    if (puVar11 == (undefined4 *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
      iVar4 = extraout_ECX_04;
    }
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,puVar11,iVar4,iVar4);
    this_03 = (BAPALookInDir *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
    iVar7 = 0;
    iVar4 = *(int *)(this + 8);
    if (local_168 != -0x24) {
      iVar7 = *(int *)(local_168 + 0x38);
    }
    piVar15 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
    iVar7 = (**(code **)(*piVar15 + 0x98))(piVar15,5,puVar11,puVar11);
    iVar7 = (**(code **)(**(int **)(iVar7 + 8) + 0x20))(*(int **)(iVar7 + 8));
    iVar16 = iVar7 >> 0x1f;
    pBVar8 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar8 + 4) = 0;
    *(undefined ***)pBVar8 = &PTR_evaluate_0870abc8;
    pBVar14 = pBVar8;
    if (pBVar8 == (BAPCondition *)0x0) {
      uVar17 = extraout_ECX_01;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      pBVar14 = (BAPCondition *)std::string::~string(local_15c);
    }
    fVar21 = 0.0;
    iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar7);
    BAPALookInDir::BAPALookInDir
              (this_03,(Vec3 *)(*(int *)(this + 0xc) + iVar9 * 0xc),fVar21,pBVar8,
               CONCAT44(iVar16,iVar7),iVar4);
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,this_03,iVar4,pBVar14);
    this_04 = (BAPASense *)MemoryPool::allocate((MemoryPool *)BAPASense::s_pool,0x1c);
    iVar4 = *(int *)(this + 8);
    uVar20 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
    pBVar14 = (BAPCondition *)uVar20;
    *(undefined4 *)(pBVar14 + 4) = 0;
    *(undefined ***)pBVar14 = &PTR_evaluate_0870abc8;
    if (pBVar14 == (BAPCondition *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    this_05 = (BAPCConLookDeviation *)
              MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
    BAPCConLookDeviation::BAPCConLookDeviation(this_05,(BAPALook *)this_03,0.17453292,true);
    if (this_05 == (BAPCConLookDeviation *)0x0) {
      uVar17 = extraout_ECX_02;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    BAPASense::BAPASense(this_04,(BAPCondition *)this_05,pBVar14,iVar4);
    pDVar19 = (Debug *)this_04;
    if (this_04 == (BAPASense *)0x0) {
      uVar17 = extraout_EDX_00;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      pDVar19 = local_10c;
      ref2::Debug::Debug(pDVar19,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar19);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    paVar23 = (allocator *)this_02;
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,this_04,pDVar19,pDVar19);
    this_06 = (string *)0x40;
    pBVar10 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar17 = *(undefined4 *)(this + 8);
    puVar11 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar11[1] = 0;
    *puVar11 = &PTR_evaluate_0870abe0;
    if (puVar11 == (undefined4 *)0x0) {
      this_06 = local_15c;
      uVar27 = extraout_ECX_03;
      std::string::string(this_06,"",local_14c);
      paVar26 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar26);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_06,puVar22,paVar26,uVar27);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(this_06);
    }
    puVar22 = (undefined1 *)0x8;
    puVar12 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar12[1] = 0;
    *puVar12 = &PTR_evaluate_0870abe0;
    if (puVar12 == (undefined4 *)0x0) {
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,this_06);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      puVar22 = local_11c;
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    uVar18 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar18 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar6 = ((int)uVar6 >> 0xf) + (uVar18 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
    uVar18 = uVar6 + 0x80000001;
    if ((int)uVar18 < 0) {
      uVar18 = uVar6;
    }
    uVar2 = (uVar18 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar2 >> 0x10) + ((int)uVar18 >> 0x10) * 0x661f;
    uVar6 = ((int)uVar6 >> 0xf) + (uVar2 & 0xffff) + (uVar6 & 0x7fff) * 0x10000;
    ref2::Rand = uVar6 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar6;
    }
    BAPASoldierPose::BAPASoldierPose
              (pBVar10,1,3,
               (int)ROUND((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
                          _DAT_08674bcc + _DAT_0866ebd4),2,0,puVar12,puVar11,uVar17,puVar22,paVar23)
    ;
    pDVar19 = (Debug *)pBVar10;
    if (pBVar10 == (BAPASoldierPose *)0x0) {
      uVar17 = extraout_EDX_01;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      pDVar19 = local_10c;
      ref2::Debug::Debug(pDVar19,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar19);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    pBVar24 = this_02;
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,pBVar10,pDVar19,pDVar19);
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_02);
    pBVar13 = (BAPIWScout *)MemoryPool::allocate((MemoryPool *)BAPIWScout::s_pool,0x24);
    iVar4 = *(int *)(this + 8);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar24);
    BAPIWScout::BAPIWScout
              (pBVar13,(Vec3 *)(*(int *)(this + 0xc) + iVar7 * 0xc),(BAPStatement *)this_00,iVar4);
    if (pBVar13 == (BAPIWScout *)0x0) {
      uVar17 = extraout_EDX_02;
      std::string::string(local_15c,"",local_14c);
      paVar23 = local_12c;
      puVar22 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar23);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar22,paVar23,uVar17);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    *(BBPScoutInfantery **)(pBVar13 + 4) = this;
  }
  return pBVar13;
}

