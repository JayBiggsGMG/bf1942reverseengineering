/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
 * Entry: 0069c918
 * Naming: semantic
 */


BAPCombinerParallel *
__ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
          (int param_1,Bot *param_2,uint *param_3,undefined8 param_4,BAPCondition *param_5,
          undefined8 param_6,undefined8 param_7,int *param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  BAPVariable *pBVar4;
  ulonglong uVar5;
  BAPASoldierPose *pBVar27;
  BAPConWeaponMagAmmo *pBVar28;
  BAPATrigger *pBVar29;
  BAPFlowCIf *pBVar30;
  BAPAResetControls *pBVar31;
  BAPWrapperWeapon *pBVar32;
  BAPWrapperFinished *pBVar33;
  BAPANotifyBot *pBVar34;
  BAPFlowCIf *pBVar35;
  BAPFlowCEnd *pBVar36;
  BAPContext *this;
  BAPCombinerParallel *pBVar10;
  undefined4 *puVar11;
  ulonglong uVar6;
  BAPVariable<int> *pBVar12;
  BAPConObjectHealth *this_00;
  BAPConAnd *this_01;
  BAPConOr *this_02;
  char cVar20;
  int iVar13;
  ulonglong uVar7;
  ulonglong uVar8;
  BAPCombinerParallel *this_03;
  undefined8 uVar9;
  BAPCombinerSerial *this_04;
  BAPCombinerParallel *pBVar14;
  BAPVariable<dice::ref2::Vec3> *this_05;
  BAPCondition *pBVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  BAPCombinerParallel *this_06;
  BAPAEvaluate *this_07;
  char *pcVar21;
  ulong uVar22;
  longlong lVar23;
  BAPVariable *pBVar24;
  BAPVariable *pBVar25;
  BAPExpression *pBVar26;
  BAPCConPrecision *pBVar37;
  BAPCConPrecision *pBVar38;
  BAPCondition *pBStack00000028;
  int *in_stack_00000038;
  int in_stack_0000003c;
  int *in_stack_00000040;
  int *in_stack_00000044;
  BAPVariable *in_stack_ffffdb38;
  BAPVariable *local_2480;
  BAPVariable *local_247c;
  BAPVariable *local_2478;
  BAPVariable *local_2474;
  BAPVariable *local_2470;
  BAPVariable *local_246c;
  BAPVariable *local_2468;
  BAPVariable *local_2464;
  BAPVariable *local_2460;
  float local_245c;
  float local_2458;
  float local_2454;
  float local_2450;
  float local_244c;
  float local_2448;
  float local_2444;
  float local_2440;
  float local_243c;
  string asStack_2438 [12];
  string asStack_242c [12];
  string asStack_2420 [12];
  string asStack_2414 [12];
  string asStack_2408 [12];
  string asStack_23fc [12];
  string asStack_23f0 [12];
  string asStack_23e4 [12];
  string asStack_23d8 [12];
  string asStack_23cc [12];
  string asStack_23c0 [12];
  string asStack_23b4 [12];
  string asStack_23a8 [12];
  string asStack_239c [12];
  string asStack_2390 [12];
  string asStack_2384 [12];
  string asStack_2378 [12];
  string asStack_236c [12];
  string asStack_2360 [12];
  string asStack_2354 [12];
  string asStack_2348 [12];
  string asStack_233c [12];
  string asStack_2330 [12];
  string asStack_2324 [12];
  string asStack_2318 [12];
  string asStack_230c [12];
  string asStack_2300 [12];
  string asStack_22f4 [12];
  string asStack_22e8 [12];
  string asStack_22dc [12];
  string asStack_22d0 [12];
  string asStack_22c4 [12];
  string asStack_22b8 [12];
  string asStack_22ac [12];
  string asStack_22a0 [12];
  string asStack_2294 [12];
  string asStack_2288 [12];
  string asStack_227c [12];
  string asStack_2270 [12];
  string asStack_2264 [12];
  string asStack_2258 [12];
  string asStack_224c [12];
  string asStack_2240 [12];
  string asStack_2234 [12];
  string asStack_2228 [12];
  string asStack_221c [12];
  string asStack_2210 [12];
  string asStack_2204 [12];
  string asStack_21f8 [12];
  string asStack_21ec [12];
  string asStack_21e0 [12];
  string asStack_21d4 [12];
  string asStack_21c8 [12];
  string asStack_21bc [12];
  string asStack_21b0 [12];
  string asStack_21a4 [12];
  string asStack_2198 [12];
  string asStack_218c [12];
  string asStack_2180 [12];
  string asStack_2174 [12];
  string asStack_2168 [12];
  string asStack_215c [12];
  string asStack_2150 [12];
  string asStack_2144 [12];
  string asStack_2138 [12];
  string asStack_212c [12];
  string asStack_2120 [12];
  string asStack_2114 [12];
  string asStack_2108 [12];
  string asStack_20fc [12];
  string asStack_20f0 [12];
  string asStack_20e4 [12];
  string asStack_20d8 [12];
  string asStack_20cc [12];
  string asStack_20c0 [12];
  string asStack_20b4 [12];
  string asStack_20a8 [12];
  string asStack_209c [12];
  string asStack_2090 [12];
  string asStack_2084 [12];
  string asStack_2078 [12];
  string asStack_206c [12];
  string asStack_2060 [12];
  string asStack_2054 [12];
  string asStack_2048 [12];
  string asStack_203c [12];
  string asStack_2030 [12];
  string asStack_2024 [12];
  string asStack_2018 [12];
  string asStack_200c [12];
  string asStack_2000 [12];
  string asStack_1ff4 [12];
  string asStack_1fe8 [12];
  string asStack_1fdc [12];
  string asStack_1fd0 [12];
  string asStack_1fc4 [12];
  string asStack_1fb8 [12];
  string asStack_1fac [12];
  string asStack_1fa0 [12];
  string asStack_1f94 [12];
  string asStack_1f88 [12];
  string asStack_1f7c [12];
  string asStack_1f70 [12];
  string asStack_1f64 [12];
  Debug aDStack_1f58 [32];
  ostream aoStack_1f38 [120];
  Debug aDStack_1ec0 [32];
  ostream aoStack_1ea0 [120];
  Debug aDStack_1e28 [32];
  ostream aoStack_1e08 [120];
  Debug aDStack_1d90 [32];
  ostream aoStack_1d70 [120];
  Debug aDStack_1cf8 [32];
  ostream aoStack_1cd8 [120];
  Debug aDStack_1c60 [32];
  ostream aoStack_1c40 [120];
  Debug aDStack_1bc8 [32];
  ostream aoStack_1ba8 [120];
  Debug aDStack_1b30 [32];
  ostream aoStack_1b10 [120];
  Debug aDStack_1a98 [32];
  ostream aoStack_1a78 [120];
  Debug aDStack_1a00 [32];
  ostream aoStack_19e0 [120];
  Debug aDStack_1968 [32];
  ostream aoStack_1948 [120];
  Debug aDStack_18d0 [32];
  ostream aoStack_18b0 [120];
  Debug aDStack_1838 [32];
  ostream aoStack_1818 [120];
  Debug aDStack_17a0 [32];
  ostream aoStack_1780 [120];
  Debug aDStack_1708 [32];
  ostream aoStack_16e8 [120];
  Debug aDStack_1670 [32];
  ostream aoStack_1650 [120];
  Debug aDStack_15d8 [32];
  ostream aoStack_15b8 [120];
  Debug aDStack_1540 [32];
  ostream aoStack_1520 [120];
  Debug aDStack_14a8 [32];
  ostream aoStack_1488 [120];
  Debug aDStack_1410 [32];
  ostream aoStack_13f0 [120];
  Debug aDStack_1378 [32];
  ostream aoStack_1358 [120];
  Debug aDStack_12e0 [32];
  ostream aoStack_12c0 [120];
  Debug aDStack_1248 [32];
  ostream aoStack_1228 [120];
  Debug aDStack_11b0 [32];
  ostream aoStack_1190 [120];
  Debug aDStack_1118 [32];
  ostream aoStack_10f8 [120];
  Debug aDStack_1080 [32];
  ostream aoStack_1060 [120];
  Debug aDStack_fe8 [32];
  ostream aoStack_fc8 [120];
  Debug aDStack_f50 [32];
  ostream aoStack_f30 [120];
  Debug aDStack_eb8 [32];
  ostream aoStack_e98 [120];
  Debug aDStack_e20 [32];
  ostream aoStack_e00 [120];
  Debug aDStack_d88 [32];
  ostream aoStack_d68 [120];
  Debug aDStack_cf0 [32];
  ostream aoStack_cd0 [120];
  Debug aDStack_c58 [32];
  ostream aoStack_c38 [120];
  Debug aDStack_bc0 [32];
  ostream aoStack_ba0 [120];
  Debug aDStack_b28 [32];
  ostream aoStack_b08 [120];
  Debug aDStack_a90 [32];
  ostream aoStack_a70 [120];
  Debug aDStack_9f8 [32];
  ostream aoStack_9d8 [120];
  Debug aDStack_960 [32];
  ostream aoStack_940 [120];
  Debug aDStack_8c8 [32];
  ostream aoStack_8a8 [120];
  Debug aDStack_830 [32];
  ostream aoStack_810 [120];
  Debug aDStack_798 [32];
  ostream aoStack_778 [120];
  Debug aDStack_700 [32];
  ostream aoStack_6e0 [120];
  Debug aDStack_668 [32];
  ostream aoStack_648 [120];
  Debug aDStack_5d0 [32];
  ostream aoStack_5b0 [120];
  Debug aDStack_538 [32];
  ostream aoStack_518 [120];
  Debug aDStack_4a0 [32];
  ostream aoStack_480 [120];
  Debug aDStack_408 [32];
  ostream aoStack_3e8 [120];
  Debug aDStack_370 [32];
  ostream aoStack_350 [120];
  Debug aDStack_2d8 [32];
  ostream aoStack_2b8 [120];
  Debug aDStack_240 [32];
  ostream aoStack_220 [120];
  Debug aDStack_1a8 [32];
  ostream aoStack_188 [120];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [120];
  BAPConObjectHealth *local_78;
  BAPVariable *local_74;
  BAPVariable *local_70;
  
  uVar5 = ZEXT48(&stack0x00000000);
  puVar16 = &dice::bf::ai::BAPConTrue::vtable;
  uVar9 = param_4;
  pBStack00000028 = param_5;
  this = (BAPContext *)(**(code **)(*(int *)param_2 + 0x144))(param_2);
  pBVar24 = (BAPVariable *)uVar9;
  uVar1 = *param_3;
  pBVar10 = (BAPCombinerParallel *)
            dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
  if (pBVar10 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_2438,"");
    std::string::string(asStack_242c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1f58,4,uVar5 - 0x2438,0,uVar5 - 0x242c)
    ;
    pcVar21 = "AI::Allocation failed";
    std::operator<<(aoStack_1f38,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1f58);
    std::string::~string(asStack_242c);
    std::string::~string(asStack_2438);
  }
  else {
    pcVar21 = *(char **)(param_1 + 8);
    dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(pBVar10,pcVar21,0);
  }
  if (*(char *)(param_3 + 3) != '\0') {
    _pBVar27 = (BAPASoldierPose *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPASoldierPose::s_pool,0x40);
    if (_pBVar27 != (BAPASoldierPose *)0x0) {
      puVar11 = (undefined4 *)
                dice::bf::ai::MemoryPool::allocate
                          ((MemoryPool *)&dice::bf::ai::BAPConTrue::s_pool,8);
      if (puVar11 != (undefined4 *)0x0) {
        puVar11[1] = 0;
        *puVar11 = puVar16 + 2;
      }
      uVar6 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8)
      ;
      if (uVar6 != 0) {
        ((undefined4 *)uVar6)[1] = 0;
        *(undefined4 *)uVar6 = &PTR_evaluate_00972518;
      }
      uVar2 = *(undefined4 *)(param_1 + 8);
      if (puVar11 == (undefined4 *)0x0) {
        std::string::string(asStack_2420,"");
        std::string::string(asStack_2414,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x1ec0,4,uVar5 - 0x2420,0,uVar5 - 0x2414);
        std::operator<<(aoStack_1ea0,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_1ec0);
        std::string::~string(asStack_2414);
        std::string::~string(asStack_2420);
      }
      if ((uVar6 & 0xffffffff) == 0) {
        std::string::string(asStack_2408,"");
        std::string::string(asStack_23fc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x1e28,4,uVar5 - 0x2408,0,uVar5 - 0x23fc);
        std::operator<<(aoStack_1e08,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_1e28);
        std::string::~string(asStack_23fc);
        std::string::~string(asStack_2408);
      }
      dice::bf::ai::BAPASoldierPose::BAPASoldierPose(_pBVar27,param_3[4],puVar11,uVar6,uVar2);
      pBVar24 = (BAPVariable *)uVar6;
    }
    if (((ulonglong)_pBVar27 & 0xffffffff) == 0) {
      std::string::string(asStack_23f0,"");
      std::string::string(asStack_23e4,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1d90,4,uVar5 - 0x23f0,0,uVar5 - 0x23e4);
      std::operator<<(aoStack_1d70,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1d90);
      std::string::~string(asStack_23e4);
      std::string::~string(asStack_23f0);
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10);
    pcVar21 = SUB84(_pBVar27,0);
  }
  pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)pcVar21);
  if (pBVar12 != (BAPVariable<int> *)0x0) {
    pBVar24 = (BAPVariable *)0x0;
    dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_009439f8,(char *)0x0);
  }
  local_2480 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar12);
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
             *)this,(BotScriptVariable **)&local_2480);
  local_74 = local_2480;
  if ((int)param_3[2] < 0) {
    uVar6 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPConObjectHealth::s_pool,0x10);
    this_00 = (BAPConObjectHealth *)uVar6;
    if (uVar6 != 0) {
      dice::bf::ai::BAPConObjectHealth::BAPConObjectHealth(this_00,uVar1,0.0);
    }
    local_78 = this_00;
    if ((uVar6 & 0xffffffff) == 0) {
      std::string::string(asStack_23d8,"");
      std::string::string(asStack_23cc,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1cf8,4,uVar5 - 0x23d8,0,uVar5 - 0x23cc);
      std::operator<<(aoStack_1cd8,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1cf8);
      std::string::~string(asStack_23cc);
      std::string::~string(asStack_23d8);
    }
  }
  else {
    this_01 = (BAPConAnd *)
              dice::bf::ai::MemoryPool::allocate
                        ((MemoryPool *)&dice::bf::ai::BAPConAnd::s_pool,0x14);
    if (this_01 == (BAPConAnd *)0x0) {
      std::string::string(asStack_23c0,"");
      std::string::string(asStack_23b4,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1c60,4,uVar5 - 0x23c0,0,uVar5 - 0x23b4);
      std::operator<<(aoStack_1c40,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1c60);
      std::string::~string(asStack_23b4);
      std::string::~string(asStack_23c0);
    }
    else {
      dice::bf::ai::BAPConAnd::BAPConAnd(this_01);
    }
    uVar22 = 0x18;
    puVar11 = (undefined4 *)
              dice::bf::ai::MemoryPool::allocate
                        ((MemoryPool *)&dice::bf::ai::BAPConOpLessThan<int>::s_pool,0x18);
    if (puVar11 != (undefined4 *)0x0) {
      pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
      if (pBVar12 != (BAPVariable<int> *)0x0) {
        pBVar24 = (BAPVariable *)0x0;
        dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)(param_3 + 2),(char *)0x0);
      }
      local_247c = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>
                             ((BAPVariable *)pBVar12);
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,(BotScriptVariable **)&local_247c);
      *puVar11 = &DAT_00972500;
      puVar11[1] = 0;
      *puVar11 = &PTR_evaluate_009725d0;
      puVar11[2] = 0;
      puVar11[3] = local_74;
      puVar11[4] = 0;
      puVar11[5] = local_247c;
    }
    if (puVar11 == (undefined4 *)0x0) {
      std::string::string(asStack_23a8,"");
      std::string::string(asStack_239c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1bc8,4,uVar5 - 0x23a8,0,uVar5 - 0x239c);
      std::operator<<(aoStack_1ba8,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1bc8);
      std::string::~string(asStack_239c);
      std::string::~string(asStack_23a8);
    }
    (**(code **)(*(int *)this_01 + 0x10))(this_01,puVar11);
    uVar6 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConNot::s_pool,0x14);
    if (uVar6 != 0) {
      uVar7 = dice::bf::ai::MemoryPool::allocate
                        ((MemoryPool *)&dice::bf::ai::BAPConObjectHealth::s_pool,0x10);
      if (uVar7 != 0) {
        dice::bf::ai::BAPConObjectHealth::BAPConObjectHealth((BAPConObjectHealth *)uVar7,uVar1,0.0);
      }
      if ((uVar7 & 0xffffffff) == 0) {
        std::string::string(asStack_2390,"");
        std::string::string(asStack_2384,"");
        pBVar24 = (BAPVariable *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x1b30,4,uVar5 - 0x2390,0,uVar5 - 0x2384);
        std::operator<<(aoStack_1b10,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_1b30);
        std::string::~string(asStack_2384);
        std::string::~string(asStack_2390);
      }
      dice::bf::ai::BAPConNot::BAPConNot
                ((BAPConNot *)uVar6,(BAPCondition *)(BAPConObjectHealth *)uVar7);
    }
    if ((uVar6 & 0xffffffff) == 0) {
      std::string::string(asStack_2378,"");
      std::string::string(asStack_236c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1a98,4,uVar5 - 0x2378,0,uVar5 - 0x236c);
      std::operator<<(aoStack_1a78,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1a98);
      std::string::~string(asStack_236c);
      std::string::~string(asStack_2378);
    }
    (**(code **)(*(int *)this_01 + 0x10))(this_01,uVar6);
    local_78 = (BAPConObjectHealth *)this_01;
  }
  uVar6 = 0;
  this_02 = (BAPConOr *)
            dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConOr::s_pool,0x14);
  if (this_02 == (BAPConOr *)0x0) {
    std::string::string(asStack_2360,"");
    std::string::string(asStack_2354,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1a00,4,uVar5 - 0x2360,0,uVar5 - 0x2354)
    ;
    std::operator<<(aoStack_19e0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1a00);
    std::string::~string(asStack_2354);
    std::string::~string(asStack_2360);
  }
  else {
    dice::bf::ai::BAPConOr::BAPConOr(this_02);
  }
  cVar20 = (**(code **)(*param_8 + 100))(param_8);
  if ((cVar20 == '\0') && (iVar13 = (**(code **)(*param_8 + 0x2c))(param_8), iVar13 != 1)) {
    uVar22 = 0x14;
    _pBVar28 = (BAPConWeaponMagAmmo *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPConWeaponMagAmmo::s_pool,0x14);
    if (_pBVar28 != (BAPConWeaponMagAmmo *)0x0) {
      pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
      if (pBVar12 != (BAPVariable<int> *)0x0) {
        dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_009439fc,(char *)0x0);
      }
      local_2478 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>
                             ((BAPVariable *)pBVar12);
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,(BotScriptVariable **)&local_2478);
      pBVar24 = (BAPVariable *)0x0;
      dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar28,param_4,local_2478);
    }
    if (((ulonglong)_pBVar28 & 0xffffffff) == 0) {
      std::string::string(asStack_2348,"");
      std::string::string(asStack_233c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1968,4,uVar5 - 0x2348,0,uVar5 - 0x233c);
      std::operator<<(aoStack_1948,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1968);
      std::string::~string(asStack_233c);
      std::string::~string(asStack_2348);
    }
    uVar6 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPConSharedCondition::s_pool,0x10);
    if (uVar6 != 0) {
      dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition
                ((BAPConSharedCondition *)uVar6,SUB84(_pBVar28,0));
    }
    if ((uVar6 & 0xffffffff) == 0) {
      std::string::string(asStack_2330,"");
      std::string::string(asStack_2324,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x18d0,4,uVar5 - 0x2330,0,uVar5 - 0x2324);
      std::operator<<(aoStack_18b0,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_18d0);
      std::string::~string(asStack_2324);
      std::string::~string(asStack_2330);
    }
    (**(code **)(*(int *)this_02 + 0x10))(this_02,uVar6);
  }
  cVar20 = (**(code **)(*param_8 + 0x74))(param_8);
  if (cVar20 != '\0') {
    uVar7 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPConWeaponHeat::s_pool,0x18);
    if (uVar7 != 0) {
      dice::bf::ai::BAPConWeaponHeat::BAPConWeaponHeat
                ((BAPConWeaponHeat *)uVar7,(BAPVariable *)param_4,0.8,0.5);
    }
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2318,"");
      std::string::string(asStack_230c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1838,4,uVar5 - 0x2318,0,uVar5 - 0x230c);
      std::operator<<(aoStack_1818,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1838);
      std::string::~string(asStack_230c);
      std::string::~string(asStack_2318);
    }
    uVar8 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConNot::s_pool,0x14);
    if (uVar8 != 0) {
      dice::bf::ai::BAPConNot::BAPConNot
                ((BAPConNot *)uVar8,(BAPCondition *)(BAPConWeaponHeat *)uVar7);
    }
    if ((uVar8 & 0xffffffff) == 0) {
      std::string::string(asStack_2300,"");
      std::string::string(asStack_22f4,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x17a0,4,uVar5 - 0x2300,0,uVar5 - 0x22f4);
      std::operator<<(aoStack_1780,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_17a0);
      std::string::~string(asStack_22f4);
      std::string::~string(asStack_2300);
    }
    (**(code **)(*(int *)this_02 + 0x10))(this_02,uVar8);
  }
  this_03 = (BAPCombinerParallel *)
            dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
  if (this_03 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_22e8,"");
    std::string::string(asStack_22dc,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1708,4,uVar5 - 0x22e8,0,uVar5 - 0x22dc)
    ;
    std::operator<<(aoStack_16e8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1708);
    std::string::~string(asStack_22dc);
    std::string::~string(asStack_22e8);
  }
  else {
    dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(this_03,*(int *)(param_1 + 8));
  }
  cVar20 = (**(code **)(*param_8 + 100))(param_8);
  if ((cVar20 == '\0') && (iVar13 = (**(code **)(*param_8 + 0x2c))(param_8), iVar13 != 1)) {
    _pBVar29 = (BAPATrigger *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPATrigger::s_pool,0x24);
    if (_pBVar29 != (BAPATrigger *)0x0) {
      puVar11 = (undefined4 *)
                dice::bf::ai::MemoryPool::allocate
                          ((MemoryPool *)&dice::bf::ai::BAPConTrue::s_pool,8);
      if (puVar11 != (undefined4 *)0x0) {
        puVar11[1] = 0;
        *puVar11 = puVar16 + 2;
      }
      uVar7 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8)
      ;
      if (uVar7 != 0) {
        ((undefined4 *)uVar7)[1] = 0;
        *(undefined4 *)uVar7 = &PTR_evaluate_00972518;
      }
      uVar2 = *(undefined4 *)(param_1 + 8);
      if (puVar11 == (undefined4 *)0x0) {
        std::string::string(asStack_22d0,"");
        std::string::string(asStack_22c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x1670,4,uVar5 - 0x22d0,0,uVar5 - 0x22c4);
        std::operator<<(aoStack_1650,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_1670);
        std::string::~string(asStack_22c4);
        std::string::~string(asStack_22d0);
      }
      if ((uVar7 & 0xffffffff) == 0) {
        std::string::string(asStack_22b8,"");
        std::string::string(asStack_22ac,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x15d8,4,uVar5 - 0x22b8,0,uVar5 - 0x22ac);
        std::operator<<(aoStack_15b8,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_15d8);
        std::string::~string(asStack_22ac);
        std::string::~string(asStack_22b8);
      }
      dice::bf::ai::BAPATrigger::BAPATrigger(_pBVar29,0x18,puVar11,uVar7,0,0x1000000,uVar2);
      pBVar24 = (BAPVariable *)uVar7;
    }
    if (((ulonglong)_pBVar29 & 0xffffffff) == 0) {
      std::string::string(asStack_22a0,"");
      std::string::string(asStack_2294,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1540,4,uVar5 - 0x22a0,0,uVar5 - 0x2294);
      std::operator<<(aoStack_1520,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1540);
      std::string::~string(asStack_2294);
      std::string::~string(asStack_22a0);
    }
    _pBVar30 = (BAPFlowCIf *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPFlowCIf::s_pool,0x28);
    if (_pBVar30 != (BAPFlowCIf *)0x0) {
      uVar9 = dice::bf::ai::BAPConSharedCondition::getNewSharedCondition
                        ((BAPConSharedCondition *)uVar6);
      pBVar24 = (BAPVariable *)0x0;
      dice::bf::ai::BAPFlowCIf::BAPFlowCIf
                (_pBVar30,uVar9,(undefined8)_pBVar29,0,*(undefined4 *)(param_1 + 8),1);
    }
    if (((ulonglong)_pBVar30 & 0xffffffff) == 0) {
      std::string::string(asStack_2288,"");
      std::string::string(asStack_227c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x14a8,4,uVar5 - 0x2288,0,uVar5 - 0x227c);
      std::operator<<(aoStack_1488,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_14a8);
      std::string::~string(asStack_227c);
      std::string::~string(asStack_2288);
    }
    (**(code **)(*(int *)this_03 + 0x1c))(this_03,(undefined8)_pBVar30);
  }
  _pBVar31 = (BAPAResetControls *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPAResetControls::s_pool,0x1c);
  if (_pBVar31 != (BAPAResetControls *)0x0) {
    dice::bf::ai::BAPAResetControls::BAPAResetControls
              (_pBVar31,*(undefined4 *)(param_8[3] + 0x44),*(undefined4 *)(param_1 + 8));
  }
  if (((ulonglong)_pBVar31 & 0xffffffff) == 0) {
    std::string::string(asStack_2270,"");
    std::string::string(asStack_2264,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1410,4,uVar5 - 0x2270,0,uVar5 - 0x2264)
    ;
    std::operator<<(aoStack_13f0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1410);
    std::string::~string(asStack_2264);
    std::string::~string(asStack_2270);
  }
  (**(code **)(*(int *)this_03 + 0x1c))(this_03,(undefined8)_pBVar31);
  uVar6 = dice::bf::ai::MemoryPool::allocate
                    ((MemoryPool *)&dice::bf::ai::BAPALookAtObject::s_pool,0x38);
  if (uVar6 != 0) {
    uVar7 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8);
    if (uVar7 != 0) {
      ((undefined4 *)uVar7)[1] = 0;
      *(undefined4 *)uVar7 = &PTR_evaluate_00972518;
    }
    piVar3 = *(int **)(*(int *)(in_stack_0000003c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))();
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2258,"");
      std::string::string(asStack_224c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1378,4,uVar5 - 0x2258,0,uVar5 - 0x224c);
      std::operator<<(aoStack_1358,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1378);
      std::string::~string(asStack_224c);
      std::string::~string(asStack_2258);
    }
    dice::bf::ai::BAPALookAtObject::BAPALookAtObject
              ((BAPALookAtObject *)uVar6,param_2,uVar1,0.0,(BAPCondition *)pBVar24,uVar7,
               iVar13 >> 0x1f);
  }
  if ((uVar6 & 0xffffffff) == 0) {
    std::string::string(asStack_2240,"");
    std::string::string(asStack_2234,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x12e0,4,uVar5 - 0x2240,0,uVar5 - 0x2234)
    ;
    std::operator<<(aoStack_12c0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_12e0);
    std::string::~string(asStack_2234);
    std::string::~string(asStack_2240);
  }
  (**(code **)(*(int *)this_03 + 0x1c))(this_03,uVar6);
  pcVar21 = (char *)0x28;
  uVar6 = dice::bf::ai::MemoryPool::allocate
                    ((MemoryPool *)&dice::bf::ai::BAPCombinerSerial::s_pool,0x28);
  this_04 = (BAPCombinerSerial *)uVar6;
  if (uVar6 != 0) {
    pcVar21 = *(char **)(param_1 + 8);
    dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial(this_04,(int)pcVar21);
  }
  if ((uVar6 & 0xffffffff) == 0) {
    std::string::string(asStack_2228,"");
    std::string::string(asStack_221c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1248,4,uVar5 - 0x2228,0,uVar5 - 0x221c)
    ;
    pcVar21 = "AI::Allocation failed";
    std::operator<<(aoStack_1228,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1248);
    std::string::~string(asStack_221c);
    std::string::~string(asStack_2228);
  }
  pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)pcVar21);
  lVar23 = (longlong)(int)pBVar12;
  if (lVar23 != 0) {
    pBVar24 = (BAPVariable *)0x0;
    dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_00943a00,(char *)0x0);
    pBVar12 = (BAPVariable<int> *)lVar23;
  }
  local_2474 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar12);
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
             *)this,(BotScriptVariable **)&local_2474);
  pBVar4 = local_2474;
  _pBVar32 = (BAPWrapperWeapon *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPWrapperWeapon::s_pool,0x28);
  if (_pBVar32 != (BAPWrapperWeapon *)0x0) {
    uVar9 = param_4;
    dice::bf::ai::BAPWrapperWeapon::BAPWrapperWeapon(_pBVar32,0,pBVar4,param_4,0);
    pBVar24 = (BAPVariable *)uVar9;
  }
  if (((ulonglong)_pBVar32 & 0xffffffff) == 0) {
    std::string::string(asStack_2210,"");
    std::string::string(asStack_2204,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x11b0,4,uVar5 - 0x2210,0,uVar5 - 0x2204)
    ;
    std::operator<<(aoStack_1190,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_11b0);
    std::string::~string(asStack_2204);
    std::string::~string(asStack_2210);
  }
  (**(code **)(*(int *)this_04 + 0x1c))(uVar6,(undefined8)_pBVar32);
  pBVar14 = (BAPCombinerParallel *)
            dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
  if (pBVar14 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_21f8,"");
    std::string::string(asStack_21ec,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1118,4,uVar5 - 0x21f8,0,uVar5 - 0x21ec)
    ;
    pcVar21 = "AI::Allocation failed";
    std::operator<<(aoStack_10f8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1118);
    std::string::~string(asStack_21ec);
    std::string::~string(asStack_21f8);
  }
  else {
    pcVar21 = *(char **)(param_1 + 8);
    dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(pBVar14,pcVar21,0);
  }
  cVar20 = (**(code **)(*param_8 + 100))(param_8);
  if ((cVar20 == '\0') && (iVar13 = (**(code **)(*param_8 + 0x2c))(param_8), iVar13 != 1)) {
    _pBVar31 = (BAPAResetControls *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPAResetControls::s_pool,0x1c);
    if (_pBVar31 != (BAPAResetControls *)0x0) {
      dice::bf::ai::BAPAResetControls::BAPAResetControls(_pBVar31,0x18,*(undefined4 *)(param_1 + 8))
      ;
    }
    if (((ulonglong)_pBVar31 & 0xffffffff) == 0) {
      std::string::string(asStack_21e0,"");
      std::string::string(asStack_21d4,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x1080,4,uVar5 - 0x21e0,0,uVar5 - 0x21d4);
      std::operator<<(aoStack_1060,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_1080);
      std::string::~string(asStack_21d4);
      std::string::~string(asStack_21e0);
    }
    _pBVar33 = (BAPWrapperFinished *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPWrapperFinished::s_pool,0x1c);
    if (_pBVar33 != (BAPWrapperFinished *)0x0) {
      dice::bf::ai::BAPWrapperFinished::BAPWrapperFinished(_pBVar33,(undefined8)_pBVar31,0);
    }
    pcVar21 = SUB84(_pBVar33,0);
    if (((ulonglong)_pBVar33 & 0xffffffff) == 0) {
      std::string::string(asStack_21c8,"");
      std::string::string(asStack_21bc,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0xfe8,4,uVar5 - 0x21c8,0,uVar5 - 0x21bc);
      std::operator<<(aoStack_fc8,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_fe8);
      std::string::~string(asStack_21bc);
      std::string::~string(asStack_21c8);
    }
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14);
  }
  if (*(char *)((int)param_3 + 0x26) == '\0') {
    uVar7 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPAAimAtObject::s_pool,0x198);
    if (uVar7 != 0) {
      local_2450 = 0.0;
      local_244c = 0.0;
      local_2448 = 0.0;
      puVar16 = (undefined4 *)
                dice::bf::ai::MemoryPool::allocate
                          ((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8);
      if (puVar16 != (undefined4 *)0x0) {
        puVar16[1] = 0;
        *puVar16 = &PTR_evaluate_00972518;
      }
      piVar3 = *(int **)(*(int *)(in_stack_0000003c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
      uVar9 = (**(code **)(**(int **)(iVar13 + 8) + 0x1c))();
      uVar2 = *(undefined4 *)(param_1 + 8);
      if (puVar16 == (undefined4 *)0x0) {
        std::string::string(asStack_2180,"");
        std::string::string(asStack_2174,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0xe20,4,uVar5 - 0x2180,0,uVar5 - 0x2174);
        std::operator<<(aoStack_e00,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_e20);
        std::string::~string(asStack_2174);
        std::string::~string(asStack_2180);
      }
      lVar23 = uVar5 - 0x2450;
      __ZN4dice2bf2ai15BAPAAimAtObjectC1EPNS1_3BotEjRKNS_4ref24Pos3EPNS1_12BAPConditionEyiu7__bool8PNS1_11BAPVariableIu7__bool8EEPNSL_INS5_4Vec3EEE
                (uVar7,param_2,uVar1,lVar23,puVar16,(int)uVar9 >> 0x1f,uVar9,uVar2);
      pBVar24 = (BAPVariable *)lVar23;
    }
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2168,"");
      std::string::string(asStack_215c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0xd88,4,uVar5 - 0x2168,0,uVar5 - 0x215c);
      std::operator<<(aoStack_d68,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_d88);
      std::string::~string(asStack_215c);
      std::string::~string(asStack_2168);
    }
  }
  else {
    this_05 = dice::bf::ai::BAPVariable<dice::ref2::Vec3>::operator_new
                        ((BAPVariable<dice::ref2::Vec3> *)0x18,(ulong)pcVar21);
    lVar23 = (longlong)(int)this_05;
    if (lVar23 != 0) {
      pBVar24 = (BAPVariable *)0x0;
      dice::bf::ai::BAPVariable<dice::ref2::Vec3>::BAPVariable
                (this_05,this,(Vec3 *)(param_3 + 10),(char *)0x0);
      this_05 = (BAPVariable<dice::ref2::Vec3> *)lVar23;
    }
    local_2470 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<dice::ref2::Vec3>>
                           ((BAPVariable *)this_05);
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
               *)this,(BotScriptVariable **)&local_2470);
    local_70 = local_2470;
    uVar7 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPAAimAtPoint::s_pool,0x198);
    if (uVar7 != 0) {
      local_245c = 0.0;
      local_2458 = 0.0;
      local_2454 = 0.0;
      pBVar15 = (BAPCondition *)
                dice::bf::ai::MemoryPool::allocate
                          ((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8);
      if (pBVar15 != (BAPCondition *)0x0) {
        *(undefined4 *)(pBVar15 + 4) = 0;
        *(undefined ***)pBVar15 = &PTR_evaluate_00972518;
      }
      piVar3 = *(int **)(*(int *)(in_stack_0000003c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
      iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x1c))();
      pBVar25 = *(BAPVariable **)(param_1 + 8);
      if (pBVar15 == (BAPCondition *)0x0) {
        std::string::string(asStack_21b0,"");
        std::string::string(asStack_21a4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0xf50,4,uVar5 - 0x21b0,0,uVar5 - 0x21a4);
        std::operator<<(aoStack_f30,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_f50);
        std::string::~string(asStack_21a4);
        std::string::~string(asStack_21b0);
      }
      pBVar24 = (BAPVariable *)&local_245c;
      dice::bf::ai::BAPAAimAtPoint::BAPAAimAtPoint
                ((BAPAAimAtPoint *)uVar7,param_2,local_70,pBVar24,pBVar15,(longlong)(iVar13 >> 0x1f)
                 ,iVar13,pBVar25,in_stack_ffffdb38);
    }
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2198,"");
      std::string::string(asStack_218c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0xeb8,4,uVar5 - 0x2198,0,uVar5 - 0x218c);
      std::operator<<(aoStack_e98,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_eb8);
      std::string::~string(asStack_218c);
      std::string::~string(asStack_2198);
    }
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,uVar7);
  pfVar17 = (float *)(**(code **)(*in_stack_00000044 + 0x24))();
  pfVar18 = (float *)(**(code **)(*in_stack_00000040 + 0x1c))();
  pfVar19 = (float *)(**(code **)(*in_stack_00000038 + 0x1c))(ZEXT48(in_stack_00000038));
  local_2440 = pfVar18[1] - pfVar19[1];
  local_2444 = *pfVar18 - *pfVar19;
  local_243c = pfVar18[2] - pfVar19[2];
  _sqrt((double)(local_243c * local_243c + local_2444 * local_2444 + local_2440 * local_2440));
  if ((in_stack_00000040[1] & 0x10U) == 0) {
    _pBVar37 = (BAPCConPrecision *)0x3fd99999a0000000;
    _pBVar38 = (BAPCConPrecision *)
               (double)(((pfVar17[5] - pfVar17[2]) +
                        (pfVar17[3] - *pfVar17) + (pfVar17[4] - pfVar17[1])) * 0.25);
    if (0.4000000059604645 < (double)_pBVar38) {
      _pBVar37 = _pBVar38;
    }
  }
  else {
    _pBVar37 = (BAPCConPrecision *)(double)(pfVar17[4] - pfVar17[1]);
    if ((double)_pBVar37 < (double)(pfVar17[5] - pfVar17[2])) {
      _pBVar37 = (BAPCConPrecision *)(double)(pfVar17[5] - pfVar17[2]);
    }
    _pBVar38 = (BAPCConPrecision *)(double)(pfVar17[3] - *pfVar17);
    if ((double)_pBVar38 < (double)_pBVar37) {
      _pBVar38 = _pBVar37;
    }
    _pBVar37 = (BAPCConPrecision *)0x3ff0000000000000;
    if (1.0 < (double)_pBVar38) {
      _pBVar37 = _pBVar38;
    }
  }
  uVar8 = dice::bf::ai::MemoryPool::allocate
                    ((MemoryPool *)&dice::bf::ai::BAPCConPrecision::s_pool,0x1c);
  if (uVar8 != 0) {
    dice::bf::ai::BAPCConPrecision::BAPCConPrecision(_pBVar37,uVar8,uVar1,uVar7);
  }
  if ((uVar8 & 0xffffffff) == 0) {
    std::string::string(asStack_2150,"");
    std::string::string(asStack_2144,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0xcf0,4,uVar5 - 0x2150,0,uVar5 - 0x2144);
    std::operator<<(aoStack_cd0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_cf0);
    std::string::~string(asStack_2144);
    std::string::~string(asStack_2150);
  }
  uVar7 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConOr::s_pool,0x14);
  if (uVar7 != 0) {
    dice::bf::ai::BAPConOr::BAPConOr((BAPConOr *)uVar7);
  }
  if ((uVar7 & 0xffffffff) == 0) {
    std::string::string(asStack_2138,"");
    std::string::string(asStack_212c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0xc58,4,uVar5 - 0x2138,0,uVar5 - 0x212c);
    std::operator<<(aoStack_c38,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_c58);
    std::string::~string(asStack_212c);
    std::string::~string(asStack_2138);
  }
  _pBVar28 = (BAPConWeaponMagAmmo *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPConWeaponMagAmmo::s_pool,0x14);
  if (_pBVar28 != (BAPConWeaponMagAmmo *)0x0) {
    pBVar24 = (BAPVariable *)0x1;
    dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar28,param_4,pBVar4);
  }
  if (((ulonglong)_pBVar28 & 0xffffffff) == 0) {
    std::string::string(asStack_2120,"");
    std::string::string(asStack_2114,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0xbc0,4,uVar5 - 0x2120,0,uVar5 - 0x2114);
    std::operator<<(aoStack_ba0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_bc0);
    std::string::~string(asStack_2114);
    std::string::~string(asStack_2120);
  }
  (**(code **)(*(int *)uVar7 + 0x10))(uVar7,(undefined8)_pBVar28);
  uVar22 = 0x14;
  _pBVar28 = (BAPConWeaponMagAmmo *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPConWeaponMagAmmo::s_pool,0x14);
  if (_pBVar28 != (BAPConWeaponMagAmmo *)0x0) {
    pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
    if (pBVar12 != (BAPVariable<int> *)0x0) {
      dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_00943a04,(char *)0x0);
    }
    local_246c = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar12);
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
               *)this,(BotScriptVariable **)&local_246c);
    pBVar24 = (BAPVariable *)0x0;
    dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar28,param_4,local_246c);
  }
  if (((ulonglong)_pBVar28 & 0xffffffff) == 0) {
    std::string::string(asStack_2108,"");
    std::string::string(asStack_20fc,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0xb28,4,uVar5 - 0x2108,0,uVar5 - 0x20fc);
    std::operator<<(aoStack_b08,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_b28);
    std::string::~string(asStack_20fc);
    std::string::~string(asStack_2108);
  }
  (**(code **)(*(int *)uVar7 + 0x10))(uVar7,(undefined8)_pBVar28);
  if (*(char *)param_8[3] == '\0') {
    _pBVar29 = (BAPATrigger *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPATrigger::s_pool,0x24);
    if (_pBVar29 != (BAPATrigger *)0x0) {
      iVar13 = 1 << (*(uint *)(param_8[3] + 0x44) & 0x3f);
      dice::bf::ai::BAPATrigger::BAPATrigger
                (_pBVar29,*(uint *)(param_8[3] + 0x44),uVar8,uVar7,iVar13 >> 0x1f,iVar13,
                 *(undefined4 *)(param_1 + 8));
      pBVar24 = (BAPVariable *)uVar7;
    }
    if (((ulonglong)_pBVar29 & 0xffffffff) == 0) {
      std::string::string(asStack_20d8,"");
      std::string::string(asStack_20cc,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x9f8,4,uVar5 - 0x20d8,0,uVar5 - 0x20cc);
      std::operator<<(aoStack_9d8,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_9f8);
      std::string::~string(asStack_20cc);
      std::string::~string(asStack_20d8);
    }
  }
  else {
    _pBVar29 = (BAPATrigger *)
               dice::bf::ai::MemoryPool::allocate
                         ((MemoryPool *)&dice::bf::ai::BAPATriggerContinously::s_pool,0x28);
    if (_pBVar29 != (BAPATrigger *)0x0) {
      iVar13 = 1 << (*(uint *)(param_8[3] + 0x44) & 0x3f);
      pBVar24 = (BAPVariable *)0x0;
      dice::bf::ai::BAPATriggerContinously::BAPATriggerContinously
                ((BAPATriggerContinously *)_pBVar29,*(uint *)(param_8[3] + 0x44),uVar8,0,uVar7,
                 iVar13 >> 0x1f,iVar13,*(undefined4 *)(param_1 + 8));
    }
    if (((ulonglong)_pBVar29 & 0xffffffff) == 0) {
      std::string::string(asStack_20f0,"");
      std::string::string(asStack_20e4,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0xa90,4,uVar5 - 0x20f0,0,uVar5 - 0x20e4);
      std::operator<<(aoStack_a70,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_a90);
      std::string::~string(asStack_20e4);
      std::string::~string(asStack_20f0);
    }
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,(undefined8)_pBVar29);
  (**(code **)(*(int *)this_04 + 0x1c))(uVar6,pBVar14);
  pBVar14 = (BAPCombinerParallel *)
            dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
  if (pBVar14 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_20c0,"");
    std::string::string(asStack_20b4,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x960,4,uVar5 - 0x20c0,0,uVar5 - 0x20b4);
    std::operator<<(aoStack_940,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_960);
    std::string::~string(asStack_20b4);
    std::string::~string(asStack_20c0);
  }
  else {
    dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(pBVar14,*(undefined4 *)(param_1 + 8),0);
  }
  uVar22 = 0x14;
  _pBVar28 = (BAPConWeaponMagAmmo *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPConWeaponMagAmmo::s_pool,0x14);
  if (_pBVar28 != (BAPConWeaponMagAmmo *)0x0) {
    pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
    if (pBVar12 != (BAPVariable<int> *)0x0) {
      dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_00943a08,(char *)0x0);
    }
    local_2468 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar12);
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
               *)this,(BotScriptVariable **)&local_2468);
    pBVar24 = (BAPVariable *)0x0;
    dice::bf::ai::BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar28,param_4,local_2468);
  }
  pBVar15 = SUB84(_pBVar28,0);
  if (((ulonglong)_pBVar28 & 0xffffffff) == 0) {
    std::string::string(asStack_20a8,"");
    std::string::string(asStack_209c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x8c8,4,uVar5 - 0x20a8,0,uVar5 - 0x209c);
    std::operator<<(aoStack_8a8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_8c8);
    std::string::~string(asStack_209c);
    std::string::~string(asStack_20a8);
  }
  this_06 = (BAPCombinerParallel *)
            dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
  if (this_06 == (BAPCombinerParallel *)0x0) {
    std::string::string(asStack_2090,"");
    std::string::string(asStack_2084,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x830,4,uVar5 - 0x2090,0,uVar5 - 0x2084);
    std::operator<<(aoStack_810,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_830);
    std::string::~string(asStack_2084);
    std::string::~string(asStack_2090);
  }
  else {
    dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(this_06,*(int *)(param_1 + 8));
  }
  uVar22 = 0x20;
  _pBVar34 = (BAPANotifyBot *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPANotifyBot::s_pool,0x20);
  if (_pBVar34 != (BAPANotifyBot *)0x0) {
    pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
    if (pBVar12 != (BAPVariable<int> *)0x0) {
      dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_00943a0c,(char *)0x0);
    }
    local_2464 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar12);
    std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
    push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
               *)this,(BotScriptVariable **)&local_2464);
    pBVar24 = (BAPVariable *)pBStack00000028;
    dice::bf::ai::BAPANotifyBot::BAPANotifyBot(_pBVar34,0,local_2464);
  }
  if (((ulonglong)_pBVar34 & 0xffffffff) == 0) {
    std::string::string(asStack_2078,"");
    std::string::string(asStack_206c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x798,4,uVar5 - 0x2078,0,uVar5 - 0x206c);
    std::operator<<(aoStack_778,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_798);
    std::string::~string(asStack_206c);
    std::string::~string(asStack_2078);
  }
  (**(code **)(*(int *)this_06 + 0x1c))(this_06,(undefined8)_pBVar34);
  if (-1 < (int)param_3[2]) {
    uVar22 = 0x10;
    uVar7 = dice::bf::ai::MemoryPool::allocate
                      ((MemoryPool *)&dice::bf::ai::BAPOpAdd<int>::s_pool,0x10);
    if (uVar7 != 0) {
      pBVar12 = dice::bf::ai::BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar22);
      if (pBVar12 != (BAPVariable<int> *)0x0) {
        dice::bf::ai::BAPVariable<int>::BAPVariable(pBVar12,this,(int *)&DAT_00943a10,(char *)0x0);
      }
      local_2460 = dice::bf::ai::checkPointer<dice::bf::ai::BAPVariable<int>>
                             ((BAPVariable *)pBVar12);
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,(BotScriptVariable **)&local_2460);
      pBVar24 = local_2460;
      dice::bf::ai::BAPOpAdd<int>::BAPOpAdd((BAPOpAdd<int> *)uVar7,local_74,local_74,local_2460);
    }
    pBVar26 = (BAPExpression *)uVar7;
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2060,"");
      std::string::string(asStack_2054,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x700,4,uVar5 - 0x2060,0,uVar5 - 0x2054);
      std::operator<<(aoStack_6e0,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_700);
      std::string::~string(asStack_2054);
      std::string::~string(asStack_2060);
    }
    this_07 = operator_new(0x18);
    if (this_07 == (BAPAEvaluate *)0x0) {
      std::string::string(asStack_2048,"");
      std::string::string(asStack_203c,"");
      pBVar24 = (BAPVariable *)0x0;
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x668,4,uVar5 - 0x2048,0,uVar5 - 0x203c);
      std::operator<<(aoStack_648,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_668);
      std::string::~string(asStack_203c);
      std::string::~string(asStack_2048);
    }
    else {
      dice::bf::ai::BAPAEvaluate::BAPAEvaluate(this_07,pBVar26);
    }
    (**(code **)(*(int *)this_06 + 0x1c))(this_06,this_07);
  }
  _pBVar30 = (BAPFlowCIf *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPFlowCIf::s_pool,0x28);
  if (_pBVar30 != (BAPFlowCIf *)0x0) {
    uVar7 = dice::bf::ai::MemoryPool::allocate((MemoryPool *)&dice::bf::ai::BAPConNot::s_pool,0x14);
    if (uVar7 != 0) {
      dice::bf::ai::BAPConNot::BAPConNot((BAPConNot *)uVar7,pBVar15);
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    if ((uVar7 & 0xffffffff) == 0) {
      std::string::string(asStack_2030,"");
      std::string::string(asStack_2024,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar5 - 0x5d0,4,uVar5 - 0x2030,0,uVar5 - 0x2024);
      std::operator<<(aoStack_5b0,"AI::Allocation failed");
      dice::ref2::Debug::~Debug(aDStack_5d0);
      std::string::~string(asStack_2024);
      std::string::~string(asStack_2030);
    }
    pBVar24 = (BAPVariable *)0x0;
    dice::bf::ai::BAPFlowCIf::BAPFlowCIf(_pBVar30,uVar7,this_06,0,uVar2,1);
  }
  if (((ulonglong)_pBVar30 & 0xffffffff) == 0) {
    std::string::string(asStack_2018,"");
    std::string::string(asStack_200c,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x538,4,uVar5 - 0x2018,0,uVar5 - 0x200c);
    std::operator<<(aoStack_518,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_538);
    std::string::~string(asStack_200c);
    std::string::~string(asStack_2018);
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,(undefined8)_pBVar30);
  _pBVar31 = (BAPAResetControls *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPAResetControls::s_pool,0x1c);
  if (_pBVar31 != (BAPAResetControls *)0x0) {
    pBVar24 = (BAPVariable *)0x1;
    dice::bf::ai::BAPAResetControls::BAPAResetControls(_pBVar31,0,1,1,*(undefined4 *)(param_1 + 8));
  }
  if (((ulonglong)_pBVar31 & 0xffffffff) == 0) {
    std::string::string(asStack_2000,"");
    std::string::string(asStack_1ff4,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x4a0,4,uVar5 - 0x2000,0,uVar5 - 0x1ff4);
    std::operator<<(aoStack_480,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_4a0);
    std::string::~string(asStack_1ff4);
    std::string::~string(asStack_2000);
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,(undefined8)_pBVar31);
  (**(code **)(*(int *)this_04 + 0x1c))(uVar6,pBVar14);
  _pBVar30 = (BAPFlowCIf *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPFlowCIf::s_pool,0x28);
  if (_pBVar30 != (BAPFlowCIf *)0x0) {
    dice::bf::ai::BAPFlowCIf::BAPFlowCIf
              (_pBVar30,this_02,this_03,uVar6,*(undefined4 *)(param_1 + 8),1);
    pBVar24 = (BAPVariable *)uVar6;
  }
  if (((ulonglong)_pBVar30 & 0xffffffff) == 0) {
    std::string::string(asStack_1fe8,"");
    std::string::string(asStack_1fdc,"");
    pBVar24 = (BAPVariable *)0x0;
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x408,4,uVar5 - 0x1fe8,0,uVar5 - 0x1fdc);
    std::operator<<(aoStack_3e8,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_408);
    std::string::~string(asStack_1fdc);
    std::string::~string(asStack_1fe8);
  }
  _pBVar35 = _pBVar30;
  if (((in_stack_00000038[4] & 4U) != 0) &&
     (cVar20 = (**(code **)(*(int *)in_stack_00000038[8] + 0x6c))(), cVar20 != '\0')) {
    if (ZEXT48(in_stack_00000038) == 0xffffffffffffffdc) {
      iVar13 = 0;
    }
    else {
      iVar13 = in_stack_00000038[0xb];
    }
    piVar3 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
    iVar13 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
    if (*(char *)(*(int *)(iVar13 + 0x14) + 0x30) != '\0') {
      uVar6 = dice::bf::ai::MemoryPool::allocate
                        ((MemoryPool *)&dice::bf::ai::BAPATurnTowardsObject::s_pool,0x3c);
      if (uVar6 != 0) {
        uVar7 = dice::bf::ai::MemoryPool::allocate
                          ((MemoryPool *)&dice::bf::ai::BAPConFalse::s_pool,8);
        if (uVar7 != 0) {
          ((undefined4 *)uVar7)[1] = 0;
          *(undefined4 *)uVar7 = &PTR_evaluate_00972518;
        }
        piVar3 = *(int **)(*(int *)(in_stack_0000003c + 4) + 0x20);
        iVar13 = (**(code **)(*piVar3 + 0x98))(piVar3,5);
        iVar13 = *(int *)(*(int *)(iVar13 + 8) + 0x54);
        if ((uVar7 & 0xffffffff) == 0) {
          std::string::string(asStack_1fd0,"");
          std::string::string(asStack_1fc4,"");
          pBVar24 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar5 - 0x370,4,uVar5 - 0x1fd0,0,uVar5 - 0x1fc4);
          std::operator<<(aoStack_350,"AI::Allocation failed");
          dice::ref2::Debug::~Debug(aDStack_370);
          std::string::~string(asStack_1fc4);
          std::string::~string(asStack_1fd0);
        }
        dice::bf::ai::BAPATurnTowardsObject::BAPATurnTowardsObject
                  ((BAPATurnTowardsObject *)uVar6,param_2,uVar1,0.08726646,(BAPCondition *)pBVar24,
                   uVar7,iVar13 >> 0x1f);
      }
      if ((uVar6 & 0xffffffff) == 0) {
        std::string::string(asStack_1fb8,"");
        std::string::string(asStack_1fac,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x2d8,4,uVar5 - 0x1fb8,0,uVar5 - 0x1fac);
        std::operator<<(aoStack_2b8,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_2d8);
        std::string::~string(asStack_1fac);
        std::string::~string(asStack_1fb8);
      }
      _pBVar35 = (BAPFlowCIf *)
                 dice::bf::ai::MemoryPool::allocate
                           ((MemoryPool *)&dice::bf::ai::BAPCombinerParallel::s_pool,0x34);
      if (_pBVar35 != (BAPFlowCIf *)0x0) {
        dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel
                  (SUB84(_pBVar35,0),*(int *)(param_1 + 8));
      }
      if (((ulonglong)_pBVar35 & 0xffffffff) == 0) {
        std::string::string(asStack_1fa0,"");
        std::string::string(asStack_1f94,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar5 - 0x240,4,uVar5 - 0x1fa0,0,uVar5 - 0x1f94);
        std::operator<<(aoStack_220,"AI::Allocation failed");
        dice::ref2::Debug::~Debug(aDStack_240);
        std::string::~string(asStack_1f94);
        std::string::~string(asStack_1fa0);
      }
      (**(code **)(*SUB84(_pBVar35,0) + 0x1c))((undefined8)_pBVar35,uVar6);
      (**(code **)(*SUB84(_pBVar35,0) + 0x1c))((undefined8)_pBVar35,(undefined8)_pBVar30);
    }
  }
  _pBVar36 = (BAPFlowCEnd *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPFlowCEnd::s_pool,0x1c);
  if (_pBVar36 != (BAPFlowCEnd *)0x0) {
    dice::bf::ai::BAPFlowCEnd::BAPFlowCEnd(_pBVar36,*(undefined4 *)(param_1 + 8),0,0);
  }
  if (((ulonglong)_pBVar36 & 0xffffffff) == 0) {
    std::string::string(asStack_1f88,"");
    std::string::string(asStack_1f7c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x1a8,4,uVar5 - 0x1f88,0,uVar5 - 0x1f7c);
    std::operator<<(aoStack_188,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_1a8);
    std::string::~string(asStack_1f7c);
    std::string::~string(asStack_1f88);
  }
  _pBVar30 = (BAPFlowCIf *)
             dice::bf::ai::MemoryPool::allocate
                       ((MemoryPool *)&dice::bf::ai::BAPFlowCIf::s_pool,0x28);
  if (_pBVar30 != (BAPFlowCIf *)0x0) {
    dice::bf::ai::BAPFlowCIf::BAPFlowCIf
              (_pBVar30,local_78,(undefined8)_pBVar35,(undefined8)_pBVar36,
               *(undefined4 *)(param_1 + 8),1);
  }
  if (((ulonglong)_pBVar30 & 0xffffffff) == 0) {
    std::string::string(asStack_1f70,"");
    std::string::string(asStack_1f64,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar5 - 0x110,4,uVar5 - 0x1f70,0,uVar5 - 0x1f64);
    std::operator<<(aoStack_f0,"AI::Allocation failed");
    dice::ref2::Debug::~Debug(aDStack_110);
    std::string::~string(asStack_1f64);
    std::string::~string(asStack_1f70);
  }
  (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,(undefined8)_pBVar30);
  return pBVar10;
}


