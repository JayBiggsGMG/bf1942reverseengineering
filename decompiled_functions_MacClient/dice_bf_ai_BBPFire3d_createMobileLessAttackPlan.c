/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFire3d::createMobileLessAttackPlan
 * Entry: 0068f818
 * Naming: semantic
 */


/* dice::bf::ai::BBPFire3d::createMobileLessAttackPlan(dice::bf::ai::Bot*,
   dice::bf::ai::BBPFire3d::FireData&) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPFire3d::createMobileLessAttackPlan(BBPFire3d *this,Bot *param_1,FireData *param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  BAPAResetControls *pBVar21;
  BAPATrigger *pBVar22;
  BAPConWeaponMagAmmo *pBVar23;
  BAPFlowCIf *pBVar24;
  BAPContext *this_00;
  ulonglong uVar6;
  int *piVar9;
  int iVar10;
  BAPCombinerSerial *this_01;
  BAPCombinerParallel *pBVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char cVar16;
  longlong lVar7;
  BAPVariable<dice::bf::ai::Weapon*> *this_03;
  BAPCondition *pBVar14;
  int iVar15;
  BAPConAnd *this_04;
  ulonglong uVar8;
  ulong uVar17;
  BotScriptVariable **ppBVar18;
  MemoryPool *this_05;
  uint uVar19;
  ulonglong unaff_r21;
  double dVar20;
  Weapon *local_11b0;
  BAPVariable *local_11ac;
  BAPVariable *local_11a8;
  float local_11a4;
  float local_11a0;
  float local_119c;
  string asStack_1198 [12];
  string asStack_118c [12];
  string asStack_1180 [12];
  string asStack_1174 [12];
  string asStack_1168 [12];
  string asStack_115c [12];
  string asStack_1150 [12];
  string asStack_1144 [12];
  string asStack_1138 [12];
  string asStack_112c [12];
  string asStack_1120 [12];
  string asStack_1114 [12];
  string asStack_1108 [12];
  string asStack_10fc [12];
  string asStack_10f0 [12];
  string asStack_10e4 [12];
  string asStack_10d8 [12];
  string asStack_10cc [12];
  string asStack_10c0 [12];
  string asStack_10b4 [12];
  string asStack_10a8 [12];
  string asStack_109c [12];
  string asStack_1090 [12];
  string asStack_1084 [12];
  string asStack_1078 [12];
  string asStack_106c [12];
  string asStack_1060 [12];
  string asStack_1054 [12];
  string asStack_1048 [12];
  string asStack_103c [12];
  string asStack_1030 [12];
  string asStack_1024 [12];
  string asStack_1018 [12];
  string asStack_100c [12];
  string asStack_1000 [12];
  string asStack_ff4 [12];
  string asStack_fe8 [12];
  string asStack_fdc [12];
  string asStack_fd0 [12];
  string asStack_fc4 [12];
  string asStack_fb8 [12];
  string asStack_fac [12];
  string asStack_fa0 [12];
  string asStack_f94 [12];
  string asStack_f88 [12];
  string asStack_f7c [12];
  string asStack_f70 [12];
  string asStack_f64 [12];
  string asStack_f58 [12];
  string asStack_f4c [12];
  Debug aDStack_f40 [32];
  ostream aoStack_f20 [120];
  Debug aDStack_ea8 [32];
  ostream aoStack_e88 [120];
  Debug aDStack_e10 [32];
  ostream aoStack_df0 [120];
  Debug aDStack_d78 [32];
  ostream aoStack_d58 [120];
  Debug aDStack_ce0 [32];
  ostream aoStack_cc0 [120];
  Debug aDStack_c48 [32];
  ostream aoStack_c28 [120];
  Debug aDStack_bb0 [32];
  ostream aoStack_b90 [120];
  Debug aDStack_b18 [32];
  ostream aoStack_af8 [120];
  Debug aDStack_a80 [32];
  ostream aoStack_a60 [120];
  Debug aDStack_9e8 [32];
  ostream aoStack_9c8 [120];
  Debug aDStack_950 [32];
  ostream aoStack_930 [120];
  Debug aDStack_8b8 [32];
  ostream aoStack_898 [120];
  Debug aDStack_820 [32];
  ostream aoStack_800 [120];
  Debug aDStack_788 [32];
  ostream aoStack_768 [120];
  Debug aDStack_6f0 [32];
  ostream aoStack_6d0 [120];
  Debug aDStack_658 [32];
  ostream aoStack_638 [120];
  Debug aDStack_5c0 [32];
  ostream aoStack_5a0 [120];
  Debug aDStack_528 [32];
  ostream aoStack_508 [120];
  Debug aDStack_490 [32];
  ostream aoStack_470 [120];
  Debug aDStack_3f8 [32];
  ostream aoStack_3d8 [120];
  Debug aDStack_360 [32];
  ostream aoStack_340 [120];
  Debug aDStack_2c8 [32];
  ostream aoStack_2a8 [120];
  Debug aDStack_230 [32];
  ostream aoStack_210 [120];
  Debug aDStack_198 [32];
  ostream aoStack_178 [120];
  Debug aDStack_100 [32];
  ostream aoStack_e0 [164];
  undefined4 uStack_3c;
  BAPVariable<int> *this_02;
  
  uStack_3c = (undefined4)unaff_r21;
  this_05 = (MemoryPool *)&BAPAResetControls::s_pool;
  this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar6 & 0xffff) == 0) ||
     (puVar5 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
    uVar6 = 0;
  }
  else {
    uVar6 = (ulonglong)*puVar5;
  }
  if (uVar6 == 0xffffffffffffffdc) {
    piVar9 = (int *)0x0;
    iVar15 = 0;
  }
  else {
    piVar9 = *(int **)((int)uVar6 + 0x34);
    iVar15 = *(int *)((int)uVar6 + 0x38);
  }
  local_11b0 = (Weapon *)(**(code **)(*piVar9 + 0x1c))(piVar9,*(undefined4 *)param_2);
  iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar4 = *(uint *)(*(int *)(this + 0xc) + iVar10 * 4);
  this_01 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28)
  ;
  if (this_01 == (BAPCombinerSerial *)0x0) {
    std::string::string(asStack_1198,"");
    std::string::string(asStack_118c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f40,4,asStack_1198,0,asStack_118c);
    std::operator<<(aoStack_f20,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_f40);
    std::string::~string(asStack_118c);
    std::string::~string(asStack_1198);
  }
  else {
    BAPCombinerSerial::BAPCombinerSerial(this_01,*(int *)(this + 8));
  }
  if (*(int *)(*(int *)(local_11b0 + 0xc) + 0x40) == 0x37) {
    _pBVar21 = (BAPAResetControls *)MemoryPool::allocate(this_05,0x1c);
    if (_pBVar21 != (BAPAResetControls *)0x0) {
      BAPAResetControls::BAPAResetControls(_pBVar21,0,1,1,*(undefined4 *)(this + 8));
    }
    if (((ulonglong)_pBVar21 & 0xffffffff) == 0) {
      std::string::string(asStack_1108,"");
      std::string::string(asStack_10fc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_bb0,4,asStack_1108,0,asStack_10fc);
      std::operator<<(aoStack_b90,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_bb0);
      std::string::~string(asStack_10fc);
      std::string::~string(asStack_1108);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,(undefined8)_pBVar21);
  }
  else {
    pBVar11 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
    if (pBVar11 == (BAPCombinerParallel *)0x0) {
      std::string::string(asStack_1180,"");
      std::string::string(asStack_1174,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ea8,4,asStack_1180,0,asStack_1174);
      std::operator<<(aoStack_e88,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_ea8);
      std::string::~string(asStack_1174);
      std::string::~string(asStack_1180);
    }
    else {
      BAPCombinerParallel::BAPCombinerParallel(pBVar11,*(int *)(this + 8));
    }
    _pBVar21 = (BAPAResetControls *)MemoryPool::allocate(this_05,0x1c);
    if (_pBVar21 != (BAPAResetControls *)0x0) {
      BAPAResetControls::BAPAResetControls(_pBVar21,0,1,1,*(undefined4 *)(this + 8));
    }
    if (((ulonglong)_pBVar21 & 0xffffffff) == 0) {
      std::string::string(asStack_1168,"");
      std::string::string(asStack_115c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e10,4,asStack_1168,0,asStack_115c);
      std::operator<<(aoStack_df0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_e10);
      std::string::~string(asStack_115c);
      std::string::~string(asStack_1168);
    }
    _pBVar22 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
    if (_pBVar22 != (BAPATrigger *)0x0) {
      uVar2 = *(undefined4 *)(*(int *)(local_11b0 + 0xc) + 0x40);
      puVar12 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
      if (puVar12 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        *puVar12 = &PTR_evaluate_009724e8;
      }
      puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
      if (puVar13 != (undefined4 *)0x0) {
        puVar13[1] = 0;
        *puVar13 = &PTR_evaluate_00972518;
      }
      uVar3 = *(undefined4 *)(this + 8);
      uVar19 = *(uint *)(*(int *)(local_11b0 + 0xc) + 0x40);
      if (puVar12 == (undefined4 *)0x0) {
        std::string::string(asStack_1150,"");
        std::string::string(asStack_1144,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d78,4,asStack_1150,0,asStack_1144);
        std::operator<<(aoStack_d58,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_d78);
        std::string::~string(asStack_1144);
        std::string::~string(asStack_1150);
      }
      if (puVar13 == (undefined4 *)0x0) {
        std::string::string(asStack_1138,"");
        std::string::string(asStack_112c,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ce0,4,asStack_1138,0,asStack_112c);
        std::operator<<(aoStack_cc0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_ce0);
        std::string::~string(asStack_112c);
        std::string::~string(asStack_1138);
      }
      iVar10 = 1 << (uVar19 & 0x3f);
      BAPATrigger::BAPATrigger(_pBVar22,uVar2,puVar12,puVar13,iVar10 >> 0x1f,iVar10,uVar3);
    }
    if (((ulonglong)_pBVar22 & 0xffffffff) == 0) {
      std::string::string(asStack_1120,"");
      std::string::string(asStack_1114,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c48,4,asStack_1120,0,asStack_1114);
      std::operator<<(aoStack_c28,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_c48);
      std::string::~string(asStack_1114);
      std::string::~string(asStack_1120);
    }
    (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,(undefined8)_pBVar21);
    (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,(undefined8)_pBVar22);
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar11);
  }
  cVar16 = (**(code **)(*(int *)local_11b0 + 100))();
  if (cVar16 == '\0') {
    uVar17 = 0x14;
    _pBVar23 = (BAPConWeaponMagAmmo *)
               MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
    if (_pBVar23 != (BAPConWeaponMagAmmo *)0x0) {
      this_02 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar17);
      lVar7 = (longlong)(int)this_02;
      if (lVar7 != 0) {
        BAPVariable<int>::BAPVariable(this_02,this_00,(int *)&DAT_00943968,(char *)0x0);
        this_02 = (BAPVariable<int> *)lVar7;
      }
      local_11a8 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)this_02);
      ppBVar18 = (BotScriptVariable **)&local_11a8;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this_00,ppBVar18);
      uVar6 = ZEXT48(local_11a8);
      this_03 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                          ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,(ulong)ppBVar18);
      if (this_03 != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
        BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(this_03,this_00,&local_11b0,(char *)0x0);
      }
      local_11ac = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                             ((BAPVariable *)this_03);
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this_00,(BotScriptVariable **)&local_11ac);
      BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar23,local_11ac,uVar6,0);
    }
    if (((ulonglong)_pBVar23 & 0xffffffff) == 0) {
      std::string::string(asStack_10f0,"");
      std::string::string(asStack_10e4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b18,4,asStack_10f0,0,asStack_10e4);
      std::operator<<(aoStack_af8,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_b18);
      std::string::~string(asStack_10e4);
      std::string::~string(asStack_10f0);
    }
    _pBVar22 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
    if (_pBVar22 != (BAPATrigger *)0x0) {
      puVar12 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
      if (puVar12 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        *puVar12 = &PTR_evaluate_009724e8;
      }
      uVar6 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
      if (uVar6 != 0) {
        ((undefined4 *)uVar6)[1] = 0;
        *(undefined4 *)uVar6 = &PTR_evaluate_00972518;
      }
      uVar2 = *(undefined4 *)(this + 8);
      if (puVar12 == (undefined4 *)0x0) {
        std::string::string(asStack_10d8,"");
        std::string::string(asStack_10cc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a80,4,asStack_10d8,0,asStack_10cc);
        std::operator<<(aoStack_a60,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_a80);
        std::string::~string(asStack_10cc);
        std::string::~string(asStack_10d8);
      }
      if ((uVar6 & 0xffffffff) == 0) {
        std::string::string(asStack_10c0,"");
        std::string::string(asStack_10b4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_9e8,4,asStack_10c0,0,asStack_10b4);
        std::operator<<(aoStack_9c8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_9e8);
        std::string::~string(asStack_10b4);
        std::string::~string(asStack_10c0);
      }
      BAPATrigger::BAPATrigger(_pBVar22,0x18,puVar12,uVar6,0,0x1000000,uVar2);
    }
    if (((ulonglong)_pBVar22 & 0xffffffff) == 0) {
      std::string::string(asStack_10a8,"");
      std::string::string(asStack_109c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_950,4,asStack_10a8,0,asStack_109c);
      std::operator<<(aoStack_930,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_950);
      std::string::~string(asStack_109c);
      std::string::~string(asStack_10a8);
    }
    _pBVar24 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
    if (_pBVar24 != (BAPFlowCIf *)0x0) {
      BAPFlowCIf::BAPFlowCIf
                (_pBVar24,(undefined8)_pBVar23,(undefined8)_pBVar22,0,*(undefined4 *)(this + 8),0);
    }
    if (((ulonglong)_pBVar24 & 0xffffffff) == 0) {
      std::string::string(asStack_1090,"");
      std::string::string(asStack_1084,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_8b8,4,asStack_1090,0,asStack_1084);
      std::operator<<(aoStack_898,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_8b8);
      std::string::~string(asStack_1084);
      std::string::~string(asStack_1090);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,(undefined8)_pBVar24);
  }
  pBVar11 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
  if (pBVar11 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_1078,"");
    std::string::string(asStack_106c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_820,4,asStack_1078,0,asStack_106c);
    std::operator<<(aoStack_800,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_820);
    std::string::~string(asStack_106c);
    std::string::~string(asStack_1078);
  }
  else {
    BAPCombinerParallel::BAPCombinerParallel(pBVar11,*(int *)(this + 8));
  }
  uVar6 = MemoryPool::allocate((MemoryPool *)&BAPAAimAtObject3d::s_pool,0x1c4);
  if (uVar6 != 0) {
    local_11a4 = 0.0;
    local_11a0 = 0.0;
    local_119c = 0.0;
    pBVar14 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
    if (pBVar14 != (BAPCondition *)0x0) {
      *(undefined4 *)(pBVar14 + 4) = 0;
      *(undefined ***)pBVar14 = &PTR_evaluate_00972518;
    }
    piVar9 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
    iVar15 = (**(code **)(*piVar9 + 0x98))(piVar9,5);
    iVar15 = (**(code **)(**(int **)(iVar15 + 8) + 0x1c))();
    if (*(int *)(param_2 + 4) == 1) {
      fVar1 = 50.0;
    }
    else {
      fVar1 = 75.0;
    }
    dVar20 = (double)fVar1;
    if (pBVar14 == (BAPCondition *)0x0) {
      std::string::string(asStack_1060,"");
      std::string::string(asStack_1054,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_788,4,asStack_1060,0,asStack_1054);
      std::operator<<(aoStack_768,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_788);
      std::string::~string(asStack_1054);
      std::string::~string(asStack_1060);
    }
    BAPAAimAtObject3d::BAPAAimAtObject3d
              ((BAPAAimAtObject3d *)uVar6,param_1,uVar4,(Pos3 *)&local_11a4,pBVar14,
               (longlong)(iVar15 >> 0x1f),iVar15,(float)dVar20,150.0);
  }
  if ((uVar6 & 0xffffffff) == 0) {
    std::string::string(asStack_1048,"");
    std::string::string(asStack_103c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_6f0,4,asStack_1048,0,asStack_103c);
    std::operator<<(aoStack_6d0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_6f0);
    std::string::~string(asStack_103c);
    std::string::~string(asStack_1048);
  }
  this_04 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
  if (this_04 == (BAPConAnd *)0x0) {
    std::string::string(asStack_1030,"");
    std::string::string(asStack_1024,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_658,4,asStack_1030,0,asStack_1024);
    std::operator<<(aoStack_638,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_658);
    std::string::~string(asStack_1024);
    std::string::~string(asStack_1030);
  }
  else {
    BAPConAnd::BAPConAnd(this_04);
  }
  iVar15 = *(int *)(param_2 + 4);
  if (iVar15 == 2) {
    unaff_r21 = MemoryPool::allocate((MemoryPool *)&BAPCConBombPrecision3d::s_pool,0x1c);
    if (unaff_r21 != 0) {
      BAPCConBombPrecision3d::BAPCConBombPrecision3d
                ((BAPCConBombPrecision3d *)(double)*(float *)(param_2 + 0xc),unaff_r21,uVar6);
    }
    if ((unaff_r21 & 0xffffffff) == 0) {
      std::string::string(asStack_fb8,"");
      std::string::string(asStack_fac,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_360,4,asStack_fb8,0,asStack_fac);
      std::operator<<(aoStack_340,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_360);
      std::string::~string(asStack_fac);
      std::string::~string(asStack_fb8);
    }
  }
  else {
    if (iVar15 < 2) {
      if (iVar15 != 0) {
        if (-1 < iVar15) {
          uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar8 != 0) {
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)(double)*(float *)(*(int *)(local_11b0 + 0xc) + 0x1c)
                       ,uVar8,uVar4);
          }
          if ((uVar8 & 0xffffffff) == 0) {
            std::string::string(asStack_fe8,"");
            std::string::string(asStack_fdc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_490,4,asStack_fe8,0,asStack_fdc);
            std::operator<<(aoStack_470,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_490);
            std::string::~string(asStack_fdc);
            std::string::~string(asStack_fe8);
          }
          unaff_r21 = MemoryPool::allocate((MemoryPool *)&BAPCConBombPrecision3d::s_pool,0x1c);
          if (unaff_r21 != 0) {
            BAPCConBombPrecision3d::BAPCConBombPrecision3d
                      ((BAPCConBombPrecision3d *)(double)*(float *)(param_2 + 0xc),unaff_r21,uVar6);
          }
          if ((unaff_r21 & 0xffffffff) == 0) {
            std::string::string(asStack_fd0,"");
            std::string::string(asStack_fc4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3f8,4,asStack_fd0,0,asStack_fc4);
            std::operator<<(aoStack_3d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_3f8);
            std::string::~string(asStack_fc4);
            std::string::~string(asStack_fd0);
          }
          (**(code **)(*(int *)this_04 + 0x10))(this_04,uVar8);
        }
        goto LAB_00690778;
      }
    }
    else if (3 < iVar15) goto LAB_00690778;
    uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
    if (uVar8 != 0) {
      BAPConObjectDistance::BAPConObjectDistance
                ((BAPConObjectDistance *)(double)*(float *)(*(int *)(local_11b0 + 0xc) + 0x1c),uVar8
                 ,uVar4);
    }
    if ((uVar8 & 0xffffffff) == 0) {
      std::string::string(asStack_1018,"");
      std::string::string(asStack_100c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_5c0,4,asStack_1018,0,asStack_100c);
      std::operator<<(aoStack_5a0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_5c0);
      std::string::~string(asStack_100c);
      std::string::~string(asStack_1018);
    }
    unaff_r21 = MemoryPool::allocate((MemoryPool *)&BAPCConPrecision3d::s_pool,0x1c);
    if (unaff_r21 != 0) {
      BAPCConPrecision3d::BAPCConPrecision3d
                ((BAPCConPrecision3d *)(double)*(float *)(param_2 + 0xc),unaff_r21,uVar4,uVar6);
    }
    if ((unaff_r21 & 0xffffffff) == 0) {
      std::string::string(asStack_1000,"");
      std::string::string(asStack_ff4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_528,4,asStack_1000,0,asStack_ff4);
      std::operator<<(aoStack_508,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_528);
      std::string::~string(asStack_ff4);
      std::string::~string(asStack_1000);
    }
    (**(code **)(*(int *)this_04 + 0x10))(this_04,uVar8);
  }
LAB_00690778:
  (**(code **)(*(int *)this_04 + 0x10))(this_04,unaff_r21);
  if (**(char **)(local_11b0 + 0xc) == '\0') {
    _pBVar22 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
    if (_pBVar22 != (BAPATrigger *)0x0) {
      uVar2 = *(undefined4 *)(*(int *)(local_11b0 + 0xc) + 0x44);
      puVar12 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
      if (puVar12 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        *puVar12 = &PTR_evaluate_00972518;
      }
      uVar3 = *(undefined4 *)(this + 8);
      uVar4 = *(uint *)(*(int *)(local_11b0 + 0xc) + 0x44);
      if (puVar12 == (undefined4 *)0x0) {
        std::string::string(asStack_f70,"");
        std::string::string(asStack_f64,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_198,4,asStack_f70,0,asStack_f64);
        std::operator<<(aoStack_178,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_198);
        std::string::~string(asStack_f64);
        std::string::~string(asStack_f70);
      }
      iVar15 = 1 << (uVar4 & 0x3f);
      BAPATrigger::BAPATrigger(_pBVar22,uVar2,this_04,puVar12,iVar15 >> 0x1f,iVar15,uVar3);
    }
    if (((ulonglong)_pBVar22 & 0xffffffff) == 0) {
      std::string::string(asStack_f58,"");
      std::string::string(asStack_f4c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_100,4,asStack_f58,0,asStack_f4c);
      std::operator<<(aoStack_e0,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_100);
      std::string::~string(asStack_f4c);
      std::string::~string(asStack_f58);
    }
  }
  else {
    _pBVar22 = (BAPATrigger *)
               MemoryPool::allocate((MemoryPool *)&BAPATriggerContinously::s_pool,0x28);
    if (_pBVar22 != (BAPATrigger *)0x0) {
      uVar2 = *(undefined4 *)(*(int *)(local_11b0 + 0xc) + 0x44);
      puVar12 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
      if (puVar12 != (undefined4 *)0x0) {
        puVar12[1] = 0;
        *puVar12 = &PTR_evaluate_00972518;
      }
      uVar3 = *(undefined4 *)(this + 8);
      uVar4 = *(uint *)(*(int *)(local_11b0 + 0xc) + 0x44);
      if (puVar12 == (undefined4 *)0x0) {
        std::string::string(asStack_fa0,"");
        std::string::string(asStack_f94,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2c8,4,asStack_fa0,0,asStack_f94);
        std::operator<<(aoStack_2a8,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2c8);
        std::string::~string(asStack_f94);
        std::string::~string(asStack_fa0);
      }
      iVar15 = 1 << (uVar4 & 0x3f);
      BAPATriggerContinously::BAPATriggerContinously
                ((BAPATriggerContinously *)_pBVar22,uVar2,this_04,0,puVar12,iVar15 >> 0x1f,iVar15,
                 uVar3);
    }
    if (((ulonglong)_pBVar22 & 0xffffffff) == 0) {
      std::string::string(asStack_f88,"");
      std::string::string(asStack_f7c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_230,4,asStack_f88,0,asStack_f7c);
      std::operator<<(aoStack_210,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_230);
      std::string::~string(asStack_f7c);
      std::string::~string(asStack_f88);
    }
  }
  (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,uVar6);
  (**(code **)(*(int *)pBVar11 + 0x1c))(pBVar11,(undefined8)_pBVar22);
  (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar11);
  return this_01;
}


