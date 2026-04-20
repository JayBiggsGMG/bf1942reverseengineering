// Original: createMobileLessAttackPlan
// Cleaned: createMobileLessAttackPlan
// Address: 0x085A70F0


/* dice::bf::ai::BBPFire3d::createMobileLessAttackPlan(dice::bf::ai::Bot*,
   dice::bf::ai::BBPFire3d::FireData&) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPFire3d::createMobileLessAttackPlan(BBPFire3d *this,Bot *param_1,FireData *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  BAPCombinerSerial *this_00;
  BAPCombinerParallel *pBVar5;
  BAPAResetControls *this_01;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  BAPAAimAtObject3d *this_02;
  int iVar9;
  BAPCondition *pBVar10;
  float fVar11;
  BAPConAnd *this_03;
  BAPATrigger *pBVar12;
  BAPConObjectDistance *this_04;
  BAPConWeaponMagAmmo *this_05;
  BAPVariable *pBVar13;
  BAPVariable *pBVar14;
  undefined4 *puVar15;
  BAPFlowCIf *this_06;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar16;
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
  int *piVar17;
  undefined4 extraout_EDX;
  Debug *pDVar18;
  Debug *this_07;
  string *this_08;
  bool bVar19;
  undefined1 *puVar20;
  allocator *paVar21;
  Debug *pDVar22;
  BAPATriggerContinously *pBVar23;
  BAPATrigger *pBVar24;
  undefined4 uVar25;
  BAPConWeaponMagAmmo *pBVar26;
  BAPVariable *pBVar27;
  BAPCombinerSerial *pBVar28;
  BAPCConPrecision3d *local_1cc;
  int local_17c;
  BAPVariable *local_174;
  BAPVariable *local_170;
  string local_16c [16];
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  piVar17 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar17 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  piVar17 = (int *)0x0;
  if (iVar4 != -0x24) {
    piVar17 = *(int **)(iVar4 + 0x34);
  }
  local_17c = 0;
  if (iVar4 != -0x24) {
    iVar4 = *(int *)(iVar4 + 0x38);
    local_17c = iVar4;
  }
  pcVar6 = *(char **)param_2;
  piVar17 = (int *)(**(code **)(*piVar17 + 0x1c))(piVar17,pcVar6,iVar4,iVar4);
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  this_07 = *(Debug **)(*(int *)(this + 0xc) + iVar4 * 4);
  this_00 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
  if (this_00 == (BAPCombinerSerial *)0x0) {
    pBVar28 = this_00;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar21 = (allocator *)local_12c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar21);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar28);
    pcVar6 = "AI::Allocation failed";
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  if (*(int *)(piVar17[3] + 0x40) == 0x37) {
    pBVar5 = (BAPCombinerParallel *)
             MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls
              ((BAPAResetControls *)pBVar5,false,true,true,*(int *)(this + 8));
    if (pBVar5 == (BAPCombinerParallel *)0x0) {
      uVar16 = extraout_ECX_14;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    iVar4 = *(int *)this_00;
    pDVar18 = (Debug *)pcVar6;
    pDVar22 = (Debug *)pcVar6;
  }
  else {
    pBVar5 = (BAPCombinerParallel *)
             MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(pBVar5,*(int *)(this + 8));
    if (pBVar5 == (BAPCombinerParallel *)0x0) {
      uVar16 = extraout_ECX;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    this_01 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls(this_01,false,true,true,*(int *)(this + 8));
    if (this_01 == (BAPAResetControls *)0x0) {
      uVar16 = extraout_ECX_00;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pcVar6 = (char *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    pDVar18 = *(Debug **)(this + 8);
    iVar4 = 1 << ((byte)*(undefined4 *)(piVar17[3] + 0x40) & 0x1f);
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abc8;
    if (puVar7 == (undefined4 *)0x0) {
      uVar16 = extraout_ECX_01;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    puVar8 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar8[1] = 0;
    *puVar8 = &PTR_evaluate_0870abe0;
    if (puVar8 == (undefined4 *)0x0) {
      puVar15 = puVar8;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,puVar15);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    BAPATrigger::BAPATrigger
              ((BAPATrigger *)pcVar6,*(undefined4 *)(piVar17[3] + 0x40),puVar8,puVar7,iVar4,
               iVar4 >> 0x1f,pDVar18,piVar17);
    if ((BAPATrigger *)pcVar6 == (BAPATrigger *)0x0) {
      pBVar12 = (BAPATrigger *)pcVar6;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      pDVar18 = local_10c;
      ref2::Debug::Debug(pDVar18,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar12);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar18);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pDVar22 = pDVar18;
    (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,this_01,pDVar18,pDVar18);
    (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,pcVar6);
    iVar4 = *(int *)this_00;
  }
  (**(code **)(iVar4 + 0x1c))(this_00,pBVar5,pDVar18,pDVar22);
  cVar1 = (**(code **)(*piVar17 + 100))(piVar17);
  if (cVar1 == '\0') {
    this_05 = (BAPConWeaponMagAmmo *)
              MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
    pBVar13 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
    *(undefined ***)pBVar13 = &PTR__BAPVariable_0870ddc8;
    *(int **)(pBVar13 + 4) = piVar2;
    *(undefined4 *)(pBVar13 + 8) = 0;
    *(undefined4 *)(pBVar13 + 0xc) = 0;
    if (pBVar13 == (BAPVariable *)0x0) {
      pBVar14 = pBVar13;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar14);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_13c);
      std::string::~string((string *)&local_15c);
    }
    local_14c[0] = *piVar2;
    local_170 = pBVar13;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert(&local_15c,piVar2,local_14c,&local_170);
    pBVar14 = (BAPVariable *)
              MemoryPool::allocate((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
    *(undefined ***)pBVar14 = &PTR__BAPVariable_0870dd90;
    *(int **)(pBVar14 + 4) = piVar2;
    *(int **)(pBVar14 + 8) = piVar17;
    *(undefined4 *)(pBVar14 + 0xc) = 0;
    if (pBVar14 == (BAPVariable *)0x0) {
      pBVar27 = pBVar14;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar27);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::~string((string *)local_13c);
      std::string::~string((string *)&local_15c);
    }
    local_14c[0] = *piVar2;
    local_174 = pBVar14;
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    insert(&local_15c,piVar2,local_14c,&local_174);
    BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(this_05,pBVar14,pBVar13,false);
    if (this_05 == (BAPConWeaponMagAmmo *)0x0) {
      pBVar26 = this_05;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar26);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pcVar6 = (char *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar16 = *(undefined4 *)(this + 8);
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abc8;
    if (puVar7 == (undefined4 *)0x0) {
      puVar8 = puVar7;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,puVar8);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    puVar15 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar15[1] = 0;
    *puVar15 = &PTR_evaluate_0870abe0;
    puVar8 = puVar15;
    if (puVar15 == (undefined4 *)0x0) {
      uVar25 = extraout_ECX_12;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      puVar8 = (undefined4 *)std::string::~string((string *)&local_15c);
    }
    BAPATrigger::BAPATrigger((BAPATrigger *)pcVar6,0x18,puVar15,puVar7,0x1000000,0,uVar16,puVar8);
    if ((BAPATrigger *)pcVar6 == (BAPATrigger *)0x0) {
      pBVar12 = (BAPATrigger *)pcVar6;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pBVar12);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    this_06 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              (this_06,(BAPCondition *)this_05,(BAPStatement *)pcVar6,(BAPStatement *)0x0,
               *(int *)(this + 8),false);
    if (this_06 == (BAPFlowCIf *)0x0) {
      uVar16 = extraout_ECX_13;
      std::string::string((string *)&local_15c,"",(allocator *)local_14c);
      paVar21 = (allocator *)local_12c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_06,pcVar6,pcVar6);
  }
  pBVar5 = (BAPCombinerParallel *)
           MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(pBVar5,*(int *)(this + 8));
  uVar16 = extraout_ECX_02;
  if (pBVar5 == (BAPCombinerParallel *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar21 = (allocator *)local_12c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar21);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,pcVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
    uVar16 = extraout_ECX_11;
  }
  uVar25 = uVar16;
  this_02 = (BAPAAimAtObject3d *)MemoryPool::allocate((MemoryPool *)BAPAAimAtObject3d::s_pool,0x1c4)
  ;
  piVar2 = *(int **)(*(int *)(local_17c + 4) + 0x20);
  iVar4 = *(int *)(this + 8);
  iVar9 = (**(code **)(*piVar2 + 0x98))(piVar2,5,uVar16,uVar25);
  iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x1c))(*(int **)(iVar9 + 8));
  pBVar10 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  *(undefined4 *)(pBVar10 + 4) = 0;
  *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
  if (pBVar10 == (BAPCondition *)0x0) {
    uVar16 = extraout_ECX_03;
    std::string::string((string *)&local_15c,"",(allocator *)local_14c);
    paVar21 = (allocator *)local_12c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar21);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar20,paVar21,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  if (*(int *)(param_2 + 4) == 1) {
    fVar11 = 50.0;
  }
  else {
    fVar11 = 75.0;
  }
  BAPAAimAtObject3d::BAPAAimAtObject3d
            (this_02,param_1,(uint)this_07,(Pos3 *)&local_15c,pBVar10,(longlong)iVar9,iVar4,fVar11,
             150.0);
  if (this_02 == (BAPAAimAtObject3d *)0x0) {
    param_1 = (Bot *)local_14c;
    uVar16 = extraout_EDX;
    std::string::string((string *)param_1,"",(allocator *)local_13c);
    paVar21 = local_11c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar21);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,param_1,puVar20,paVar21,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)param_1);
  }
  this_03 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
  BAPConAnd::BAPConAnd(this_03);
  pDVar18 = (Debug *)this_03;
  if (this_03 == (BAPConAnd *)0x0) {
    param_1 = (Bot *)local_16c;
    uVar16 = extraout_ECX_04;
    std::string::string((string *)param_1,"",(allocator *)&local_15c);
    paVar21 = (allocator *)local_13c;
    puVar20 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar21);
    pDVar18 = local_10c;
    ref2::Debug::Debug(pDVar18,4,(string *)local_14c,0,param_1,puVar20,paVar21,uVar16);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar18);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string((string *)param_1);
  }
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 1) {
    this_04 = (BAPConObjectDistance *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
    BAPConObjectDistance::BAPConObjectDistance
              (this_04,(uint)this_07,*(float *)(piVar17[3] + 0x1c),false,false);
    if (this_04 == (BAPConObjectDistance *)0x0) {
      uVar16 = extraout_ECX_09;
      std::string::string(local_16c,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_16c);
    }
    local_1cc = (BAPCConPrecision3d *)
                MemoryPool::allocate((MemoryPool *)BAPCConBombPrecision3d::s_pool,0x1c);
    param_1 = *(Bot **)(param_2 + 0xc);
    BAPCConBombPrecision3d::BAPCConBombPrecision3d
              ((BAPCConBombPrecision3d *)local_1cc,(BAPAAimAt3d *)this_02,(float)param_1,false);
    this_07 = (Debug *)this_02;
    if (local_1cc == (BAPCConPrecision3d *)0x0) {
      param_1 = (Bot *)local_16c;
      uVar16 = extraout_ECX_10;
      std::string::string((string *)param_1,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      this_07 = local_10c;
      ref2::Debug::Debug(this_07,4,(string *)local_14c,0,param_1,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(this_07);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string((string *)param_1);
    }
    iVar4 = *(int *)this_03;
  }
  else {
    if (iVar4 < 2) {
      bVar19 = iVar4 == 0;
    }
    else {
      if (iVar4 == 2) {
        local_1cc = (BAPCConPrecision3d *)
                    MemoryPool::allocate((MemoryPool *)BAPCConBombPrecision3d::s_pool,0x1c);
        param_1 = *(Bot **)(param_2 + 0xc);
        BAPCConBombPrecision3d::BAPCConBombPrecision3d
                  ((BAPCConBombPrecision3d *)local_1cc,(BAPAAimAt3d *)this_02,(float)param_1,true);
        pDVar18 = (Debug *)this_02;
        if (local_1cc == (BAPCConPrecision3d *)0x0) {
          param_1 = (Bot *)local_16c;
          uVar16 = extraout_ECX_08;
          std::string::string((string *)param_1,"",(allocator *)&local_15c);
          paVar21 = (allocator *)local_13c;
          puVar20 = &DAT_08663f96;
          std::string::string((string *)local_14c,"",paVar21);
          pDVar18 = local_10c;
          ref2::Debug::Debug(pDVar18,4,(string *)local_14c,0,param_1,puVar20,paVar21,uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar18);
          std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
          std::string::~string((string *)param_1);
        }
        goto LAB_085a7505;
      }
      bVar19 = iVar4 == 3;
    }
    if (!bVar19) goto LAB_085a7505;
    this_04 = (BAPConObjectDistance *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
    BAPConObjectDistance::BAPConObjectDistance
              (this_04,(uint)this_07,*(float *)(piVar17[3] + 0x1c),false,false);
    if (this_04 == (BAPConObjectDistance *)0x0) {
      uVar16 = extraout_ECX_06;
      std::string::string(local_16c,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_16c);
    }
    local_1cc = (BAPCConPrecision3d *)
                MemoryPool::allocate((MemoryPool *)BAPCConPrecision3d::s_pool,0x1c);
    BAPCConPrecision3d::BAPCConPrecision3d
              (local_1cc,(uint)this_07,(BAPAAimAt3d *)this_02,*(float *)(param_2 + 0xc),
               (bool)(*(byte *)piVar17[3] ^ 1));
    param_1 = (Bot *)this_02;
    if (local_1cc == (BAPCConPrecision3d *)0x0) {
      param_1 = (Bot *)local_16c;
      uVar16 = extraout_ECX_07;
      std::string::string((string *)param_1,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      this_07 = local_10c;
      ref2::Debug::Debug(this_07,4,(string *)local_14c,0,param_1,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(this_07);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string((string *)param_1);
    }
    iVar4 = *(int *)this_03;
  }
  (**(code **)(iVar4 + 0x10))(this_03,this_04,this_07,this_07);
  pDVar18 = this_07;
LAB_085a7505:
  (**(code **)(*(int *)this_03 + 0x10))(this_03,local_1cc,pDVar18,pDVar18);
  if (*(char *)piVar17[3] == '\0') {
    pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    this_08 = *(string **)(this + 8);
    iVar4 = 1 << ((byte)*(undefined4 *)(piVar17[3] + 0x44) & 0x1f);
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abc8;
    if (puVar7 == (undefined4 *)0x0) {
      std::string::string(local_16c,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,param_1);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_16c);
    }
    BAPATrigger::BAPATrigger
              (pBVar12,*(undefined4 *)(piVar17[3] + 0x44),this_03,puVar7,iVar4,iVar4 >> 0x1f,this_08
               ,piVar17);
    if (pBVar12 == (BAPATrigger *)0x0) {
      this_08 = local_16c;
      pBVar24 = pBVar12;
      std::string::string(this_08,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,this_08,puVar20,paVar21,pBVar24);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(this_08);
    }
  }
  else {
    pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATriggerContinously::s_pool,0x28)
    ;
    this_08 = *(string **)(this + 8);
    iVar4 = 1 << ((byte)*(undefined4 *)(piVar17[3] + 0x44) & 0x1f);
    puVar7 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar7[1] = 0;
    *puVar7 = &PTR_evaluate_0870abc8;
    if (puVar7 == (undefined4 *)0x0) {
      uVar16 = extraout_ECX_05;
      std::string::string(local_16c,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,local_16c,puVar20,paVar21,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(local_16c);
    }
    BAPATriggerContinously::BAPATriggerContinously
              ((BAPATriggerContinously *)pBVar12,*(undefined4 *)(piVar17[3] + 0x44),this_03,0,puVar7
               ,iVar4,iVar4 >> 0x1f,this_08);
    if (pBVar12 == (BAPATrigger *)0x0) {
      this_08 = local_16c;
      pBVar23 = (BAPATriggerContinously *)pBVar12;
      std::string::string(this_08,"",(allocator *)&local_15c);
      paVar21 = (allocator *)local_13c;
      puVar20 = &DAT_08663f96;
      std::string::string((string *)local_14c,"",paVar21);
      ref2::Debug::Debug(local_10c,4,(string *)local_14c,0,this_08,puVar20,paVar21,pBVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
      std::string::~string(this_08);
    }
  }
  (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,this_02,this_08,this_08);
  (**(code **)(*(int *)pBVar5 + 0x1c))(pBVar5,pBVar12);
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar5);
  return this_00;
}

