/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireGuided::createPlan
 * Entry: 00690d80
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00691368) */
/* dice::bf::ai::BBPFireGuided::createPlan(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBPFireGuided::createPlan(BBPFireGuided *this,Bot *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  int *piVar3;
  BAPVariable *pBVar4;
  BAPVariable *pBVar5;
  ulonglong uVar6;
  BAPConWeaponMagAmmo *pBVar50;
  BAPATrigger *pBVar51;
  BAPFlowCIf *pBVar52;
  BAPAResetControls *pBVar53;
  BAPWrapperWeapon *pBVar54;
  BAPATriggerContinously *pBVar55;
  BAPANotifyBot *pBVar56;
  int iVar13;
  int iVar14;
  ulonglong uVar7;
  float *pfVar15;
  float *pfVar16;
  BAPCondition *pBVar17;
  int iVar18;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar32;
  int *piVar19;
  int iVar20;
  int iVar21;
  BAPIWFire *pBVar22;
  BAPContext *this_00;
  BAPVariable<dice::bf::ai::Weapon*> *this_01;
  BAPVariable<unsigned_int> *this_02;
  Pos3 *pPVar23;
  BAPVariable<int> *pBVar24;
  undefined4 *puVar25;
  ulonglong uVar10;
  ulonglong uVar11;
  BAPCombinerSerial *this_03;
  ulonglong uVar12;
  int iVar26;
  BAPCombinerParallel *pBVar27;
  int iVar28;
  BAPVariable<float> *pBVar29;
  undefined4 *puVar30;
  int *piVar31;
  BotMain *pBVar57;
  Bot *pBVar34;
  undefined8 uVar33;
  ulong uVar35;
  BotScriptVariable **ppBVar36;
  char *pcVar37;
  longlong lVar38;
  ulonglong in_r13;
  undefined1 *puVar39;
  BAPStatement *pBVar40;
  BAPCondition *pBVar41;
  undefined4 uVar42;
  uint uVar43;
  int *piVar44;
  uint uVar45;
  ulonglong uVar46;
  BAPAMoveToObjectFinding *pBVar58;
  double dVar47;
  ai *paVar59;
  BAPAMoveToFinding *pBVar60;
  double dVar48;
  double dVar49;
  Weapon *local_24b0;
  BAPConObjectHealth *local_24ac;
  undefined4 local_24a8;
  BAPConOr *local_24a4;
  undefined4 local_24a0;
  undefined4 local_249c;
  undefined4 local_2498;
  undefined1 *local_2490;
  undefined1 *local_2488;
  undefined1 *local_2480;
  undefined1 *local_2478;
  undefined1 *local_2470;
  undefined1 *local_2468;
  undefined4 local_2460;
  undefined1 *local_245c;
  undefined4 local_2454;
  undefined1 *local_2450 [2];
  undefined4 local_2448;
  undefined1 *local_2444;
  undefined4 local_243c;
  undefined1 *local_2438;
  BAPVariable *local_2434;
  BAPVariable *local_2430;
  BAPVariable *local_242c;
  BAPVariable *local_2428;
  BAPVariable *local_2424;
  BAPVariable *local_2420;
  BAPVariable *local_241c;
  BAPVariable *local_2418;
  BAPVariable *local_2414;
  BAPVariable *local_2410 [2];
  float local_2408;
  float local_2404;
  float local_2400;
  float local_23fc;
  float local_23f8;
  float local_23f4;
  float local_23f0;
  float local_23ec;
  Pos3 aPStack_23e8 [12];
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_23dc [4];
  undefined1 auStack_23d8 [4];
  undefined4 local_23d4;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_23d0 [4];
  undefined1 auStack_23cc [4];
  undefined4 local_23c8;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_23c4 [4];
  undefined1 auStack_23c0 [4];
  undefined4 local_23bc;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_23b8 [4];
  undefined1 auStack_23b4 [4];
  undefined4 local_23b0;
  float local_23ac;
  float local_23a8;
  float local_23a4;
  float local_23a0;
  float local_239c;
  float local_2398;
  float local_2394;
  float local_2390;
  float local_238c;
  string asStack_2388 [12];
  string asStack_237c [12];
  string asStack_2370 [12];
  string asStack_2364 [12];
  string asStack_2358 [12];
  string asStack_234c [12];
  string asStack_2340 [12];
  string asStack_2334 [12];
  string asStack_2328 [12];
  string asStack_231c [12];
  string asStack_2310 [12];
  string asStack_2304 [12];
  string asStack_22f8 [12];
  string asStack_22ec [12];
  string asStack_22e0 [12];
  string asStack_22d4 [12];
  string asStack_22c8 [12];
  string asStack_22bc [12];
  string asStack_22b0 [12];
  string asStack_22a4 [12];
  string asStack_2298 [12];
  string asStack_228c [12];
  string asStack_2280 [12];
  string asStack_2274 [12];
  string asStack_2268 [12];
  string asStack_225c [12];
  string asStack_2250 [12];
  string asStack_2244 [12];
  string asStack_2238 [12];
  string asStack_222c [12];
  string asStack_2220 [12];
  string asStack_2214 [12];
  string asStack_2208 [12];
  string asStack_21fc [12];
  string asStack_21f0 [12];
  string asStack_21e4 [12];
  string asStack_21d8 [12];
  string asStack_21cc [12];
  string asStack_21c0 [12];
  string asStack_21b4 [12];
  string asStack_21a8 [12];
  string asStack_219c [12];
  string asStack_2190 [12];
  string asStack_2184 [12];
  string asStack_2178 [12];
  string asStack_216c [12];
  string asStack_2160 [12];
  string asStack_2154 [12];
  string asStack_2148 [12];
  string asStack_213c [12];
  string asStack_2130 [12];
  string asStack_2124 [12];
  string asStack_2118 [12];
  string asStack_210c [12];
  string asStack_2100 [12];
  string asStack_20f4 [12];
  string asStack_20e8 [12];
  string asStack_20dc [12];
  string asStack_20d0 [12];
  string asStack_20c4 [12];
  string asStack_20b8 [12];
  string asStack_20ac [12];
  string asStack_20a0 [12];
  string asStack_2094 [12];
  string asStack_2088 [12];
  string asStack_207c [12];
  string asStack_2070 [12];
  string asStack_2064 [12];
  string asStack_2058 [12];
  string asStack_204c [12];
  string asStack_2040 [12];
  string asStack_2034 [12];
  string asStack_2028 [12];
  string asStack_201c [12];
  string asStack_2010 [12];
  string asStack_2004 [12];
  string asStack_1ff8 [12];
  string asStack_1fec [12];
  string asStack_1fe0 [12];
  string asStack_1fd4 [12];
  string asStack_1fc8 [12];
  string asStack_1fbc [12];
  string asStack_1fb0 [12];
  string asStack_1fa4 [12];
  string asStack_1f98 [12];
  string asStack_1f8c [12];
  string asStack_1f80 [12];
  string asStack_1f74 [12];
  string asStack_1f68 [12];
  string asStack_1f5c [12];
  string asStack_1f50 [12];
  string asStack_1f44 [12];
  string asStack_1f38 [12];
  string asStack_1f2c [12];
  string asStack_1f20 [12];
  string asStack_1f14 [12];
  string asStack_1f08 [12];
  string asStack_1efc [12];
  string asStack_1ef0 [12];
  string asStack_1ee4 [12];
  string asStack_1ed8 [12];
  string asStack_1ecc [12];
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
  BAPConNot *local_78;
  BAPVariable *local_74;
  undefined4 local_6c;
  
  _pBVar57 = (BotMain *)(longlong)(int)param_1;
  uVar6 = ZEXT48(&stack0x00000000);
  iVar13 = FUN_007a44cc(this);
  local_6c = (undefined4)in_r13;
  pBVar34 = SUB84(_pBVar57,0);
  iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
  if (*(char *)(*(int *)(iVar13 + 4) + iVar14) == '\0') {
    iVar13 = (**(code **)(*(int *)pBVar34 + 0x140))((undefined8)_pBVar57);
    if (iVar13 != 0) {
      piVar31 = (int *)(**(code **)(*(int *)pBVar34 + 0x140))((undefined8)_pBVar57);
      (**(code **)(*piVar31 + 0xc))();
    }
    iVar13 = (**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
    if (iVar13 != 0) {
      piVar31 = (int *)(**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
      if (piVar31 != (int *)0x0) {
        (**(code **)(*piVar31 + 8))();
      }
      (**(code **)(*(int *)pBVar34 + 100))((undefined8)_pBVar57,0);
    }
    pBVar22 = (BAPIWFire *)0x0;
  }
  else {
    BotMain::resetAllControls(_pBVar57,1,0,1);
    uVar7 = (**(code **)(*(int *)pBVar34 + 0xd0))((undefined8)_pBVar57);
    if (((uVar7 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar7 = 0;
    }
    else {
      uVar7 = (ulonglong)*puVar2;
    }
    iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
    uVar45 = *(uint *)(*(int *)(iVar13 + 0xc) + iVar14 * 4);
    if (((uVar45 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uVar45 & 0xffff) - 1) * 8),
       uVar45 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar46 = 0;
    }
    else {
      uVar46 = (ulonglong)*puVar2;
    }
    if (uVar46 == 0) {
      pBVar22 = (BAPIWFire *)0x0;
    }
    else {
      piVar31 = (int *)uVar46;
      if (uVar46 == 0xffffffffffffffdc) {
        piVar19 = (int *)0x0;
      }
      else {
        piVar19 = (int *)piVar31[9];
      }
      piVar3 = (int *)uVar7;
      if (uVar7 == 0xffffffffffffffdc) {
        piVar44 = (int *)0x0;
        iVar14 = 0;
        iVar28 = 0;
      }
      else {
        piVar44 = (int *)piVar3[0xd];
        iVar14 = piVar3[0xb];
        iVar28 = piVar3[0xe];
      }
      pfVar15 = (float *)(**(code **)(*piVar31 + 0x1c))(uVar46);
      pfVar16 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar7);
      local_23a8 = pfVar15[1] - pfVar16[1];
      local_23ac = *pfVar15 - *pfVar16;
      local_23a4 = pfVar15[2] - pfVar16[2];
      dVar47 = (double)_sqrt((double)(local_23a4 * local_23a4 +
                                     local_23ac * local_23ac + local_23a8 * local_23a8));
      _paVar59 = (ai *)(double)(float)dVar47;
      pBVar17 = (BAPCondition *)(**(code **)(*piVar19 + 0x40))(piVar19);
      iVar18 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
      iVar26 = *(int *)(iVar13 + 0x10);
      uVar8 = (**(code **)(*piVar44 + 0x20))(piVar44);
      uVar8 = choseWeapon(_paVar59,uVar8,*(undefined4 *)(iVar26 + iVar18 * 4));
      iVar26 = (int)uVar8;
      if (iVar26 == -1) {
        (**(code **)(*(int *)piVar3[8] + 0x30))();
        pBVar22 = (BAPIWFire *)0x0;
      }
      else {
        uVar33 = uVar8;
        local_24b0 = (Weapon *)(**(code **)(*piVar44 + 0x1c))(piVar44);
        uVar35 = (ulong)uVar33;
        if (iVar26 != -1) {
          uVar9 = (**(code **)(*(int *)pBVar34 + 0xd8))((undefined8)_pBVar57);
          uVar33 = uVar8;
          (**(code **)(*piVar44 + 0x18))(piVar44,uVar8,uVar9);
          uVar35 = (ulong)uVar33;
        }
        pfVar15 = (float *)(**(code **)(*piVar31 + 0x1c))(uVar46);
        pfVar16 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar7);
        local_239c = pfVar15[1] - pfVar16[1];
        local_23a0 = *pfVar15 - *pfVar16;
        local_2398 = pfVar15[2] - pfVar16[2];
        dVar47 = (double)_sqrt((double)(local_2398 * local_2398 +
                                       local_23a0 * local_23a0 + local_239c * local_239c));
        dVar47 = (double)(float)dVar47;
        if (dVar47 <= (double)*(float *)(*(int *)(local_24b0 + 0xc) + 0x1c) * 0.95) {
          uVar45 = 1;
        }
        else if (iVar14 == 0) {
          uVar45 = 3;
        }
        else {
          uVar45 = 0;
        }
        cVar32 = (**(code **)(*(int *)pBVar34 + 0x54))((undefined8)_pBVar57);
        if ((cVar32 != '\0') &&
           (iVar18 = (**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57),
           *(int *)(iVar18 + 0x10) == *(int *)(iVar13 + 8))) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
          iVar18 = (**(code **)(*piVar19 + 0x10))();
          if (iVar18 == 0xe) {
            piVar19 = (int *)(**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
            iVar18 = (**(code **)(*piVar19 + 0x1c))();
            if (iVar18 == 0) {
              iVar20 = (**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
              iVar18 = *(int *)(iVar20 + 0x18);
              iVar21 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
              if ((iVar18 == *(int *)(*(int *)(iVar13 + 0xc) + iVar21 * 4)) &&
                 (uVar45 == *(uint *)(iVar20 + 0x28))) {
                pBVar22 = (BAPIWFire *)(**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
                goto LAB_00693c40;
              }
            }
          }
        }
        iVar18 = (**(code **)(*(int *)pBVar34 + 0x140))((undefined8)_pBVar57);
        if (iVar18 != 0) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar34 + 0x140))((undefined8)_pBVar57);
          (**(code **)(*piVar19 + 0xc))();
        }
        iVar18 = (**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
        if (iVar18 != 0) {
          piVar19 = (int *)(**(code **)(*(int *)pBVar34 + 0x60))((undefined8)_pBVar57);
          if (piVar19 != (int *)0x0) {
            (**(code **)(*piVar19 + 8))();
          }
          uVar35 = 0;
          (**(code **)(*(int *)pBVar34 + 100))((undefined8)_pBVar57);
        }
        this_00 = (BAPContext *)(**(code **)(*(int *)pBVar34 + 0x144))((undefined8)_pBVar57);
        BAPContext::clear(this_00);
        this_01 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                            ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,uVar35);
        if (this_01 != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
          pBVar17 = (BAPCondition *)0x0;
          BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(this_01,this_00,&local_24b0,(char *)0x0);
        }
        local_2434 = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                               ((BAPVariable *)this_01);
        ppBVar36 = (BotScriptVariable **)&local_2434;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_00,ppBVar36);
        pBVar4 = local_2434;
        iVar20 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
        iVar18 = *(int *)(iVar13 + 0xc);
        this_02 = BAPVariable<unsigned_int>::operator_new
                            ((BAPVariable<unsigned_int> *)0x10,(ulong)ppBVar36);
        if (this_02 != (BAPVariable<unsigned_int> *)0x0) {
          pBVar17 = (BAPCondition *)0x0;
          BAPVariable<unsigned_int>::BAPVariable
                    (this_02,this_00,(uint *)(iVar18 + iVar20 * 4),(char *)0x0);
        }
        local_2430 = checkPointer<dice::bf::ai::BAPVariable<unsigned_int>>((BAPVariable *)this_02);
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                     *)this_00,(BotScriptVariable **)&local_2430);
        piVar19 = IAIPathfinding::instance;
        local_74 = local_2430;
        if (uVar45 != 2) {
          if (uVar45 < 2) {
            if (uVar45 == 0) {
              local_2408 = 0.0;
              local_2404 = 0.0;
              in_r13 = MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (in_r13 != 0) {
                BAPCombinerParallel::BAPCombinerParallel
                          ((BAPCombinerParallel *)in_r13,*(int *)(iVar13 + 8));
              }
              if ((in_r13 & 0xffffffff) == 0) {
                std::string::string(asStack_2388,"");
                std::string::string(asStack_237c,"");
                pBVar17 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1ec0,4,uVar6 - 0x2388,0,uVar6 - 0x237c);
                std::operator<<(aoStack_1ea0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1ec0);
                std::string::~string(asStack_237c);
                std::string::~string(asStack_2388);
              }
              pPVar23 = (Pos3 *)(**(code **)(*piVar31 + 0x1c))(uVar46);
              ref2::pos3ToPos2XZ(pPVar23,(Pos2 *)&local_2408);
              local_23f0 = local_2408;
              local_23ec = local_2404;
              piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
              iVar26 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
              cVar32 = (**(code **)(*piVar19 + 0x78))
                                 (piVar19,*(undefined4 *)(*(int *)(iVar26 + 0x14) + 4),
                                  uVar6 - 0x23f0);
              if (cVar32 == '\0') {
                local_2400 = 0.0;
                local_23fc = 0.0;
                local_23f8 = 0.0;
                local_23f4 = 0.0;
                pPVar23 = (Pos3 *)(**(code **)(*piVar3 + 0x1c))(uVar7);
                ref2::pos3ToPos2XZ(pPVar23,(Pos2 *)&local_2400);
                piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
                iVar26 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
                lVar38 = uVar6 - 0x2400;
                (**(code **)(*piVar19 + 0x54))
                          (piVar19,*(undefined4 *)(*(int *)(iVar26 + 0x14) + 4),uVar6 - 0x2408,
                           lVar38,uVar6 - 0x23f8);
                pBVar17 = (BAPCondition *)lVar38;
                ref2::pos2ToPos3XZ((Pos2 *)&local_23f8,aPStack_23e8);
                uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
                if (uVar7 != 0) {
                  piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
                  iVar26 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
                  piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
                  _pBVar60 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar26 + 0x14) + 8);
                  iVar14 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
                  dVar47 = (double)*(float *)(*(int *)(iVar14 + 0x14) + 8);
                  puVar25 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8)
                  ;
                  if (puVar25 != (undefined4 *)0x0) {
                    puVar25[1] = 0;
                    *puVar25 = &PTR_evaluate_00972518;
                  }
                  piVar31 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  iVar14 = (**(code **)(*piVar31 + 0x98))(piVar31,5);
                  (**(code **)(**(int **)(iVar14 + 8) + 0x18))();
                  dVar49 = (double)*(float *)(*(int *)(local_24b0 + 0xc) + 0x18);
                  dVar48 = (double)*(float *)(*(int *)(local_24b0 + 0xc) + 0x1c);
                  if (puVar25 == (undefined4 *)0x0) {
                    std::string::string(asStack_2328,"");
                    std::string::string(asStack_231c,"");
                    pBVar17 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1c60,4,uVar6 - 9000,0,uVar6 - 0x231c);
                    std::operator<<(aoStack_1c40,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1c60);
                    std::string::~string(asStack_231c);
                    std::string::~string(asStack_2328);
                  }
                  BAPAMoveToFinding::BAPAMoveToFinding
                            (_pBVar60,dVar47,
                             (double)(float)((double)(float)(dVar48 - dVar49) * 0.10000000149011612
                                            + dVar49),uVar7,(undefined8)_pBVar57,uVar6 - 0x23e8);
                }
                if ((uVar7 & 0xffffffff) == 0) {
                  std::string::string(asStack_2310,"");
                  std::string::string(asStack_2304,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1bc8,4,uVar6 - 0x2310,0,uVar6 - 0x2304);
                  std::operator<<(aoStack_1ba8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1bc8);
                  std::string::~string(asStack_2304);
                  std::string::~string(asStack_2310);
                }
              }
              else {
                uVar7 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
                if (uVar7 != 0) {
                  _pBVar58 = (BAPAMoveToObjectFinding *)
                             (double)(*(float *)(*(int *)(local_24b0 + 0xc) + 0x1c) * 0.95);
                  if ((double)(float)(dVar47 * 0.75) < (double)_pBVar58) {
                    _pBVar58 = (BAPAMoveToObjectFinding *)(double)(float)(dVar47 * 0.75);
                  }
                  piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
                  iVar26 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
                  piVar31 = *(int **)(*(int *)(iVar14 + 4) + 0x20);
                  dVar48 = (double)*(float *)(*(int *)(iVar26 + 0x14) + 8);
                  iVar14 = (**(code **)(*piVar31 + 0x98))(piVar31,2);
                  dVar47 = (double)*(float *)(*(int *)(iVar14 + 0x14) + 8);
                  puVar25 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8)
                  ;
                  if (puVar25 != (undefined4 *)0x0) {
                    puVar25[1] = 0;
                    *puVar25 = &PTR_evaluate_00972518;
                  }
                  piVar31 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  iVar14 = (**(code **)(*piVar31 + 0x98))(piVar31,5);
                  (**(code **)(**(int **)(iVar14 + 8) + 0x18))();
                  uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                  if (uVar46 != 0) {
                    iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                    BAPConObjectMoved::BAPConObjectMoved
                              ((BAPConObjectMoved *)uVar46,
                               *(uint *)(*(int *)(iVar13 + 0xc) + iVar14 * 4),10.0);
                  }
                  if (puVar25 == (undefined4 *)0x0) {
                    std::string::string(asStack_2370,"");
                    std::string::string(asStack_2364,"");
                    pBVar17 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1e28,4,uVar6 - 0x2370,0,uVar6 - 0x2364);
                    std::operator<<(aoStack_1e08,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1e28);
                    std::string::~string(asStack_2364);
                    std::string::~string(asStack_2370);
                  }
                  if ((uVar46 & 0xffffffff) == 0) {
                    std::string::string(asStack_2358,"");
                    std::string::string(asStack_234c,"");
                    pBVar17 = (BAPCondition *)0x0;
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1d90,4,uVar6 - 0x2358,0,uVar6 - 0x234c);
                    std::operator<<(aoStack_1d70,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1d90);
                    std::string::~string(asStack_234c);
                    std::string::~string(asStack_2358);
                  }
                  iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                  BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                            (_pBVar58,dVar48,dVar47,0,uVar7,(undefined8)_pBVar57,
                             *(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar14 * 4));
                }
                if ((uVar7 & 0xffffffff) == 0) {
                  std::string::string(asStack_2340,"");
                  std::string::string(asStack_2334,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1cf8,4,uVar6 - 0x2340,0,uVar6 - 0x2334);
                  std::operator<<(aoStack_1cd8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1cf8);
                  std::string::~string(asStack_2334);
                  std::string::~string(asStack_2340);
                }
              }
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
              if (uVar46 != 0) {
                uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar10 != 0) {
                  ((undefined4 *)uVar10)[1] = 0;
                  *(undefined4 *)uVar10 = &PTR_evaluate_00972518;
                }
                piVar31 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                iVar14 = (**(code **)(*piVar31 + 0x98))(piVar31,5);
                iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))();
                if ((uVar10 & 0xffffffff) == 0) {
                  std::string::string(asStack_22f8,"");
                  std::string::string(asStack_22ec,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1b30,4,uVar6 - 0x22f8,0,uVar6 - 0x22ec);
                  std::operator<<(aoStack_1b10,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1b30);
                  std::string::~string(asStack_22ec);
                  std::string::~string(asStack_22f8);
                }
                iVar28 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                BAPALookAtObject::BAPALookAtObject
                          ((BAPALookAtObject *)uVar46,pBVar34,
                           *(uint *)(*(int *)(iVar13 + 0xc) + iVar28 * 4),0.034906585,pBVar17,uVar10
                           ,iVar14 >> 0x1f);
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_22e0,"");
                std::string::string(asStack_22d4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1a98,4,uVar6 - 0x22e0,0,uVar6 - 0x22d4);
                std::operator<<(aoStack_1a78,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1a98);
                std::string::~string(asStack_22d4);
                std::string::~string(asStack_22e0);
              }
              (**(code **)(*(int *)in_r13 + 0x1c))(in_r13,uVar7);
              (**(code **)(*(int *)in_r13 + 0x1c))(in_r13,uVar46);
            }
            else {
              uVar7 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (uVar7 != 0) {
                BAPCombinerSerial::BAPCombinerSerial
                          ((BAPCombinerSerial *)uVar7,*(int *)(iVar13 + 8));
              }
              if ((uVar7 & 0xffffffff) == 0) {
                std::string::string(asStack_22c8,"");
                std::string::string(asStack_22bc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1a00,4,uVar6 - 0x22c8,0,uVar6 - 0x22bc);
                std::operator<<(aoStack_19e0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1a00);
                std::string::~string(asStack_22bc);
                std::string::~string(asStack_22c8);
              }
              piVar31 = (int *)uVar7;
              if (*(int *)(*(int *)(local_24b0 + 0xc) + 0x40) != 0x37) {
                uVar46 = MemoryPool::allocate((MemoryPool *)&BAPAChangeWeapon::s_pool,0x20);
                if (uVar46 != 0) {
                  BAPAChangeWeapon::BAPAChangeWeapon
                            ((BAPAChangeWeapon *)uVar46,pBVar34,iVar26,*(int *)(iVar13 + 8));
                }
                if ((uVar46 & 0xffffffff) == 0) {
                  std::string::string(asStack_22b0,"");
                  std::string::string(asStack_22a4,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1968,4,uVar6 - 0x22b0,0,uVar6 - 0x22a4);
                  std::operator<<(aoStack_1948,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1968);
                  std::string::~string(asStack_22a4);
                  std::string::~string(asStack_22b0);
                }
                (**(code **)(*piVar31 + 0x1c))(uVar7,uVar46);
              }
              uVar35 = 0x14;
              _pBVar50 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar50 != (BAPConWeaponMagAmmo *)0x0) {
                pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar35);
                if (pBVar24 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_00943998,(char *)0x0);
                }
                local_242c = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_00,(BotScriptVariable **)&local_242c);
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar50,pBVar4,local_242c,0);
              }
              if (((ulonglong)_pBVar50 & 0xffffffff) == 0) {
                std::string::string(asStack_2298,"");
                std::string::string(asStack_228c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x18d0,4,uVar6 - 0x2298,0,uVar6 - 0x228c);
                std::operator<<(aoStack_18b0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_18d0);
                std::string::~string(asStack_228c);
                std::string::~string(asStack_2298);
              }
              _pBVar51 = (BAPATrigger *)
                         MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
              if (_pBVar51 != (BAPATrigger *)0x0) {
                puVar25 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                if (puVar25 != (undefined4 *)0x0) {
                  puVar25[1] = 0;
                  *puVar25 = &PTR_evaluate_009724e8;
                }
                uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar46 != 0) {
                  ((undefined4 *)uVar46)[1] = 0;
                  *(undefined4 *)uVar46 = &PTR_evaluate_00972518;
                }
                uVar42 = *(undefined4 *)(iVar13 + 8);
                if (puVar25 == (undefined4 *)0x0) {
                  std::string::string(asStack_2280,"");
                  std::string::string(asStack_2274,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1838,4,uVar6 - 0x2280,0,uVar6 - 0x2274);
                  std::operator<<(aoStack_1818,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1838);
                  std::string::~string(asStack_2274);
                  std::string::~string(asStack_2280);
                }
                if ((uVar46 & 0xffffffff) == 0) {
                  std::string::string(asStack_2268,"");
                  std::string::string(asStack_225c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x17a0,4,uVar6 - 0x2268,0,uVar6 - 0x225c);
                  std::operator<<(aoStack_1780,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_17a0);
                  std::string::~string(asStack_225c);
                  std::string::~string(asStack_2268);
                }
                BAPATrigger::BAPATrigger(_pBVar51,0x18,puVar25,uVar46,0,0x1000000,uVar42);
              }
              if (((ulonglong)_pBVar51 & 0xffffffff) == 0) {
                std::string::string(asStack_2250,"");
                std::string::string(asStack_2244,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1708,4,uVar6 - 0x2250,0,uVar6 - 0x2244);
                std::operator<<(aoStack_16e8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1708);
                std::string::~string(asStack_2244);
                std::string::~string(asStack_2250);
              }
              _pBVar52 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
              if (_pBVar52 != (BAPFlowCIf *)0x0) {
                BAPFlowCIf::BAPFlowCIf
                          (_pBVar52,(undefined8)_pBVar50,(undefined8)_pBVar51,0,
                           *(undefined4 *)(iVar13 + 8),0);
              }
              uVar35 = (ulong)_pBVar52;
              if (((ulonglong)_pBVar52 & 0xffffffff) == 0) {
                std::string::string(asStack_2238,"");
                std::string::string(asStack_222c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1670,4,uVar6 - 0x2238,0,uVar6 - 0x222c);
                std::operator<<(aoStack_1650,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1670);
                std::string::~string(asStack_222c);
                std::string::~string(asStack_2238);
              }
              (**(code **)(*piVar31 + 0x1c))(uVar7);
              pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar35);
              lVar38 = (longlong)(int)pBVar24;
              if (lVar38 != 0) {
                BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_0094399c,(char *)0x0);
                pBVar24 = (BAPVariable<int> *)lVar38;
              }
              local_2428 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_00,(BotScriptVariable **)&local_2428);
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_23dc);
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConObjectHealth::s_pool,0x10);
              if (uVar46 != 0) {
                iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                BAPConObjectHealth::BAPConObjectHealth
                          ((BAPConObjectHealth *)uVar46,
                           *(uint *)(*(int *)(iVar13 + 0xc) + iVar14 * 4),0.0);
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_2220,"");
                std::string::string(asStack_2214,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x15d8,4,uVar6 - 0x2220,0,uVar6 - 0x2214);
                std::operator<<(aoStack_15b8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_15d8);
                std::string::~string(asStack_2214);
                std::string::~string(asStack_2220);
              }
              puVar39 = auStack_23d8;
              local_24ac = (BAPConObjectHealth *)uVar46;
              local_2490 = puVar39;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar6 - 0x2494,uVar6 - 0x23dc,uVar6 - 0x2490,uVar6 - 0x24ac);
              uVar35 = 0x14;
              _pBVar50 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar50 != (BAPConWeaponMagAmmo *)0x0) {
                pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar35);
                if (pBVar24 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_009439a0,(char *)0x0);
                }
                local_2424 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_00,(BotScriptVariable **)&local_2424);
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar50,pBVar4,local_2424,0);
              }
              if (((ulonglong)_pBVar50 & 0xffffffff) == 0) {
                std::string::string(asStack_2208,"");
                std::string::string(asStack_21fc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1540,4,uVar6 - 0x2208,0,uVar6 - 0x21fc);
                std::operator<<(aoStack_1520,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1540);
                std::string::~string(asStack_21fc);
                std::string::~string(asStack_2208);
              }
              local_24a8 = SUB84(_pBVar50,0);
              local_2488 = puVar39;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar6 - 0x248c,uVar6 - 0x23dc,uVar6 - 0x2488,uVar6 - 0x24a8);
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
              if (uVar46 != 0) {
                BAPConOr::BAPConOr((BAPConOr *)uVar46,(list *)a_Stack_23dc);
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_21f0,"");
                std::string::string(asStack_21e4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x14a8,4,uVar6 - 0x21f0,0,uVar6 - 0x21e4);
                std::operator<<(aoStack_1488,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_14a8);
                std::string::~string(asStack_21e4);
                std::string::~string(asStack_21f0);
              }
              local_24a4 = (BAPConOr *)uVar46;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_23d0);
              local_2480 = auStack_23cc;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar6 - 0x2484,uVar6 - 0x23d0,uVar6 - 0x2480,uVar6 - 0x24a4);
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
              if (uVar46 != 0) {
                BAPConNot::BAPConNot((BAPConNot *)uVar46,(list *)a_Stack_23d0);
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_21d8,"");
                std::string::string(asStack_21cc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1410,4,uVar6 - 0x21d8,0,uVar6 - 0x21cc);
                std::operator<<(aoStack_13f0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1410);
                std::string::~string(asStack_21cc);
                std::string::~string(asStack_21d8);
              }
              local_2460 = local_23c8;
              local_245c = auStack_23cc;
              local_78 = (BAPConNot *)uVar46;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                        (uVar6 - 0x2464,uVar6 - 0x23d0,uVar6 - 0x2460,uVar6 - 0x245c);
              local_2454 = local_23d4;
              pBVar17 = (BAPCondition *)local_2450;
              local_2450[0] = puVar39;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                        (uVar6 - 0x2458,uVar6 - 0x23dc,uVar6 - 0x2454);
              pcVar37 = (char *)0x28;
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (uVar46 != 0) {
                pcVar37 = *(char **)(iVar13 + 8);
                BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)uVar46,(int)pcVar37);
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_21c0,"");
                std::string::string(asStack_21b4,"");
                pBVar17 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1378,4,uVar6 - 0x21c0,0,uVar6 - 0x21b4);
                pcVar37 = "AI::Allocation failed";
                std::operator<<(aoStack_1358,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1378);
                std::string::~string(asStack_21b4);
                std::string::~string(asStack_21c0);
              }
              cVar32 = (**(code **)(*(int *)local_24b0 + 100))();
              pBVar40 = (BAPStatement *)uVar46;
              if (cVar32 == '\0') {
                uVar35 = 0x14;
                _pBVar50 = (BAPConWeaponMagAmmo *)
                           MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
                if (_pBVar50 != (BAPConWeaponMagAmmo *)0x0) {
                  pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar35);
                  if (pBVar24 != (BAPVariable<int> *)0x0) {
                    BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_009439a4,(char *)0x0);
                  }
                  local_2420 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24);
                  std::
                  list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                  ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                               *)this_00,(BotScriptVariable **)&local_2420);
                  pBVar17 = (BAPCondition *)0x0;
                  BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar50,pBVar4,local_2420);
                }
                pBVar41 = SUB84(_pBVar50,0);
                if (((ulonglong)_pBVar50 & 0xffffffff) == 0) {
                  std::string::string(asStack_21a8,"");
                  std::string::string(asStack_219c,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x12e0,4,uVar6 - 0x21a8,0,uVar6 - 0x219c);
                  std::operator<<(aoStack_12c0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_12e0);
                  std::string::~string(asStack_219c);
                  std::string::~string(asStack_21a8);
                }
                _pBVar51 = (BAPATrigger *)
                           MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
                if (_pBVar51 != (BAPATrigger *)0x0) {
                  puVar25 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                  if (puVar25 != (undefined4 *)0x0) {
                    puVar25[1] = 0;
                    *puVar25 = &PTR_evaluate_009724e8;
                  }
                  uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                  if (uVar10 != 0) {
                    ((undefined4 *)uVar10)[1] = 0;
                    *(undefined4 *)uVar10 = &PTR_evaluate_00972518;
                  }
                  uVar42 = *(undefined4 *)(iVar13 + 8);
                  if (puVar25 == (undefined4 *)0x0) {
                    std::string::string(asStack_2190,"");
                    std::string::string(asStack_2184,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x1248,4,uVar6 - 0x2190,0,uVar6 - 0x2184);
                    std::operator<<(aoStack_1228,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_1248);
                    std::string::~string(asStack_2184);
                    std::string::~string(asStack_2190);
                  }
                  if ((uVar10 & 0xffffffff) == 0) {
                    std::string::string(asStack_2178,"");
                    std::string::string(asStack_216c,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x11b0,4,uVar6 - 0x2178,0,uVar6 - 0x216c);
                    std::operator<<(aoStack_1190,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_11b0);
                    std::string::~string(asStack_216c);
                    std::string::~string(asStack_2178);
                  }
                  BAPATrigger::BAPATrigger(_pBVar51,0x18,puVar25,uVar10,0,0x1000000,uVar42);
                  pBVar17 = (BAPCondition *)uVar10;
                }
                if (((ulonglong)_pBVar51 & 0xffffffff) == 0) {
                  std::string::string(asStack_2160,"");
                  std::string::string(asStack_2154,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1118,4,uVar6 - 0x2160,0,uVar6 - 0x2154);
                  std::operator<<(aoStack_10f8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1118);
                  std::string::~string(asStack_2154);
                  std::string::~string(asStack_2160);
                }
                uVar10 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
                if (uVar10 != 0) {
                  pBVar17 = *(BAPCondition **)(iVar13 + 8);
                  BAPFlowCWhile::BAPFlowCWhile
                            ((BAPFlowCWhile *)uVar10,pBVar41,SUB84(_pBVar51,0),(int)pBVar17);
                }
                pcVar37 = (char *)uVar10;
                if ((uVar10 & 0xffffffff) == 0) {
                  std::string::string(asStack_2148,"");
                  std::string::string(asStack_213c,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x1080,4,uVar6 - 0x2148,0,uVar6 - 0x213c);
                  std::operator<<(aoStack_1060,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_1080);
                  std::string::~string(asStack_213c);
                  std::string::~string(asStack_2148);
                }
                (**(code **)(*(int *)pBVar40 + 0x1c))(uVar46);
              }
              cVar32 = (**(code **)(*(int *)local_24b0 + 0x74))();
              if (cVar32 == '\0') {
                uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConWeaponHeat::s_pool,0x18);
                if (uVar10 != 0) {
                  BAPConWeaponHeat::BAPConWeaponHeat((BAPConWeaponHeat *)uVar10,pBVar4,0.8);
                }
                if ((uVar10 & 0xffffffff) == 0) {
                  std::string::string(asStack_2130,"");
                  std::string::string(asStack_2124,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xfe8,4,uVar6 - 0x2130,0,uVar6 - 0x2124);
                  std::operator<<(aoStack_fc8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_fe8);
                  std::string::~string(asStack_2124);
                  std::string::~string(asStack_2130);
                }
                uVar11 = MemoryPool::allocate((MemoryPool *)&BAPConWeaponHeat::s_pool,0x18);
                if (uVar11 != 0) {
                  BAPConWeaponHeat::BAPConWeaponHeat((BAPConWeaponHeat *)uVar11,pBVar4,0.7);
                }
                if ((uVar11 & 0xffffffff) == 0) {
                  std::string::string(asStack_2118,"");
                  std::string::string(asStack_210c,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xf50,4,uVar6 - 0x2118,0,uVar6 - 0x210c);
                  std::operator<<(aoStack_f30,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_f50);
                  std::string::~string(asStack_210c);
                  std::string::~string(asStack_2118);
                }
                this_03 = (BAPCombinerSerial *)
                          MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
                if (this_03 == (BAPCombinerSerial *)0x0) {
                  std::string::string(asStack_2100,"");
                  std::string::string(asStack_20f4,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xeb8,4,uVar6 - 0x2100,0,uVar6 - 0x20f4);
                  std::operator<<(aoStack_e98,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_eb8);
                  std::string::~string(asStack_20f4);
                  std::string::~string(asStack_2100);
                }
                else {
                  BAPCombinerSerial::BAPCombinerSerial(this_03,*(int *)(iVar13 + 8));
                }
                _pBVar53 = (BAPAResetControls *)
                           MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
                if (_pBVar53 != (BAPAResetControls *)0x0) {
                  pBVar17 = (BAPCondition *)0x1;
                  BAPAResetControls::BAPAResetControls(_pBVar53,0,0,1,*(undefined4 *)(iVar13 + 8));
                }
                if (((ulonglong)_pBVar53 & 0xffffffff) == 0) {
                  std::string::string(asStack_20e8,"");
                  std::string::string(asStack_20dc,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xe20,4,uVar6 - 0x20e8,0,uVar6 - 0x20dc);
                  std::operator<<(aoStack_e00,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_e20);
                  std::string::~string(asStack_20dc);
                  std::string::~string(asStack_20e8);
                }
                uVar12 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
                if (uVar12 != 0) {
                  piVar19 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                  iVar14 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
                  iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))();
                  iVar26 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                  BAPALookAtObject::BAPALookAtObject
                            ((BAPALookAtObject *)uVar12,pBVar34,
                             *(uint *)(*(int *)(iVar13 + 0xc) + iVar26 * 4),0.1,pBVar17,uVar11,
                             iVar14 >> 0x1f);
                }
                if ((uVar12 & 0xffffffff) == 0) {
                  std::string::string(asStack_20d0,"");
                  std::string::string(asStack_20c4,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xd88,4,uVar6 - 0x20d0,0,uVar6 - 0x20c4);
                  std::operator<<(aoStack_d68,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_d88);
                  std::string::~string(asStack_20c4);
                  std::string::~string(asStack_20d0);
                }
                (**(code **)(*(int *)this_03 + 0x1c))(this_03,uVar12);
                (**(code **)(*(int *)this_03 + 0x1c))(this_03,(undefined8)_pBVar53);
                _pBVar52 = (BAPFlowCIf *)
                           MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
                if (_pBVar52 != (BAPFlowCIf *)0x0) {
                  pBVar17 = (BAPCondition *)0x0;
                  BAPFlowCIf::BAPFlowCIf(_pBVar52,uVar10,this_03,0,*(undefined4 *)(iVar13 + 8),0);
                }
                pcVar37 = SUB84(_pBVar52,0);
                if (((ulonglong)_pBVar52 & 0xffffffff) == 0) {
                  std::string::string(asStack_20b8,"");
                  std::string::string(asStack_20ac,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xcf0,4,uVar6 - 0x20b8,0,uVar6 - 0x20ac);
                  std::operator<<(aoStack_cd0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_cf0);
                  std::string::~string(asStack_20ac);
                  std::string::~string(asStack_20b8);
                }
                (**(code **)(*(int *)pBVar40 + 0x1c))(uVar46);
              }
              pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)pcVar37);
              lVar38 = (longlong)(int)pBVar24;
              if (lVar38 != 0) {
                pBVar17 = (BAPCondition *)0x0;
                BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_009439a8,(char *)0x0);
                pBVar24 = (BAPVariable<int> *)lVar38;
              }
              local_241c = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_00,(BotScriptVariable **)&local_241c);
              uVar10 = ZEXT48(local_241c);
              _pBVar54 = (BAPWrapperWeapon *)
                         MemoryPool::allocate((MemoryPool *)&BAPWrapperWeapon::s_pool,0x28);
              if (_pBVar54 != (BAPWrapperWeapon *)0x0) {
                pBVar17 = (BAPCondition *)pBVar4;
                BAPWrapperWeapon::BAPWrapperWeapon(_pBVar54,0,uVar10,pBVar4,0);
              }
              if (((ulonglong)_pBVar54 & 0xffffffff) == 0) {
                std::string::string(asStack_20a0,"");
                std::string::string(asStack_2094,"");
                pBVar17 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xc58,4,uVar6 - 0x20a0,0,uVar6 - 0x2094);
                std::operator<<(aoStack_c38,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_c58);
                std::string::~string(asStack_2094);
                std::string::~string(asStack_20a0);
              }
              (**(code **)(*(int *)pBVar40 + 0x1c))(uVar46,(undefined8)_pBVar54);
              pBVar27 = (BAPCombinerParallel *)
                        MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
              if (pBVar27 == (BAPCombinerParallel *)0x0) {
                std::string::string(asStack_2088,"");
                std::string::string(asStack_207c,"");
                pBVar17 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xbc0,4,uVar6 - 0x2088,0,uVar6 - 0x207c);
                std::operator<<(aoStack_ba0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_bc0);
                std::string::~string(asStack_207c);
                std::string::~string(asStack_2088);
              }
              else {
                BAPCombinerParallel::BAPCombinerParallel(pBVar27,*(undefined4 *)(iVar13 + 8),0);
              }
              uVar11 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
              if (uVar11 != 0) {
                uVar12 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
                if (uVar12 != 0) {
                  ((undefined4 *)uVar12)[1] = 0;
                  *(undefined4 *)uVar12 = &PTR_evaluate_00972518;
                }
                piVar19 = *(int **)(*(int *)(iVar28 + 4) + 0x20);
                iVar14 = (**(code **)(*piVar19 + 0x98))(piVar19,5);
                iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))();
                if ((uVar12 & 0xffffffff) == 0) {
                  std::string::string(asStack_2070,"");
                  std::string::string(asStack_2064,"");
                  pBVar17 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0xb28,4,uVar6 - 0x2070,0,uVar6 - 0x2064);
                  std::operator<<(aoStack_b08,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_b28);
                  std::string::~string(asStack_2064);
                  std::string::~string(asStack_2070);
                }
                iVar28 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
                BAPALookAtObject::BAPALookAtObject
                          ((BAPALookAtObject *)uVar11,pBVar34,
                           *(uint *)(*(int *)(iVar13 + 0xc) + iVar28 * 4),0.034906585,pBVar17,uVar12
                           ,iVar14 >> 0x1f);
              }
              if ((uVar11 & 0xffffffff) == 0) {
                std::string::string(asStack_2058,"");
                std::string::string(asStack_204c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0xa90,4,uVar6 - 0x2058,0,uVar6 - 0x204c);
                std::operator<<(aoStack_a70,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_a90);
                std::string::~string(asStack_204c);
                std::string::~string(asStack_2058);
              }
              (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27);
              pBVar29 = BAPVariable<float>::operator_new((BAPVariable<float> *)0x10,(ulong)uVar11);
              if (pBVar29 != (BAPVariable<float> *)0x0) {
                BAPVariable<float>::BAPVariable(pBVar29,this_00,(float *)&DAT_009439ac,(char *)0x0);
              }
              local_2418 = checkPointer<dice::bf::ai::BAPVariable<float>>((BAPVariable *)pBVar29);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this_00,(BotScriptVariable **)&local_2418);
              pBVar5 = local_2418;
              _pBVar54 = (BAPWrapperWeapon *)
                         MemoryPool::allocate((MemoryPool *)&BAPWrapperWeapon::s_pool,0x28);
              if (_pBVar54 != (BAPWrapperWeapon *)0x0) {
                BAPWrapperWeapon::BAPWrapperWeapon(_pBVar54,1,pBVar5,pBVar4,1);
              }
              if (((ulonglong)_pBVar54 & 0xffffffff) == 0) {
                std::string::string(asStack_2040,"");
                std::string::string(asStack_2034,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x9f8,4,uVar6 - 0x2040,0,uVar6 - 0x2034);
                std::operator<<(aoStack_9d8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_9f8);
                std::string::~string(asStack_2034);
                std::string::~string(asStack_2040);
              }
              (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,(undefined8)_pBVar54);
              std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                        (a_Stack_23c4);
              _pBVar50 = (BAPConWeaponMagAmmo *)
                         MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
              if (_pBVar50 != (BAPConWeaponMagAmmo *)0x0) {
                BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar50,pBVar4,uVar10,1);
              }
              if (((ulonglong)_pBVar50 & 0xffffffff) == 0) {
                std::string::string(asStack_2028,"");
                std::string::string(asStack_201c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x960,4,uVar6 - 0x2028,0,uVar6 - 0x201c);
                std::operator<<(aoStack_940,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_960);
                std::string::~string(asStack_201c);
                std::string::~string(asStack_2028);
              }
              local_24a0 = SUB84(_pBVar50,0);
              local_2478 = auStack_23c0;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar6 - 0x247c,uVar6 - 0x23c4,uVar6 - 0x2478,uVar6 - 0x24a0);
              uVar35 = 0x18;
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConOpLessThan<float>::s_pool,0x18);
              if (uVar10 != 0) {
                pBVar29 = BAPVariable<float>::operator_new((BAPVariable<float> *)0x10,uVar35);
                if (pBVar29 != (BAPVariable<float> *)0x0) {
                  BAPVariable<float>::BAPVariable
                            (pBVar29,this_00,(float *)&DAT_009439b0,(char *)0x0);
                }
                local_2414 = checkPointer<dice::bf::ai::BAPVariable<float>>((BAPVariable *)pBVar29);
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_00,(BotScriptVariable **)&local_2414);
                puVar25 = (undefined4 *)uVar10;
                *puVar25 = &DAT_00972500;
                puVar25[1] = 0;
                *puVar25 = &PTR_evaluate_00972550;
                puVar25[2] = 0;
                puVar25[3] = local_2414;
                puVar25[4] = 0;
                puVar25[5] = pBVar5;
              }
              uVar42 = (undefined4)uVar10;
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_2010,"");
                std::string::string(asStack_2004,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x8c8,4,uVar6 - 0x2010,0,uVar6 - 0x2004);
                std::operator<<(aoStack_8a8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_8c8);
                std::string::~string(asStack_2004);
                std::string::~string(asStack_2010);
              }
              local_249c = uVar42;
              local_2470 = auStack_23c0;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                        (uVar6 - 0x2474,uVar6 - 0x23c4,uVar6 - 0x2470,uVar6 - 0x249c);
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
              if (uVar10 != 0) {
                BAPConOr::BAPConOr((BAPConOr *)uVar10,(list *)a_Stack_23c4);
              }
              uVar42 = (undefined4)uVar10;
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_1ff8,"");
                std::string::string(asStack_1fec,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x830,4,uVar6 - 0x1ff8,0,uVar6 - 0x1fec);
                std::operator<<(aoStack_810,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_830);
                std::string::~string(asStack_1fec);
                std::string::~string(asStack_1ff8);
              }
              local_2498 = uVar42;
              if (**(char **)(local_24b0 + 0xc) == '\0') {
                _pBVar51 = (BAPATrigger *)
                           MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
                if (_pBVar51 != (BAPATrigger *)0x0) {
                  uVar42 = *(undefined4 *)(*(int *)(local_24b0 + 0xc) + 0x44);
                  puVar25 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                  if (puVar25 != (undefined4 *)0x0) {
                    puVar25[1] = 0;
                    *puVar25 = &PTR_evaluate_009724e8;
                  }
                  puVar30 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8)
                  ;
                  if (puVar30 != (undefined4 *)0x0) {
                    puVar30[1] = 0;
                    *puVar30 = &PTR_evaluate_00972518;
                  }
                  uVar1 = *(undefined4 *)(iVar13 + 8);
                  uVar43 = *(uint *)(*(int *)(local_24b0 + 0xc) + 0x44);
                  if (puVar25 == (undefined4 *)0x0) {
                    std::string::string(asStack_1fb0,"");
                    std::string::string(asStack_1fa4,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x668,4,uVar6 - 0x1fb0,0,uVar6 - 0x1fa4);
                    std::operator<<(aoStack_648,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_668);
                    std::string::~string(asStack_1fa4);
                    std::string::~string(asStack_1fb0);
                  }
                  if (puVar30 == (undefined4 *)0x0) {
                    std::string::string(asStack_1f98,"");
                    std::string::string(asStack_1f8c,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x5d0,4,uVar6 - 0x1f98,0,uVar6 - 0x1f8c);
                    std::operator<<(aoStack_5b0,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_5d0);
                    std::string::~string(asStack_1f8c);
                    std::string::~string(asStack_1f98);
                  }
                  iVar14 = 1 << (uVar43 & 0x3f);
                  BAPATrigger::BAPATrigger
                            (_pBVar51,uVar42,puVar25,puVar30,iVar14 >> 0x1f,iVar14,uVar1);
                }
                if (((ulonglong)_pBVar51 & 0xffffffff) == 0) {
                  std::string::string(asStack_1f80,"");
                  std::string::string(asStack_1f74,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x538,4,uVar6 - 0x1f80,0,uVar6 - 0x1f74);
                  std::operator<<(aoStack_518,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_538);
                  std::string::~string(asStack_1f74);
                  std::string::~string(asStack_1f80);
                }
                std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                          (a_Stack_23b8);
                puVar39 = auStack_23b4;
                local_2468 = puVar39;
                std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                          (uVar6 - 0x246c,uVar6 - 0x23b8,uVar6 - 0x2468,uVar6 - 0x2498);
                uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
                if (uVar10 != 0) {
                  BAPConNot::BAPConNot((BAPConNot *)uVar10,(list *)a_Stack_23b8);
                }
                if ((uVar10 & 0xffffffff) == 0) {
                  std::string::string(asStack_1f68,"");
                  std::string::string(asStack_1f5c,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x4a0,4,uVar6 - 0x1f68,0,uVar6 - 0x1f5c);
                  std::operator<<(aoStack_480,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_4a0);
                  std::string::~string(asStack_1f5c);
                  std::string::~string(asStack_1f68);
                }
                _pBVar55 = (BAPATriggerContinously *)
                           MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
                if (_pBVar55 != (BAPATriggerContinously *)0x0) {
                  BAPFlowCWhile::BAPFlowCWhile
                            (SUB84(_pBVar55,0),(BAPCondition *)(BAPConNot *)uVar10,SUB84(_pBVar51,0)
                             ,*(int *)(iVar13 + 8));
                }
                if (((ulonglong)_pBVar55 & 0xffffffff) == 0) {
                  std::string::string(asStack_1f50,"");
                  std::string::string(asStack_1f44,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x408,4,uVar6 - 0x1f50,0,uVar6 - 0x1f44);
                  std::operator<<(aoStack_3e8,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_408);
                  std::string::~string(asStack_1f44);
                  std::string::~string(asStack_1f50);
                }
                local_2448 = local_23b0;
                local_2444 = puVar39;
                std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                          (uVar6 - 0x244c,uVar6 - 0x23b8,uVar6 - 0x2448,uVar6 - 0x2444);
              }
              else {
                _pBVar55 = (BAPATriggerContinously *)
                           MemoryPool::allocate((MemoryPool *)&BAPATriggerContinously::s_pool,0x28);
                if (_pBVar55 != (BAPATriggerContinously *)0x0) {
                  uVar42 = *(undefined4 *)(*(int *)(local_24b0 + 0xc) + 0x44);
                  uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
                  if (uVar10 != 0) {
                    ((undefined4 *)uVar10)[1] = 0;
                    *(undefined4 *)uVar10 = &PTR_evaluate_009724e8;
                  }
                  uVar1 = *(undefined4 *)(iVar13 + 8);
                  uVar43 = *(uint *)(*(int *)(local_24b0 + 0xc) + 0x44);
                  if ((uVar10 & 0xffffffff) == 0) {
                    std::string::string(asStack_1fe0,"");
                    std::string::string(asStack_1fd4,"");
                    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                              (uVar6 - 0x798,4,uVar6 - 0x1fe0,0,uVar6 - 0x1fd4);
                    std::operator<<(aoStack_778,"AI::Allocation failed");
                    ref2::Debug::~Debug(aDStack_798);
                    std::string::~string(asStack_1fd4);
                    std::string::~string(asStack_1fe0);
                  }
                  iVar14 = 1 << (uVar43 & 0x3f);
                  BAPATriggerContinously::BAPATriggerContinously
                            (_pBVar55,uVar42,uVar10,0,local_2498,iVar14 >> 0x1f,iVar14,uVar1);
                }
                if (((ulonglong)_pBVar55 & 0xffffffff) == 0) {
                  std::string::string(asStack_1fc8,"");
                  std::string::string(asStack_1fbc,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar6 - 0x700,4,uVar6 - 0x1fc8,0,uVar6 - 0x1fbc);
                  std::operator<<(aoStack_6e0,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_700);
                  std::string::~string(asStack_1fbc);
                  std::string::~string(asStack_1fc8);
                }
              }
              local_243c = local_23bc;
              local_2438 = auStack_23c0;
              std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                        (uVar6 - 0x2440,uVar6 - 0x23c4,uVar6 - 0x243c,uVar6 - 0x2438);
              (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,(undefined8)_pBVar55);
              (**(code **)(*(int *)pBVar40 + 0x1c))(uVar46,pBVar27);
              uVar35 = 0x20;
              _pBVar56 = (BAPANotifyBot *)
                         MemoryPool::allocate((MemoryPool *)&BAPANotifyBot::s_pool,0x20);
              if (_pBVar56 != (BAPANotifyBot *)0x0) {
                pBVar24 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar35);
                if (pBVar24 != (BAPVariable<int> *)0x0) {
                  BAPVariable<int>::BAPVariable(pBVar24,this_00,(int *)&DAT_009439b4,(char *)0x0);
                }
                local_2410[0] = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar24)
                ;
                std::
                list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                             *)this_00,(BotScriptVariable **)local_2410);
                BAPANotifyBot::BAPANotifyBot(_pBVar56,0,local_2410[0],local_74);
              }
              if (((ulonglong)_pBVar56 & 0xffffffff) == 0) {
                std::string::string(asStack_1f38,"");
                std::string::string(asStack_1f2c,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x370,4,uVar6 - 0x1f38,0,uVar6 - 0x1f2c);
                std::operator<<(aoStack_350,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_370);
                std::string::~string(asStack_1f2c);
                std::string::~string(asStack_1f38);
              }
              (**(code **)(*(int *)pBVar40 + 0x1c))(uVar46,(undefined8)_pBVar56);
              uVar46 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
              if (uVar46 != 0) {
                BAPFlowCWhile::BAPFlowCWhile
                          ((BAPFlowCWhile *)uVar46,(BAPCondition *)local_78,pBVar40,
                           *(int *)(iVar13 + 8));
              }
              if ((uVar46 & 0xffffffff) == 0) {
                std::string::string(asStack_1f20,"");
                std::string::string(asStack_1f14,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x2d8,4,uVar6 - 0x1f20,0,uVar6 - 0x1f14);
                std::operator<<(aoStack_2b8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_2d8);
                std::string::~string(asStack_1f14);
                std::string::~string(asStack_1f20);
              }
              (**(code **)(*piVar31 + 0x1c))(uVar7,uVar46);
              in_r13 = MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
              if (in_r13 != 0) {
                BAPCombinerSerial::BAPCombinerSerial
                          ((BAPCombinerSerial *)in_r13,*(int *)(iVar13 + 8));
              }
              if ((in_r13 & 0xffffffff) == 0) {
                std::string::string(asStack_1f08,"");
                std::string::string(asStack_1efc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x240,4,uVar6 - 0x1f08,0,uVar6 - 0x1efc);
                std::operator<<(aoStack_220,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_240);
                std::string::~string(asStack_1efc);
                std::string::~string(asStack_1f08);
              }
              _pBVar53 = (BAPAResetControls *)
                         MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
              if (_pBVar53 != (BAPAResetControls *)0x0) {
                BAPAResetControls::BAPAResetControls(_pBVar53,1,0,0,*(undefined4 *)(iVar13 + 8));
              }
              if (((ulonglong)_pBVar53 & 0xffffffff) == 0) {
                std::string::string(asStack_1ef0,"");
                std::string::string(asStack_1ee4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar6 - 0x1a8,4,uVar6 - 0x1ef0,0,uVar6 - 0x1ee4);
                std::operator<<(aoStack_188,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1a8);
                std::string::~string(asStack_1ee4);
                std::string::~string(asStack_1ef0);
              }
              (**(code **)(*(int *)in_r13 + 0x1c))(in_r13,(undefined8)_pBVar53);
              (**(code **)(*(int *)in_r13 + 0x1c))(in_r13,uVar7);
            }
          }
          else if (uVar45 < 4) {
            iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
            iVar14 = (**(code **)(*(int *)pBVar34 + 0x8c))
                               ((undefined8)_pBVar57,
                                *(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar14 * 4));
            if (iVar14 == 0) {
              local_2394 = 0.0;
              local_2390 = 0.0;
              local_238c = 0.0;
              iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
              (**(code **)(*(int *)pBVar34 + 0x1a4))
                        ((undefined8)_pBVar57,*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar14 * 4),
                         uVar6 - 0x2394,0xffffffffffffffff,uVar46);
              iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
              iVar14 = (**(code **)(*(int *)pBVar34 + 0x8c))
                                 ((undefined8)_pBVar57,
                                  *(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar14 * 4));
            }
            *(undefined4 *)(iVar14 + 0x30) = 0xffffff9c;
            pBVar22 = (BAPIWFire *)0x0;
            *(undefined1 *)(iVar14 + 0x28) = 1;
            goto LAB_00693c40;
          }
        }
        pBVar22 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)&BAPIWFire::s_pool,0x2c);
        if (pBVar22 == (BAPIWFire *)0x0) {
          std::string::string(asStack_1ed8,"");
          std::string::string(asStack_1ecc,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar6 - 0x110,4,uVar6 - 0x1ed8,0,uVar6 - 0x1ecc);
          std::operator<<(aoStack_f0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_110);
          std::string::~string(asStack_1ecc);
          std::string::~string(asStack_1ed8);
        }
        else {
          iVar14 = (**(code **)(*(int *)pBVar34 + 0xe0))((undefined8)_pBVar57);
          BAPIWFire::BAPIWFire
                    (pBVar22,*(undefined4 *)(*(int *)(iVar13 + 0xc) + iVar14 * 4),
                     *(undefined1 *)(iVar13 + 0x14),0,uVar8,0xffffffffffffffff,in_r13,
                     *(undefined4 *)(iVar13 + 8));
        }
        *(uint *)(pBVar22 + 0x28) = uVar45;
        *(int *)(pBVar22 + 4) = iVar13;
      }
    }
  }
LAB_00693c40:
  FUN_007a4518(pBVar22);
  return;
}


