// Original: createPlan
// Cleaned: createPlan
// Address: 0x085CAAE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPScout::createPlan(dice::bf::ai::Bot*) */

BAPIWScout * __thiscall dice::bf::ai::BBPScout::createPlan(BBPScout *this,Bot *param_1)

{
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  BAPContext *pBVar6;
  uint uVar7;
  int iVar8;
  BAPCombinerParallel *this_00;
  BAPAResetControls *this_01;
  undefined4 uVar9;
  BAPCombinerParallel *this_02;
  undefined4 *puVar10;
  BAPALookInDir *this_03;
  BAPCondition *pBVar11;
  int iVar12;
  BAPASense *this_04;
  BAPCondition *pBVar13;
  BAPCombinerParallel *this_05;
  int *piVar14;
  BAPVariable *pBVar15;
  BAPVariable *pBVar16;
  BAPConObjectValidYawAiming *this_06;
  BAPATurnTowardsDirection *this_07;
  BAPFlowCIf *this_08;
  BAPIWScout *pBVar17;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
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
  Debug *this_09;
  int unaff_ESI;
  int iVar18;
  float fVar19;
  undefined1 *puVar20;
  allocator *paVar21;
  undefined4 uVar22;
  BAPASense *pBVar23;
  int local_164;
  BAPVariable *local_160;
  int *local_15c [4];
  int local_14c [4];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar5 + *(int *)(this + 4)) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar9 = 0;
      if (piVar14 != (int *)0x0) {
        uVar9 = (**(code **)(*piVar14 + 8))(piVar14);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar9,uVar9);
    }
    pBVar17 = (BAPIWScout *)0x0;
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,true,false,true);
    cVar4 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar4 != '\0') &&
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x10) == *(int *)(this + 8))) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar5 == 0xe) {
        piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar5 = (**(code **)(*piVar14 + 0x1c))(piVar14);
        if (iVar5 == 5) {
          iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          unaff_ESI = iVar5 + 0x18;
          iVar18 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          pfVar1 = (float *)(*(int *)(this + 0xc) + iVar18 * 0xc);
          if (_DAT_086859cc <
              pfVar1[2] * *(float *)(iVar5 + 0x20) +
              pfVar1[1] * *(float *)(iVar5 + 0x1c) + *pfVar1 * *(float *)(iVar5 + 0x18)) {
            pBVar17 = (BAPIWScout *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar17;
          }
        }
      }
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 8))(piVar14);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,unaff_ESI,unaff_ESI);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    piVar14 = informationManager;
    uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    iVar5 = *piVar14;
    if (((uVar7 & 0xffff) == 0) ||
       (iVar5 = iVar5 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar7 >> 0x10)) {
      iVar18 = 0;
    }
    else {
      iVar18 = *(int *)(iVar5 + -8);
    }
    local_164 = 0;
    if (iVar18 != -0x24) {
      local_164 = *(int *)(iVar18 + 0x38);
    }
    iVar8 = 0;
    if (iVar18 != -0x24) {
      iVar8 = *(int *)(iVar18 + 0x2c);
    }
    bVar3 = false;
    if ((iVar8 != 0) &&
       (piVar2 = *(int **)(*(int *)(iVar8 + 4) + 0x20),
       iVar8 = (**(code **)(*piVar2 + 0x98))(piVar2,2,piVar14,piVar14), iVar5 = extraout_ECX,
       *(char *)(*(int *)(iVar8 + 0x14) + 0x30) != '\0')) {
      bVar3 = true;
    }
    piVar14 = *(int **)(*(int *)(local_164 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar14 + 0x98))(piVar14,5,iVar5,iVar5);
    (**(code **)(**(int **)(iVar5 + 8) + 0x18))(*(int **)(iVar5 + 8));
    piVar14 = *(int **)(*(int *)(local_164 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar14 + 0x98))(piVar14,5);
    (**(code **)(**(int **)(iVar5 + 8) + 0x1c))(*(int **)(iVar5 + 8));
    this_00 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(this_00,*(int *)(this + 8));
    if (this_00 == (BAPCombinerParallel *)0x0) {
      uVar9 = extraout_ECX_00;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    this_01 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    uVar9 = BAPAResetControls::BAPAResetControls(this_01,true,false,false,*(int *)(this + 8));
    if (this_01 == (BAPAResetControls *)0x0) {
      uVar9 = extraout_ECX_01;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar9 = std::string::~string((string *)local_15c);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_01,uVar9,uVar9);
    this_02 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(this_02,*(int *)(this + 8));
    if (this_02 == (BAPCombinerParallel *)0x0) {
      uVar9 = extraout_ECX_02;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    puVar10 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPICScout::s_pool,0x14);
    puVar10[1] = 0;
    *puVar10 = &PTR___cxa_pure_virtual_0870ce48;
    puVar10[2] = 0;
    puVar10[3] = 0;
    iVar5 = BAPStatement::news + 1;
    BAPStatement::news = iVar5;
    *puVar10 = &PTR_execute_0870cbc8;
    uVar9 = extraout_ECX_03;
    if (puVar10 == (undefined4 *)0x0) {
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,iVar5);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
      uVar9 = extraout_ECX_13;
    }
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,puVar10,uVar9,uVar9);
    this_03 = (BAPALookInDir *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
    iVar5 = *(int *)(this + 8);
    iVar8 = 0;
    if (iVar18 != -0x24) {
      iVar8 = *(int *)(iVar18 + 0x38);
    }
    piVar14 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
    iVar18 = (**(code **)(*piVar14 + 0x98))(piVar14,5,iVar18,iVar18);
    iVar18 = (**(code **)(**(int **)(iVar18 + 8) + 0x20))(*(int **)(iVar18 + 8));
    iVar8 = iVar18 >> 0x1f;
    pBVar11 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar11 + 4) = 0;
    *(undefined ***)pBVar11 = &PTR_evaluate_0870abc8;
    pBVar13 = pBVar11;
    if (pBVar11 == (BAPCondition *)0x0) {
      uVar9 = extraout_ECX_04;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      pBVar13 = (BAPCondition *)std::string::~string((string *)local_15c);
    }
    fVar19 = 0.0;
    iVar12 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar18);
    BAPALookInDir::BAPALookInDir
              (this_03,(Vec3 *)(*(int *)(this + 0xc) + iVar12 * 0xc),fVar19,pBVar11,
               CONCAT44(iVar8,iVar18),iVar5);
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,this_03,iVar5,pBVar13);
    this_04 = (BAPASense *)MemoryPool::allocate((MemoryPool *)BAPASense::s_pool,0x1c);
    iVar5 = *(int *)(this + 8);
    pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar13 + 4) = 0;
    *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
    if (pBVar13 == (BAPCondition *)0x0) {
      uVar9 = extraout_ECX_05;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    this_05 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
    BAPCConLookDeviation::BAPCConLookDeviation
              ((BAPCConLookDeviation *)this_05,(BAPALook *)this_03,0.17453292,true);
    if (this_05 == (BAPCombinerParallel *)0x0) {
      uVar9 = extraout_ECX_06;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    BAPASense::BAPASense(this_04,(BAPCondition *)this_05,pBVar13,iVar5);
    if (this_04 == (BAPASense *)0x0) {
      pBVar23 = this_04;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,pBVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    (**(code **)(*(int *)this_02 + 0x1c))(this_02,this_04,this_05,this_05);
    if (bVar3) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      pBVar15 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<bool>::s_pool,0x10);
      *(undefined ***)pBVar15 = &PTR__BAPVariable_0870de80;
      *(int **)(pBVar15 + 4) = piVar14;
      pBVar15[8] = (BAPVariable)0x1;
      *(undefined4 *)(pBVar15 + 0xc) = 0;
      if (pBVar15 == (BAPVariable *)0x0) {
        pBVar16 = pBVar15;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,pBVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::~string((string *)local_13c);
        std::string::~string((string *)local_15c);
      }
      local_14c[0] = *piVar14;
      local_15c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (local_15c[0] != (int *)0xfffffff8) {
        local_15c[0][2] = (int)pBVar15;
      }
      *local_15c[0] = local_14c[0];
      local_15c[0][1] = *(int *)(local_14c[0] + 4);
      **(int **)(local_14c[0] + 4) = (int)local_15c[0];
      *(int **)(local_14c[0] + 4) = local_15c[0];
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      puVar10 = (undefined4 *)(*(int *)(this + 0xc) + iVar5 * 0xc);
      pBVar16 = (BAPVariable *)
                MemoryPool::allocate((MemoryPool *)BAPVariable<dice::ref2::Vec3>::s_pool,0x18);
      *(undefined ***)pBVar16 = &PTR__BAPVariable_0870de70;
      *(int **)(pBVar16 + 4) = piVar14;
      *(undefined4 *)(pBVar16 + 8) = *puVar10;
      *(undefined4 *)(pBVar16 + 0xc) = puVar10[1];
      *(undefined4 *)(pBVar16 + 0x10) = puVar10[2];
      *(undefined4 *)(pBVar16 + 0x14) = 0;
      if (pBVar16 == (BAPVariable *)0x0) {
        uVar9 = extraout_ECX_07;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::~string((string *)local_13c);
        std::string::~string((string *)local_15c);
      }
      local_14c[0] = *piVar14;
      local_160 = pBVar16;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      insert(local_15c,piVar14,local_14c,&local_160);
      this_06 = (BAPConObjectValidYawAiming *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectValidYawAiming::s_pool,0x98);
      BAPConObjectValidYawAiming::BAPConObjectValidYawAiming(this_06,0xffffffff,pBVar15,pBVar16);
      uVar9 = extraout_ECX_08;
      if (this_06 == (BAPConObjectValidYawAiming *)0x0) {
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,pBVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_15c);
        uVar9 = extraout_ECX_12;
      }
      uVar22 = uVar9;
      this_07 = (BAPATurnTowardsDirection *)
                MemoryPool::allocate((MemoryPool *)BAPATurnTowardsDirection::s_pool,0x40);
      iVar5 = *(int *)(this + 8);
      piVar14 = *(int **)(*(int *)(local_164 + 4) + 0x20);
      iVar18 = (**(code **)(*piVar14 + 0x98))(piVar14,5,uVar9,uVar22);
      this_09 = *(Debug **)(iVar18 + 8);
      iVar18 = (**(code **)(*(int *)this_09 + 0x18))(this_09);
      iVar8 = iVar18 >> 0x1f;
      pBVar13 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar13 + 4) = 0;
      *(undefined ***)pBVar13 = &PTR_evaluate_0870abc8;
      if (pBVar13 == (BAPCondition *)0x0) {
        uVar9 = extraout_ECX_09;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        this_09 = local_10c;
        ref2::Debug::Debug(this_09,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(this_09);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_15c);
      }
      fVar19 = 0.08726646;
      iVar12 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_09);
      uVar9 = BAPATurnTowardsDirection::BAPATurnTowardsDirection
                        (this_07,(Vec3 *)(*(int *)(this + 0xc) + iVar12 * 0xc),fVar19,pBVar13,
                         CONCAT44(iVar8,iVar18),iVar5);
      if (this_07 == (BAPATurnTowardsDirection *)0x0) {
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_15c);
      }
      this_08 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (this_08,(BAPCondition *)this_06,(BAPStatement *)this_02,(BAPStatement *)this_07,
                 *(int *)(this + 8),true);
      if (this_08 == (BAPFlowCIf *)0x0) {
        uVar9 = extraout_ECX_10;
        std::string::string((string *)local_15c,"",(allocator *)local_14c);
        paVar21 = local_12c;
        puVar20 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar21);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar20,paVar21,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_15c);
      }
      iVar5 = *(int *)this_00;
      this_05 = this_02;
    }
    else {
      iVar5 = *(int *)this_00;
      this_08 = (BAPFlowCIf *)this_02;
    }
    (**(code **)(iVar5 + 0x1c))(this_00,this_08,this_05,this_05);
    pBVar17 = (BAPIWScout *)MemoryPool::allocate((MemoryPool *)BAPIWScout::s_pool,0x24);
    iVar5 = *(int *)(this + 8);
    iVar18 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_00);
    BAPIWScout::BAPIWScout
              (pBVar17,(Vec3 *)(*(int *)(this + 0xc) + iVar18 * 0xc),(BAPStatement *)this_00,iVar5);
    if (pBVar17 == (BAPIWScout *)0x0) {
      uVar9 = extraout_ECX_11;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar21 = local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar20,paVar21,uVar9
                        );
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)local_15c);
    }
    *(BBPScout **)(pBVar17 + 4) = this;
  }
  return pBVar17;
}

