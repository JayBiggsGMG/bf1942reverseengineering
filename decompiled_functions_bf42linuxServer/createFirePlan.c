// Original: createFirePlan
// Cleaned: createFirePlan
// Address: 0x085B32B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFireInfantery::createFirePlan(dice::bf::ai::Bot*,
   dice::bf::ai::BBPFireInfantery::FiringState const*,
   dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>*, dice::bf::ai::BAPVariable<unsigned int>*,
   dice::bf::ai::BAPVariable<bool>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*,
   dice::bf::ai::Weapon*, dice::bf::ai::Information*, dice::bf::ai::IPIControlInfo*,
   dice::bf::ai::Information*, dice::bf::ai::IPIPhysical*) */

BAPCombinerParallel * __thiscall
dice::bf::ai::BBPFireInfantery::createFirePlan
          (BBPFireInfantery *this,Bot *param_1,FiringState *param_2,BAPVariable *param_3,
          BAPVariable *param_4,BAPVariable *param_5,BAPVariable *param_6,Weapon *param_7,
          Information *param_8,IPIControlInfo *param_9,Information *param_10,IPIPhysical *param_11)

{
  uint uVar1;
  uint uVar2;
  string *psVar3;
  char cVar4;
  float *pfVar5;
  BAPCombinerParallel *this_00;
  BAPVariable *pBVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  BAPConNot *this_01;
  Debug *pDVar10;
  undefined4 uVar11;
  allocator *paVar12;
  BAPConOr *this_02;
  BAPCombinerParallel *pBVar13;
  BAPAResetControls *pBVar14;
  BAPALookAtObject *this_03;
  int iVar15;
  BAPCondition *pBVar16;
  BAPCombinerSerial *this_04;
  BAPVariable *pBVar17;
  BAPWrapperWeapon *pBVar18;
  BAPCombinerParallel *pBVar19;
  BAPVariable *pBVar20;
  BAPAAimAtObject *this_05;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  BAPCConPrecision *this_06;
  BAPConWeaponMagAmmo *pBVar24;
  Debug *pDVar25;
  BAPATriggerContinously *pBVar26;
  int iVar27;
  BAPCombinerParallel *pBVar28;
  BAPANotifyBot *pBVar29;
  BAPAEvaluate *this_07;
  BAPFlowCIf *pBVar30;
  BAPFlowCEnd *pBVar31;
  BAPATurnTowardsObject *this_08;
  BAPAAimAtPoint *pBVar32;
  BAPWrapperFinished *this_09;
  BAPATrigger *pBVar33;
  undefined4 *puVar34;
  BAPASoldierPose *pBVar35;
  undefined4 extraout_ECX;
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
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  string *extraout_ECX_34;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  string *this_10;
  BAPStatement *pBVar36;
  bool bVar37;
  allocator *paVar38;
  int *piVar39;
  undefined1 *puVar40;
  FiringState *pFVar41;
  allocator *paVar42;
  int iVar43;
  BAPATurnTowardsObject *pBVar44;
  BAPCombinerParallel *pBVar45;
  BAPConWeaponMagAmmo *pBVar46;
  BAPCConPrecision *pBVar47;
  BAPCondition *pBVar48;
  FiringState *pFVar49;
  BAPATrigger *pBVar50;
  BAPConAnd *pBVar51;
  string *psVar52;
  BAPASoldierPose *pBVar53;
  float local_240;
  BAPStatement *local_224;
  BAPConSharedCondition *local_1b4;
  BAPCondition *local_1ac;
  BAPVariable *local_190;
  undefined4 *local_18c;
  BAPVariable *local_188;
  BAPVariable *local_184;
  BAPVariable *local_180;
  BAPVariable *local_17c;
  BAPVariable *local_178;
  undefined4 *local_174;
  BAPVariable *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pfVar5 = (float *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  uVar1 = *(uint *)param_2;
  this_00 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(this_00,*(int *)(this + 8),false);
  if (this_00 == (BAPCombinerParallel *)0x0) {
    uVar11 = extraout_EDX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar12 = (allocator *)local_14c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar40,paVar12,uVar11)
    ;
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_11c);
  }
  if (param_2[0xc] != (FiringState)0x0) {
    pBVar35 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    psVar3 = *(string **)(this + 8);
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abc8;
    this_10 = psVar3;
    if (puVar7 == (undefined4 *)0x0) {
      this_10 = (string *)&local_15c;
      puVar8 = puVar7;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,puVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(this_10);
    }
    paVar38 = (allocator *)0x8;
    paVar12 = (allocator *)this_10;
    psVar52 = this_10;
    puVar8 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar8[1] = 0;
    *puVar8 = &PTR_evaluate_0870abe0;
    if (puVar8 == (undefined4 *)0x0) {
      this_10 = (string *)&local_15c;
      psVar52 = extraout_ECX_34;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,this_10,puVar40,paVar12,psVar52);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      paVar38 = local_11c;
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(this_10);
    }
    BAPASoldierPose::BAPASoldierPose
              (pBVar35,*(undefined4 *)(param_2 + 0x10),puVar8,puVar7,psVar3,paVar38,paVar12,psVar52)
    ;
    if (pBVar35 == (BAPASoldierPose *)0x0) {
      this_10 = (string *)&local_15c;
      pBVar53 = pBVar35;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_10,puVar40,paVar12,pBVar53);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(this_10);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar35,this_10,this_10);
  }
  pBVar6 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar6 = &PTR__BAPVariable_0870ddc8;
  *(float **)(pBVar6 + 4) = pfVar5;
  *(undefined4 *)(pBVar6 + 8) = 0;
  *(undefined4 *)(pBVar6 + 0xc) = 0;
  if (pBVar6 == (BAPVariable *)0x0) {
    pBVar17 = pBVar6;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,pBVar17);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c[0] = *pfVar5;
  local_170 = pBVar6;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_15c,pfVar5,local_14c,&local_170);
  if (*(int *)(param_2 + 8) < 0) {
    pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
    paVar12 = (allocator *)
              BAPConObjectHealth::BAPConObjectHealth((BAPConObjectHealth *)pDVar10,uVar1,0.0);
    local_1ac = (BAPCondition *)pDVar10;
    if (pDVar10 == (Debug *)0x0) {
      uVar11 = extraout_ECX_33;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                         uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      paVar12 = (allocator *)std::string::~string((string *)&local_15c);
    }
  }
  else {
    local_1ac = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
    BAPConAnd::BAPConAnd((BAPConAnd *)local_1ac);
    if (local_1ac == (BAPCondition *)0x0) {
      pBVar51 = (BAPConAnd *)local_1ac;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                         pBVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConOpLessThan<int>::s_pool,0x18);
    puVar8 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
    *puVar8 = &PTR__BAPVariable_0870ddc8;
    puVar8[1] = pfVar5;
    uVar11 = *(undefined4 *)(param_2 + 8);
    puVar8[2] = uVar11;
    puVar8[3] = 0;
    if (puVar8 == (undefined4 *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_13c);
      std::string::~string((string *)&local_15c);
    }
    local_14c[0] = *pfVar5;
    local_174 = puVar8;
    uVar9 = std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::insert(&local_15c,pfVar5,local_14c,&local_174);
    *puVar7 = &PTR_evaluate_0870df60;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = pBVar6;
    puVar7[5] = puVar8;
    puVar7[4] = 0;
    uVar11 = extraout_ECX;
    if (puVar7 == (undefined4 *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar9);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
      uVar11 = extraout_ECX_32;
    }
    (**(code **)(*(int *)local_1ac + 0x10))(local_1ac,puVar7,uVar11,uVar11);
    this_01 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
    BAPConObjectHealth::BAPConObjectHealth((BAPConObjectHealth *)pDVar10,uVar1,0.0);
    if (pDVar10 == (Debug *)0x0) {
      uVar11 = extraout_ECX_00;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    uVar11 = BAPConNot::BAPConNot(this_01,(BAPCondition *)pDVar10);
    if (this_01 == (BAPConNot *)0x0) {
      uVar11 = extraout_ECX_01;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      pDVar10 = local_10c;
      ref2::Debug::Debug(pDVar10,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11
                        );
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar10);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar11 = std::string::~string((string *)&local_15c);
    }
    paVar12 = (allocator *)(**(code **)(*(int *)local_1ac + 0x10))(local_1ac,this_01,uVar11,uVar11);
  }
  local_1b4 = (BAPConSharedCondition *)0x0;
  paVar38 = (allocator *)0xc;
  paVar42 = paVar12;
  this_02 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  BAPConOr::BAPConOr(this_02);
  if (this_02 == (BAPConOr *)0x0) {
    paVar42 = (allocator *)this_02;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    pDVar10 = local_10c;
    ref2::Debug::Debug(pDVar10,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,paVar42);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar10);
    paVar38 = local_11c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  cVar4 = (**(code **)(*(int *)param_7 + 100))(param_7,paVar38,paVar12,paVar42);
  if ((cVar4 == '\0') && (iVar27 = (**(code **)(*(int *)param_7 + 0x2c))(param_7), iVar27 != 1)) {
    pBVar24 = (BAPConWeaponMagAmmo *)
              MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
    pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
    *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
    *(float **)(pBVar17 + 4) = pfVar5;
    *(undefined4 *)(pBVar17 + 8) = 0;
    *(undefined4 *)(pBVar17 + 0xc) = 0;
    if (pBVar17 == (BAPVariable *)0x0) {
      pBVar20 = pBVar17;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar40,paVar12,pBVar20);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_13c);
      std::string::~string((string *)&local_15c);
    }
    local_14c[0] = *pfVar5;
    local_178 = pBVar17;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert(&local_15c,pfVar5,local_14c,&local_178);
    BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar24,param_3,pBVar17,false);
    if (pBVar24 == (BAPConWeaponMagAmmo *)0x0) {
      uVar11 = extraout_ECX_30;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                         uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pDVar25 = (Debug *)0x10;
    pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConSharedCondition::s_pool,0x10);
    BAPConSharedCondition::BAPConSharedCondition
              ((BAPConSharedCondition *)pDVar10,(BAPCondition *)pBVar24);
    if (pDVar10 == (Debug *)0x0) {
      uVar11 = extraout_ECX_31;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      pDVar25 = local_10c;
      ref2::Debug::Debug(pDVar25,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11
                        );
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar25);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)this_02 + 0x10))(this_02,pDVar10,pDVar25,pDVar25);
    local_1b4 = (BAPConSharedCondition *)pDVar10;
  }
  cVar4 = (**(code **)(*(int *)param_7 + 0x74))(param_7);
  if (cVar4 != '\0') {
    pDVar25 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
    BAPConWeaponHeat::BAPConWeaponHeat((BAPConWeaponHeat *)pDVar25,param_3,0.8,0.5);
    if (pDVar25 == (Debug *)0x0) {
      uVar11 = extraout_ECX_28;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    BAPConNot::BAPConNot((BAPConNot *)pDVar10,(BAPCondition *)pDVar25);
    if (pDVar10 == (Debug *)0x0) {
      uVar11 = extraout_ECX_29;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      pDVar25 = local_10c;
      ref2::Debug::Debug(pDVar25,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar25);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)this_02 + 0x10))(this_02,pDVar10,pDVar25,pDVar25);
  }
  paVar38 = (allocator *)pDVar10;
  pBVar13 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  paVar12 = *(allocator **)(this + 8);
  BAPCombinerParallel::BAPCombinerParallel(pBVar13,(int)paVar12);
  if (pBVar13 == (BAPCombinerParallel *)0x0) {
    paVar38 = (allocator *)pBVar13;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    pDVar10 = (Debug *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",(allocator *)pDVar10);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,pDVar10,paVar38);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    paVar12 = local_11c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  uVar11 = (**(code **)(*(int *)param_7 + 100))(param_7,paVar12,pDVar10,paVar38);
  if ((char)uVar11 == '\0') {
    iVar27 = (**(code **)(*(int *)param_7 + 0x2c))(param_7);
    uVar11 = 0;
    if (iVar27 != 1) {
      pBVar33 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
      uVar11 = *(undefined4 *)(this + 8);
      puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      puVar7[1] = 0;
      *puVar7 = &PTR_evaluate_0870abc8;
      if (puVar7 == (undefined4 *)0x0) {
        puVar8 = puVar7;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                           puVar8);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      puVar34 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      puVar34[1] = 0;
      *puVar34 = &PTR_evaluate_0870abe0;
      puVar8 = puVar34;
      if (puVar34 == (undefined4 *)0x0) {
        uVar9 = extraout_ECX_26;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar9);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        puVar8 = (undefined4 *)std::string::~string((string *)&local_15c);
      }
      BAPATrigger::BAPATrigger(pBVar33,0x18,puVar34,puVar7,0x1000000,0,uVar11,puVar8);
      if (pBVar33 == (BAPATrigger *)0x0) {
        pBVar50 = pBVar33;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                           pBVar50);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar30 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      bVar37 = true;
      iVar27 = *(int *)(this + 8);
      pBVar36 = (BAPStatement *)0x0;
      pBVar16 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(local_1b4);
      uVar11 = BAPFlowCIf::BAPFlowCIf(pBVar30,pBVar16,(BAPStatement *)pBVar33,pBVar36,iVar27,bVar37)
      ;
      if (pBVar30 == (BAPFlowCIf *)0x0) {
        uVar11 = extraout_ECX_27;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                           uVar11);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar11 = std::string::~string((string *)&local_15c);
      }
      uVar11 = (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,pBVar30,uVar11,uVar11);
    }
  }
  pBVar14 = (BAPAResetControls *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  pDVar10 = *(Debug **)(this + 8);
  BAPAResetControls::BAPAResetControls
            (pBVar14,*(undefined4 *)(*(int *)(param_7 + 0xc) + 0x44),pDVar10,uVar11);
  if (pBVar14 == (BAPAResetControls *)0x0) {
    uVar11 = extraout_ECX_02;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    pDVar10 = local_10c;
    ref2::Debug::Debug(pDVar10,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar10);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,pBVar14,pDVar10,pDVar10);
  this_03 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
  iVar27 = *(int *)(this + 8);
  iVar15 = (**(code **)(**(int **)(*(int *)(param_9 + 4) + 0x20) + 0x98))
                     (*(int **)(*(int *)(param_9 + 4) + 0x20),5);
  iVar15 = (**(code **)(**(int **)(iVar15 + 8) + 0x20))(*(int **)(iVar15 + 8));
  pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  *(undefined4 *)(pBVar16 + 4) = 0;
  *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
  if (pBVar16 == (BAPCondition *)0x0) {
    uVar11 = extraout_ECX_03;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  uVar11 = BAPALookAtObject::BAPALookAtObject
                     (this_03,param_1,uVar1,0.0,pBVar16,(longlong)iVar15,iVar27);
  if (this_03 == (BAPALookAtObject *)0x0) {
    uVar11 = extraout_ECX_04;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar11 = std::string::~string((string *)&local_15c);
  }
  (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,this_03,uVar11,uVar11);
  this_04 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  BAPCombinerSerial::BAPCombinerSerial(this_04,*(int *)(this + 8));
  if (this_04 == (BAPCombinerSerial *)0x0) {
    uVar11 = extraout_ECX_05;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11
                      );
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
  *(float **)(pBVar17 + 4) = pfVar5;
  *(undefined4 *)(pBVar17 + 8) = 0;
  *(undefined4 *)(pBVar17 + 0xc) = 0;
  if (pBVar17 == (BAPVariable *)0x0) {
    pBVar20 = pBVar17;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,pBVar20);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c[0] = *pfVar5;
  local_17c = pBVar17;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_15c,pfVar5,local_14c,&local_17c);
  pBVar18 = (BAPWrapperWeapon *)MemoryPool::allocate((MemoryPool *)BAPWrapperWeapon::s_pool,0x28);
  uVar11 = BAPWrapperWeapon::BAPWrapperWeapon(pBVar18,0,pBVar17,param_3,0);
  if (pBVar18 == (BAPWrapperWeapon *)0x0) {
    uVar11 = extraout_ECX_06;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11
                      );
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar11 = std::string::~string((string *)&local_15c);
  }
  (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar18,uVar11,uVar11);
  pBVar19 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  paVar12 = *(allocator **)(this + 8);
  BAPCombinerParallel::BAPCombinerParallel(pBVar19,(int)paVar12,false);
  if (pBVar19 == (BAPCombinerParallel *)0x0) {
    uVar11 = extraout_ECX_07;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar12 = (allocator *)local_12c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    paVar12 = local_11c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  cVar4 = (**(code **)(*(int *)param_7 + 100))(param_7,paVar12);
  if (cVar4 == '\0') {
    iVar27 = (**(code **)(*(int *)param_7 + 0x2c))(param_7);
    iVar27 = iVar27 + -1;
    if (iVar27 != 0) {
      pBVar14 = (BAPAResetControls *)
                MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
      uVar11 = BAPAResetControls::BAPAResetControls(pBVar14,0x18,*(undefined4 *)(this + 8),iVar27);
      if (pBVar14 == (BAPAResetControls *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                           uVar11);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      this_09 = (BAPWrapperFinished *)
                MemoryPool::allocate((MemoryPool *)BAPWrapperFinished::s_pool,0x1c);
      uVar11 = BAPWrapperFinished::BAPWrapperFinished(this_09,(BAPStatement *)pBVar14,false);
      if (this_09 == (BAPWrapperFinished *)0x0) {
        uVar11 = extraout_ECX_25;
        std::string::string((string *)&local_15c,"",(allocator *)local_14c);
        paVar12 = (allocator *)local_12c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar40,paVar12,
                           uVar11);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar11 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,this_09,uVar11,uVar11);
    }
  }
  if (param_2[0x26] == (FiringState)0x0) {
    pFVar41 = param_2;
    pFVar49 = param_2;
    this_05 = (BAPAAimAtObject *)MemoryPool::allocate((MemoryPool *)BAPAAimAtObject::s_pool,0x198);
    iVar27 = *(int *)(this + 8);
    iVar15 = (**(code **)(**(int **)(*(int *)(param_9 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_9 + 4) + 0x20),5,pFVar41,pFVar49);
    iVar15 = (**(code **)(**(int **)(iVar15 + 8) + 0x1c))(*(int **)(iVar15 + 8));
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar11 = extraout_ECX_24;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar12 = (allocator *)local_13c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
      std::string::~string((string *)&local_16c);
    }
    pfVar21 = &local_16c;
    local_16c = 0.0;
    local_168 = 0.0;
    local_164 = 0.0;
    pBVar32 = (BAPAAimAtPoint *)
              BAPAAimAtObject::BAPAAimAtObject
                        (this_05,param_1,uVar1,(Pos3 *)pfVar21,pBVar16,(longlong)iVar15,iVar27,false
                         ,(BAPVariable *)0x0,(BAPVariable *)0x0);
    if (this_05 == (BAPAAimAtObject *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar40,paVar12,pfVar21);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      pBVar32 = (BAPAAimAtPoint *)std::string::~string((string *)&local_15c);
    }
  }
  else {
    pBVar20 = (BAPVariable *)
              MemoryPool::allocate((MemoryPool *)BAPVariable<dice::ref2::Vec3>::s_pool,0x18);
    *(undefined ***)pBVar20 = &PTR__BAPVariable_0870de70;
    *(float **)(pBVar20 + 4) = pfVar5;
    *(undefined4 *)(pBVar20 + 8) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(pBVar20 + 0xc) = *(undefined4 *)(param_2 + 0x2c);
    uVar11 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(pBVar20 + 0x10) = uVar11;
    *(undefined4 *)(pBVar20 + 0x14) = 0;
    if (pBVar20 == (BAPVariable *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_13c);
      std::string::~string((string *)&local_15c);
    }
    local_14c[0] = *pfVar5;
    local_180 = pBVar20;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert(&local_15c,pfVar5,local_14c,&local_180);
    this_05 = (BAPAAimAtObject *)MemoryPool::allocate((MemoryPool *)BAPAAimAtPoint::s_pool,0x198);
    iVar27 = *(int *)(this + 8);
    iVar15 = (**(code **)(**(int **)(*(int *)(param_9 + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(param_9 + 4) + 0x20),5);
    iVar15 = (**(code **)(**(int **)(iVar15 + 8) + 0x1c))(*(int **)(iVar15 + 8));
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      pBVar48 = pBVar16;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar12 = (allocator *)local_12c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar40,paVar12,pBVar48);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    local_15c = 0.0;
    local_158 = 0.0;
    local_154 = 0.0;
    BAPAAimAtPoint::BAPAAimAtPoint
              ((BAPAAimAtPoint *)this_05,param_1,pBVar20,(Vec3 *)&local_15c,pBVar16,(longlong)iVar15
               ,iVar27,(BAPVariable *)0x0,(BAPVariable *)0x0);
    pBVar32 = (BAPAAimAtPoint *)this_05;
    if (this_05 == (BAPAAimAtObject *)0x0) {
      std::string::string((string *)local_14c,"",(allocator *)local_13c);
      paVar12 = local_11c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar40,paVar12,pBVar20);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      pBVar32 = (BAPAAimAtPoint *)std::string::~string((string *)local_14c);
    }
  }
  (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,this_05,pBVar32,pBVar32);
  pfVar21 = (float *)(**(code **)(*(int *)param_11 + 0x24))(param_11);
  pfVar22 = (float *)(**(code **)(*(int *)param_8 + 0x1c))(param_8);
  pfVar23 = (float *)(**(code **)(*(int *)param_10 + 0x1c))(param_10);
  local_16c = *pfVar23 - *pfVar22;
  local_168 = pfVar23[1] - pfVar22[1];
  local_164 = pfVar23[2] - pfVar22[2];
  if (((byte)param_10[4] & 0x10) == 0) {
    local_240 = ((pfVar21[5] - pfVar21[2]) + (pfVar21[3] - *pfVar21) + (pfVar21[4] - pfVar21[1])) *
                _DAT_08674bac;
    if (local_240 <= _DAT_08679270) {
      local_240 = _DAT_08679270;
    }
  }
  else {
    local_240 = pfVar21[5] - pfVar21[2];
    if (local_240 <= pfVar21[4] - pfVar21[1]) {
      local_240 = pfVar21[4] - pfVar21[1];
    }
    if (local_240 <= pfVar21[3] - *pfVar21) {
      local_240 = pfVar21[3] - *pfVar21;
    }
    if (local_240 <= 1.0) {
      local_240 = 1.0;
    }
  }
  local_15c = local_16c;
  local_158 = local_168;
  local_154 = local_164;
  this_06 = (BAPCConPrecision *)MemoryPool::allocate((MemoryPool *)BAPCConPrecision::s_pool,0x1c);
  BAPCConPrecision::BAPCConPrecision
            (this_06,uVar1,(BAPAAimAt *)this_05,local_240,(bool)(**(byte **)(param_7 + 0xc) ^ 1));
  if (this_06 == (BAPCConPrecision *)0x0) {
    pBVar47 = this_06;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,pBVar47);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  BAPConOr::BAPConOr((BAPConOr *)pDVar10);
  if (pDVar10 == (Debug *)0x0) {
    uVar11 = extraout_ECX_08;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar24 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  uVar11 = BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar24,param_3,pBVar17,true);
  if (pBVar24 == (BAPConWeaponMagAmmo *)0x0) {
    uVar11 = extraout_ECX_09;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    uVar11 = std::string::~string((string *)&local_16c);
  }
  (**(code **)(*(int *)pDVar10 + 0x10))(pDVar10,pBVar24,uVar11,uVar11);
  pBVar24 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  pDVar25 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pDVar25 = &PTR__BAPVariable_0870ddc8;
  *(float **)(pDVar25 + 4) = pfVar5;
  *(undefined4 *)(pDVar25 + 8) = 0;
  *(undefined4 *)(pDVar25 + 0xc) = 0;
  if (pDVar25 == (Debug *)0x0) {
    pBVar17 = (BAPVariable *)pDVar25;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,&local_16c,puVar40,paVar12,pBVar17);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *pfVar5;
  local_184 = (BAPVariable *)pDVar25;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_16c,pfVar5,&local_15c,&local_184);
  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar24,param_3,(BAPVariable *)pDVar25,false);
  uVar11 = extraout_ECX_10;
  if (pBVar24 == (BAPConWeaponMagAmmo *)0x0) {
    pDVar25 = local_10c;
    pBVar46 = pBVar24;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(pDVar25,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,pBVar46);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar25);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
    uVar11 = extraout_ECX_23;
  }
  (**(code **)(*(int *)pDVar10 + 0x10))(pDVar10,pBVar24,uVar11,uVar11);
  if (**(char **)(param_7 + 0xc) == '\0') {
    pBVar26 = (BAPATriggerContinously *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24)
    ;
    iVar27 = 1 << ((byte)*(undefined4 *)(*(int *)(param_7 + 0xc) + 0x44) & 0x1f);
    BAPATrigger::BAPATrigger
              ((BAPATrigger *)pBVar26,*(undefined4 *)(*(int *)(param_7 + 0xc) + 0x44),this_06,
               pDVar10,iVar27,iVar27 >> 0x1f,*(undefined4 *)(this + 8),pDVar25);
    uVar11 = extraout_ECX_22;
  }
  else {
    pBVar26 = (BAPATriggerContinously *)
              MemoryPool::allocate((MemoryPool *)BAPATriggerContinously::s_pool,0x28);
    iVar27 = 1 << ((byte)*(undefined4 *)(*(int *)(param_7 + 0xc) + 0x44) & 0x1f);
    BAPATriggerContinously::BAPATriggerContinously
              (pBVar26,*(undefined4 *)(*(int *)(param_7 + 0xc) + 0x44),this_06,0,pDVar10,iVar27,
               iVar27 >> 0x1f,*(undefined4 *)(this + 8));
    uVar11 = extraout_ECX_11;
    pDVar10 = (Debug *)this_06;
  }
  if (pBVar26 == (BAPATriggerContinously *)0x0) {
    pDVar10 = local_10c;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(pDVar10,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar10);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar26,pDVar10,pDVar10);
  (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar19);
  pBVar19 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(pBVar19,*(int *)(this + 8),false);
  if (pBVar19 == (BAPCombinerParallel *)0x0) {
    pBVar28 = pBVar19;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,&local_16c,puVar40,paVar12,pBVar28);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar24 = (BAPConWeaponMagAmmo *)
            MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
  pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
  *(float **)(pBVar17 + 4) = pfVar5;
  *(undefined4 *)(pBVar17 + 8) = 0;
  *(undefined4 *)(pBVar17 + 0xc) = 0;
  if (pBVar17 == (BAPVariable *)0x0) {
    pBVar20 = pBVar17;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,pBVar20);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *pfVar5;
  local_188 = pBVar17;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_16c,pfVar5,&local_15c,&local_188);
  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar24,param_3,pBVar17,false);
  if (pBVar24 == (BAPConWeaponMagAmmo *)0x0) {
    pBVar46 = pBVar24;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,pBVar46);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar28 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(pBVar28,*(int *)(this + 8));
  if (pBVar28 == (BAPCombinerParallel *)0x0) {
    pBVar45 = pBVar28;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,&local_16c,puVar40,paVar12,pBVar45);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar29 = (BAPANotifyBot *)MemoryPool::allocate((MemoryPool *)BAPANotifyBot::s_pool,0x20);
  puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
  *puVar7 = &PTR__BAPVariable_0870ddc8;
  puVar7[1] = pfVar5;
  puVar7[2] = 1;
  puVar7[3] = 0;
  if (puVar7 == (undefined4 *)0x0) {
    puVar8 = puVar7;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,puVar8);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_14c);
    std::string::~string((string *)&local_16c);
  }
  local_15c = *pfVar5;
  local_18c = puVar7;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((string *)&local_16c,pfVar5,&local_15c,&local_18c);
  uVar11 = BAPANotifyBot::BAPANotifyBot(pBVar29,0,puVar7,param_4);
  if (pBVar29 == (BAPANotifyBot *)0x0) {
    uVar11 = extraout_ECX_12;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    uVar11 = std::string::~string((string *)&local_16c);
  }
  (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,pBVar29,uVar11,uVar11);
  if (-1 < *(int *)(param_2 + 8)) {
    pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPOpAdd<int>::s_pool,0x10);
    pBVar17 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
    *(undefined ***)pBVar17 = &PTR__BAPVariable_0870ddc8;
    *(float **)(pBVar17 + 4) = pfVar5;
    *(undefined4 *)(pBVar17 + 8) = 1;
    *(undefined4 *)(pBVar17 + 0xc) = 0;
    if (pBVar17 == (BAPVariable *)0x0) {
      pfVar21 = pfVar5;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar12 = (allocator *)local_13c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,&local_16c,puVar40,paVar12,pfVar21);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_14c);
      std::string::~string((string *)&local_16c);
    }
    local_15c = *pfVar5;
    local_190 = pBVar17;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert(&local_16c,pfVar5,(allocator *)&local_15c,&local_190);
    BAPOpAdd<int>::BAPOpAdd((BAPOpAdd<int> *)pDVar10,pBVar6,pBVar6,pBVar17);
    if (pDVar10 == (Debug *)0x0) {
      uVar11 = extraout_ECX_13;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar12 = (allocator *)local_13c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar12);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,&local_16c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
      std::string::~string((string *)&local_16c);
    }
    this_07 = operator_new(0x18);
    BAPAEvaluate::BAPAEvaluate(this_07,(BAPExpression *)pDVar10);
    if (this_07 == (BAPAEvaluate *)0x0) {
      pDVar10 = local_10c;
      uVar11 = extraout_ECX_14;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar12 = (allocator *)local_13c;
      puVar40 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar12);
      ref2::Debug::Debug(pDVar10,4,local_14c,0,&local_16c,puVar40,paVar12,uVar11);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar10);
      std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
      std::string::~string((string *)&local_16c);
    }
    (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,this_07,pDVar10,pDVar10);
  }
  pBVar30 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
  iVar27 = *(int *)(this + 8);
  pDVar10 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
  BAPConNot::BAPConNot((BAPConNot *)pDVar10,(BAPCondition *)pBVar24);
  if (pDVar10 == (Debug *)0x0) {
    uVar11 = extraout_ECX_15;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  BAPFlowCIf::BAPFlowCIf
            (pBVar30,(BAPCondition *)pDVar10,(BAPStatement *)pBVar28,(BAPStatement *)0x0,iVar27,true
            );
  if (pBVar30 == (BAPFlowCIf *)0x0) {
    pDVar10 = local_10c;
    uVar11 = extraout_ECX_16;
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(pDVar10,4,local_14c,0,&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar10);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar30,pDVar10,pDVar10);
  pBVar14 = (BAPAResetControls *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  uVar9 = BAPAResetControls::BAPAResetControls(pBVar14,false,true,true,*(int *)(this + 8));
  uVar11 = extraout_ECX_17;
  if (pBVar14 == (BAPAResetControls *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
    uVar11 = extraout_ECX_21;
  }
  (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar14,uVar11,uVar11);
  (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar19);
  local_224 = (BAPStatement *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
  piVar39 = (int *)0x1;
  uVar11 = BAPFlowCIf::BAPFlowCIf
                     ((BAPFlowCIf *)local_224,(BAPCondition *)this_02,(BAPStatement *)pBVar13,
                      (BAPStatement *)this_04,*(int *)(this + 8),true);
  if (local_224 == (BAPStatement *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    piVar39 = local_12c;
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  if (((*(uint *)(param_8 + 0x10) >> 2 & 1) != 0) &&
     (cVar4 = (**(code **)(**(int **)(param_8 + 0x20) + 0x6c))(*(int **)(param_8 + 0x20),piVar39),
     cVar4 != '\0')) {
    iVar27 = 0;
    if (param_8 != (Information *)0xffffffdc) {
      iVar27 = *(int *)(param_8 + 0x2c);
    }
    piVar39 = *(int **)(*(int *)(iVar27 + 4) + 0x20);
    iVar27 = (**(code **)(*piVar39 + 0x98))(piVar39,2,extraout_EDX_00,extraout_EDX_00);
    iVar27 = *(int *)(iVar27 + 0x14);
    if (*(char *)(iVar27 + 0x30) != '\0') {
      iVar43 = iVar27;
      this_08 = (BAPATurnTowardsObject *)
                MemoryPool::allocate((MemoryPool *)BAPATurnTowardsObject::s_pool,0x3c);
      iVar15 = *(int *)(this + 8);
      iVar27 = (**(code **)(**(int **)(*(int *)(param_9 + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(param_9 + 4) + 0x20),5,iVar27,iVar43);
      uVar2 = *(uint *)(*(int *)(iVar27 + 8) + 0x54);
      pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar16 + 4) = 0;
      *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
      if (pBVar16 == (BAPCondition *)0x0) {
        pBVar48 = pBVar16;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar12 = (allocator *)local_13c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,pBVar48);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
        std::string::~string((string *)&local_16c);
      }
      BAPATurnTowardsObject::BAPATurnTowardsObject
                (this_08,param_1,uVar1,0.08726646,pBVar16,(ulonglong)uVar2,iVar15);
      if (this_08 == (BAPATurnTowardsObject *)0x0) {
        pBVar44 = this_08;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar12 = (allocator *)local_13c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar12);
        ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,pBVar44);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
        std::string::~string((string *)&local_16c);
      }
      pBVar13 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      pDVar10 = *(Debug **)(this + 8);
      BAPCombinerParallel::BAPCombinerParallel(pBVar13,(int)pDVar10);
      if (pBVar13 == (BAPCombinerParallel *)0x0) {
        uVar11 = extraout_ECX_20;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar12 = (allocator *)local_13c;
        puVar40 = &DAT_08663f96;
        std::string::string((string *)local_14c,"",paVar12);
        pDVar10 = local_10c;
        ref2::Debug::Debug(pDVar10,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar11);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar10);
        std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
        std::string::~string((string *)&local_16c);
      }
      (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,this_08,pDVar10,pDVar10);
      (**(code **)(*(int *)pBVar13 + 0x1c))(pBVar13,local_224);
      local_224 = (BAPStatement *)pBVar13;
    }
  }
  pBVar31 = (BAPFlowCEnd *)MemoryPool::allocate((MemoryPool *)BAPFlowCEnd::s_pool,0x1c);
  uVar11 = BAPFlowCEnd::BAPFlowCEnd(pBVar31,*(undefined4 *)(this + 8),0,0);
  if (pBVar31 == (BAPFlowCEnd *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,&local_16c,puVar40,paVar12,uVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
  }
  pBVar30 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
  uVar9 = BAPFlowCIf::BAPFlowCIf
                    (pBVar30,local_1ac,local_224,(BAPStatement *)pBVar31,*(int *)(this + 8),true);
  uVar11 = extraout_ECX_18;
  if (pBVar30 == (BAPFlowCIf *)0x0) {
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    paVar12 = (allocator *)local_13c;
    puVar40 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar12);
    ref2::Debug::Debug(local_10c,4,local_14c,0,(string *)&local_16c,puVar40,paVar12,uVar9);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_14c[0] + -0xc));
    std::string::~string((string *)&local_16c);
    uVar11 = extraout_ECX_19;
  }
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar30,uVar11,uVar11);
  return this_00;
}

