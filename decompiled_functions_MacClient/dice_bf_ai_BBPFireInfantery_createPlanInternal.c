/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPFireInfantery::createPlanInternal
 * Entry: 00699028
 * Naming: semantic
 */


/* dice::bf::ai::BBPFireInfantery::createPlanInternal(dice::bf::ai::Bot*, __bool8) */

void dice::bf::ai::BBPFireInfantery::createPlanInternal
               (undefined8 param_1,undefined8 param_2,uint param_3,BAPVariable *param_4)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  float fVar5;
  BAPVariable *pBVar6;
  BAPVariable *pBVar7;
  BAPVariable *pBVar8;
  BAPAResetControls *pBVar40;
  BAPConWeaponMagAmmo *pBVar41;
  BAPATrigger *pBVar42;
  BAPFlowCIf *pBVar43;
  BAPWrapperAiming *pBVar44;
  BAPConObjectLineOfFire *pBVar45;
  BAPFlowCEnd *pBVar46;
  BAPFlowCIf *pBVar47;
  BAPConObjectInsideFrustum *pBVar48;
  Pos3 *pPVar11;
  int iVar12;
  int *piVar13;
  BAPContext *this;
  ulonglong uVar9;
  Pos3 *pPVar14;
  undefined8 uVar10;
  int iVar15;
  BAPVariable<dice::bf::ai::Weapon*> *this_00;
  BAPVariable<unsigned_int> *this_01;
  BAPVariable<__bool8> *this_02;
  BAPVariable<dice::ref2::Vec3> *this_03;
  BAPCombinerSerial *this_04;
  char cVar25;
  BAPVariable<int> *pBVar16;
  undefined4 *puVar17;
  BAPCombinerParallel *pBVar18;
  BAPCombinerParallel *pBVar19;
  BAPConAnd *pBVar20;
  BAPConSharedCondition *pBVar21;
  BAPCondition *pBVar22;
  BAPCombinerSerial *this_05;
  int iVar23;
  BAPIWFire *pBVar24;
  Bot *pBVar26;
  Weapon *pWVar27;
  BotScriptVariable **ppBVar28;
  ulong uVar29;
  uint uVar30;
  BotMain *this_06;
  ulonglong uVar31;
  uint *puVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  int *piVar35;
  double dVar36;
  double dVar37;
  BAPAMoveToFinding *pBVar49;
  double dVar38;
  double dVar39;
  BAPConObjectDistance *pBVar50;
  uint local_31c0;
  Weapon *local_31bc;
  BAPVariable *local_31b8;
  BAPVariable *local_31b4;
  BAPVariable *local_31b0;
  BAPVariable *local_31ac;
  BAPVariable *local_31a8;
  BAPVariable *local_31a4;
  uint local_31a0;
  uint local_319c;
  float local_3198;
  float local_3194;
  float local_3190;
  float local_318c;
  float local_3188;
  float local_3184;
  uint local_3180;
  uint local_317c;
  uint local_3178;
  uint local_3174;
  uint local_3170;
  uint local_316c;
  string asStack_3168 [12];
  string asStack_315c [12];
  string asStack_3150 [12];
  string asStack_3144 [12];
  string asStack_3138 [12];
  string asStack_312c [12];
  string asStack_3120 [12];
  string asStack_3114 [12];
  string asStack_3108 [12];
  string asStack_30fc [12];
  string asStack_30f0 [12];
  string asStack_30e4 [12];
  string asStack_30d8 [12];
  string asStack_30cc [12];
  string asStack_30c0 [12];
  string asStack_30b4 [12];
  string asStack_30a8 [12];
  string asStack_309c [12];
  string asStack_3090 [12];
  string asStack_3084 [12];
  string asStack_3078 [12];
  string asStack_306c [12];
  string asStack_3060 [12];
  string asStack_3054 [12];
  string asStack_3048 [12];
  string asStack_303c [12];
  string asStack_3030 [12];
  string asStack_3024 [12];
  string asStack_3018 [12];
  string asStack_300c [12];
  string asStack_3000 [12];
  string asStack_2ff4 [12];
  string asStack_2fe8 [12];
  string asStack_2fdc [12];
  string asStack_2fd0 [12];
  string asStack_2fc4 [12];
  string asStack_2fb8 [12];
  string asStack_2fac [12];
  string asStack_2fa0 [12];
  string asStack_2f94 [12];
  string asStack_2f88 [12];
  string asStack_2f7c [12];
  string asStack_2f70 [12];
  string asStack_2f64 [12];
  string asStack_2f58 [12];
  string asStack_2f4c [12];
  string asStack_2f40 [12];
  string asStack_2f34 [12];
  string asStack_2f28 [12];
  string asStack_2f1c [12];
  string asStack_2f10 [12];
  string asStack_2f04 [12];
  string asStack_2ef8 [12];
  string asStack_2eec [12];
  string asStack_2ee0 [12];
  string asStack_2ed4 [12];
  string asStack_2ec8 [12];
  string asStack_2ebc [12];
  string asStack_2eb0 [12];
  string asStack_2ea4 [12];
  string asStack_2e98 [12];
  string asStack_2e8c [12];
  string asStack_2e80 [12];
  string asStack_2e74 [12];
  string asStack_2e68 [12];
  string asStack_2e5c [12];
  string asStack_2e50 [12];
  string asStack_2e44 [12];
  string asStack_2e38 [12];
  string asStack_2e2c [12];
  string asStack_2e20 [12];
  string asStack_2e14 [12];
  string asStack_2e08 [12];
  string asStack_2dfc [12];
  string asStack_2df0 [12];
  string asStack_2de4 [12];
  string asStack_2dd8 [12];
  string asStack_2dcc [12];
  string asStack_2dc0 [12];
  string asStack_2db4 [12];
  string asStack_2da8 [12];
  string asStack_2d9c [12];
  string asStack_2d90 [12];
  string asStack_2d84 [12];
  string asStack_2d78 [12];
  string asStack_2d6c [12];
  string asStack_2d60 [12];
  string asStack_2d54 [12];
  string asStack_2d48 [12];
  string asStack_2d3c [12];
  string asStack_2d30 [12];
  string asStack_2d24 [12];
  string asStack_2d18 [12];
  string asStack_2d0c [12];
  string asStack_2d00 [12];
  string asStack_2cf4 [12];
  string asStack_2ce8 [12];
  string asStack_2cdc [12];
  string asStack_2cd0 [12];
  string asStack_2cc4 [12];
  string asStack_2cb8 [12];
  string asStack_2cac [12];
  string asStack_2ca0 [12];
  string asStack_2c94 [12];
  string asStack_2c88 [12];
  string asStack_2c7c [12];
  string asStack_2c70 [12];
  string asStack_2c64 [12];
  string asStack_2c58 [12];
  string asStack_2c4c [12];
  string asStack_2c40 [12];
  string asStack_2c34 [12];
  string asStack_2c28 [12];
  string asStack_2c1c [12];
  string asStack_2c10 [12];
  string asStack_2c04 [12];
  string asStack_2bf8 [12];
  string asStack_2bec [12];
  string asStack_2be0 [12];
  string asStack_2bd4 [12];
  string asStack_2bc8 [12];
  string asStack_2bbc [12];
  string asStack_2bb0 [12];
  string asStack_2ba4 [12];
  string asStack_2b98 [12];
  string asStack_2b8c [12];
  string asStack_2b80 [12];
  string asStack_2b74 [12];
  string asStack_2b68 [12];
  string asStack_2b5c [12];
  string asStack_2b50 [12];
  string asStack_2b44 [12];
  string asStack_2b38 [12];
  string asStack_2b2c [12];
  string asStack_2b20 [12];
  string asStack_2b14 [12];
  string asStack_2b08 [12];
  string asStack_2afc [12];
  string asStack_2af0 [12];
  string asStack_2ae4 [12];
  string asStack_2ad8 [12];
  string asStack_2acc [12];
  Debug aDStack_2ac0 [32];
  ostream aoStack_2aa0 [120];
  Debug aDStack_2a28 [32];
  ostream aoStack_2a08 [120];
  Debug aDStack_2990 [32];
  ostream aoStack_2970 [120];
  Debug aDStack_28f8 [32];
  ostream aoStack_28d8 [120];
  Debug aDStack_2860 [32];
  ostream aoStack_2840 [120];
  Debug aDStack_27c8 [32];
  ostream aoStack_27a8 [120];
  Debug aDStack_2730 [32];
  ostream aoStack_2710 [120];
  Debug aDStack_2698 [32];
  ostream aoStack_2678 [120];
  Debug aDStack_2600 [32];
  ostream aoStack_25e0 [120];
  Debug aDStack_2568 [32];
  ostream aoStack_2548 [120];
  Debug aDStack_24d0 [32];
  ostream aoStack_24b0 [120];
  Debug aDStack_2438 [32];
  ostream aoStack_2418 [120];
  Debug aDStack_23a0 [32];
  ostream aoStack_2380 [120];
  Debug aDStack_2308 [32];
  ostream aoStack_22e8 [120];
  Debug aDStack_2270 [32];
  ostream aoStack_2250 [120];
  Debug aDStack_21d8 [32];
  ostream aoStack_21b8 [120];
  Debug aDStack_2140 [32];
  ostream aoStack_2120 [120];
  Debug aDStack_20a8 [32];
  ostream aoStack_2088 [120];
  Debug aDStack_2010 [32];
  ostream aoStack_1ff0 [120];
  Debug aDStack_1f78 [32];
  ostream aoStack_1f58 [120];
  Debug aDStack_1ee0 [32];
  ostream aoStack_1ec0 [120];
  Debug aDStack_1e48 [32];
  ostream aoStack_1e28 [120];
  Debug aDStack_1db0 [32];
  ostream aoStack_1d90 [120];
  Debug aDStack_1d18 [32];
  ostream aoStack_1cf8 [120];
  Debug aDStack_1c80 [32];
  ostream aoStack_1c60 [120];
  Debug aDStack_1be8 [32];
  ostream aoStack_1bc8 [120];
  Debug aDStack_1b50 [32];
  ostream aoStack_1b30 [120];
  Debug aDStack_1ab8 [32];
  ostream aoStack_1a98 [120];
  Debug aDStack_1a20 [32];
  ostream aoStack_1a00 [120];
  Debug aDStack_1988 [32];
  ostream aoStack_1968 [120];
  Debug aDStack_18f0 [32];
  ostream aoStack_18d0 [120];
  Debug aDStack_1858 [32];
  ostream aoStack_1838 [120];
  Debug aDStack_17c0 [32];
  ostream aoStack_17a0 [120];
  Debug aDStack_1728 [32];
  ostream aoStack_1708 [120];
  Debug aDStack_1690 [32];
  ostream aoStack_1670 [120];
  Debug aDStack_15f8 [32];
  ostream aoStack_15d8 [120];
  Debug aDStack_1560 [32];
  ostream aoStack_1540 [120];
  Debug aDStack_14c8 [32];
  ostream aoStack_14a8 [120];
  Debug aDStack_1430 [32];
  ostream aoStack_1410 [120];
  Debug aDStack_1398 [32];
  ostream aoStack_1378 [120];
  Debug aDStack_1300 [32];
  ostream aoStack_12e0 [120];
  Debug aDStack_1268 [32];
  ostream aoStack_1248 [120];
  Debug aDStack_11d0 [32];
  ostream aoStack_11b0 [120];
  Debug aDStack_1138 [32];
  ostream aoStack_1118 [120];
  Debug aDStack_10a0 [32];
  ostream aoStack_1080 [120];
  Debug aDStack_1008 [32];
  ostream aoStack_fe8 [120];
  Debug aDStack_f70 [32];
  ostream aoStack_f50 [120];
  Debug aDStack_ed8 [32];
  ostream aoStack_eb8 [120];
  Debug aDStack_e40 [32];
  ostream aoStack_e20 [120];
  Debug aDStack_da8 [32];
  ostream aoStack_d88 [120];
  Debug aDStack_d10 [32];
  ostream aoStack_cf0 [120];
  Debug aDStack_c78 [32];
  ostream aoStack_c58 [120];
  Debug aDStack_be0 [32];
  ostream aoStack_bc0 [120];
  Debug aDStack_b48 [32];
  ostream aoStack_b28 [120];
  Debug aDStack_ab0 [32];
  ostream aoStack_a90 [120];
  Debug aDStack_a18 [32];
  ostream aoStack_9f8 [120];
  Debug aDStack_980 [32];
  ostream aoStack_960 [120];
  Debug aDStack_8e8 [32];
  ostream aoStack_8c8 [120];
  Debug aDStack_850 [32];
  ostream aoStack_830 [120];
  Debug aDStack_7b8 [32];
  ostream aoStack_798 [120];
  Debug aDStack_720 [32];
  ostream aoStack_700 [120];
  Debug aDStack_688 [32];
  ostream aoStack_668 [120];
  Debug aDStack_5f0 [32];
  ostream aoStack_5d0 [120];
  Debug aDStack_558 [32];
  ostream aoStack_538 [120];
  Debug aDStack_4c0 [32];
  ostream aoStack_4a0 [120];
  Debug aDStack_428 [32];
  ostream aoStack_408 [120];
  Debug aDStack_390 [32];
  ostream aoStack_370 [120];
  Debug aDStack_2f8 [32];
  ostream aoStack_2d8 [120];
  Debug aDStack_260 [32];
  ostream aoStack_240 [120];
  Debug aDStack_1c8 [32];
  ostream aoStack_1a8 [120];
  Debug aDStack_130 [32];
  ostream aoStack_110 [120];
  uint local_98;
  BAPCombinerParallel *local_94;
  int local_90;
  undefined4 local_8c;
  uint local_88;
  BAPVariable *local_84;
  
  pPVar11 = (Pos3 *)FUN_007a44c8();
  local_98 = param_3 & 0xff;
  pBVar26 = (Bot *)param_2;
  iVar12 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
  puVar32 = (uint *)(*(int *)(pPVar11 + 0x1c) + iVar12 * 0x38);
  uVar10 = param_2;
  iVar12 = (**(code **)(*(int *)pBVar26 + 0x140))(param_2);
  this_06 = (BotMain *)uVar10;
  if (iVar12 != 0) {
    piVar13 = (int *)(**(code **)(*(int *)pBVar26 + 0x140))(param_2);
    (**(code **)(*piVar13 + 0xc))();
  }
  this = (BAPContext *)(**(code **)(*(int *)pBVar26 + 0x144))(param_2);
  BAPContext::clear(this);
  dVar36 = (double)(**(code **)(*IAITimer::instance + 8))();
  BotMain::setHadPrecisionTimeStamp(this_06,(float)dVar36);
  iVar12 = (**(code **)(*(int *)pBVar26 + 0x60))(param_2);
  if (iVar12 != 0) {
    piVar13 = (int *)(**(code **)(*(int *)pBVar26 + 0x60))(param_2);
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 8))();
    }
    (**(code **)(*(int *)pBVar26 + 100))(param_2,0);
  }
  uVar9 = (**(code **)(*(int *)pBVar26 + 0xd0))(param_2);
  if (((uVar9 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + (int)(((uVar9 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar9 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
    uVar33 = 0;
  }
  else {
    uVar33 = (ulonglong)*puVar4;
  }
  piVar13 = (int *)uVar33;
  if (uVar33 == 0xffffffffffffffdc) {
    piVar35 = (int *)0x0;
    iVar12 = 0;
    iVar23 = 0;
  }
  else {
    piVar35 = (int *)piVar13[0xd];
    iVar12 = piVar13[9];
    iVar23 = piVar13[0xe];
  }
  if (((piVar35 == (int *)0x0) || (iVar12 == 0)) || (iVar23 == 0)) {
    pBVar24 = (BAPIWFire *)0x0;
  }
  else {
    if (uVar33 == 0xffffffffffffffdc) {
      uVar31 = 0;
    }
    else {
      uVar31 = (ulonglong)(uint)piVar13[0xb];
    }
    local_88 = 0;
    if ((uVar31 != 0) &&
       (piVar2 = *(int **)(*(int *)((int)uVar31 + 4) + 0x20),
       iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,2),
       *(char *)(*(int *)(iVar12 + 0x14) + 0x30) != '\0')) {
      local_88 = 1;
    }
    piVar2 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
    iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
    (**(code **)(**(int **)(iVar12 + 8) + 0x1c))();
    piVar2 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
    iVar12 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
    (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
    pPVar14 = (Pos3 *)(**(code **)(*piVar13 + 0x1c))(uVar33);
    local_31c0 = *puVar32;
    if (((local_31c0 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + ((local_31c0 & 0xffff) - 1) * 8),
       local_31c0 >> 0x10 != (uint)*(ushort *)(puVar4 + 1))) {
      uVar34 = 0;
    }
    else {
      uVar34 = (ulonglong)*puVar4;
    }
    if (uVar34 == 0) {
      local_90 = 0;
    }
    else if (uVar34 == 0xffffffffffffffdc) {
      local_90 = 0;
    }
    else {
      local_90 = ((int *)uVar34)[9];
    }
    if ((uVar34 == 0) || (local_90 == 0)) {
      pBVar24 = (BAPIWFire *)0x0;
    }
    else {
      local_31bc = (Weapon *)0x0;
      if (puVar32[1] != 0xffffffff) {
        local_31bc = (Weapon *)(**(code **)(*piVar35 + 0x1c))(piVar35);
        uVar10 = (**(code **)(*(int *)pBVar26 + 0xd8))(param_2);
        (**(code **)(*piVar35 + 0x18))(piVar35,puVar32[1],uVar10);
      }
      fVar1 = *(float *)(*(int *)(local_31bc + 0xc) + 0x18);
      fVar5 = (*(float *)(*(int *)(local_31bc + 0xc) + 0x1c) - fVar1) * 0.5;
      if (50.0 < fVar5) {
        fVar5 = 50.0;
      }
      _pBVar50 = (BAPConObjectDistance *)(double)(fVar5 + fVar1);
      pWVar27 = local_31bc;
      if ((uVar31 & 0xffffffff) != 0) {
        local_3194 = *(float *)(pPVar14 + 4) - (float)puVar32[7];
        local_3198 = *(float *)pPVar14 - (float)puVar32[6];
        local_3190 = *(float *)(pPVar14 + 8) - (float)puVar32[8];
        if (local_3190 * local_3190 + local_3198 * local_3198 + local_3194 * local_3194 < 25.0) {
          piVar35 = *(int **)(*(int *)((int)uVar31 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar35 + 0x98))(piVar35,2);
          iVar15 = (**(code **)(*(int *)uVar34 + 0x1c))(uVar34);
          param_4 = *(BAPVariable **)(*(int *)(iVar12 + 0x14) + 4);
          pWVar27 = (Weapon *)pPVar14;
          calculateAwayPosition(pPVar11,pPVar14,iVar15,param_4,(float)(double)_pBVar50);
        }
      }
      this_00 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                          ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,(ulong)pWVar27);
      if (this_00 != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
        param_4 = (BAPVariable *)0x0;
        BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(this_00,this,&local_31bc,(char *)0x0);
      }
      local_31b8 = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                             ((BAPVariable *)this_00);
      ppBVar28 = (BotScriptVariable **)&local_31b8;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,ppBVar28);
      pBVar6 = local_31b8;
      this_01 = BAPVariable<unsigned_int>::operator_new
                          ((BAPVariable<unsigned_int> *)0x10,(ulong)ppBVar28);
      if (this_01 != (BAPVariable<unsigned_int> *)0x0) {
        param_4 = (BAPVariable *)0x0;
        BAPVariable<unsigned_int>::BAPVariable(this_01,this,&local_31c0,(char *)0x0);
      }
      local_31b4 = checkPointer<dice::bf::ai::BAPVariable<unsigned_int>>((BAPVariable *)this_01);
      ppBVar28 = (BotScriptVariable **)&local_31b4;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,ppBVar28);
      local_84 = local_31b4;
      this_02 = BAPVariable<__bool8>::operator_new((BAPVariable<__bool8> *)0x10,(ulong)ppBVar28);
      if (this_02 != (BAPVariable<__bool8> *)0x0) {
        param_4 = (BAPVariable *)0x0;
        BAPVariable<__bool8>::BAPVariable(this_02,this,&DAT_009439ec,(char *)0x0);
      }
      local_31b0 = checkPointer<dice::bf::ai::BAPVariable<__bool8>>(this_02);
      ppBVar28 = (BotScriptVariable **)&local_31b0;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,ppBVar28);
      pBVar7 = local_31b0;
      local_318c = 0.0;
      local_3188 = 1.0;
      local_3184 = 0.0;
      this_03 = BAPVariable<dice::ref2::Vec3>::operator_new
                          ((BAPVariable<dice::ref2::Vec3> *)0x18,(ulong)ppBVar28);
      if (this_03 != (BAPVariable<dice::ref2::Vec3> *)0x0) {
        param_4 = (BAPVariable *)0x0;
        BAPVariable<dice::ref2::Vec3>::BAPVariable(this_03,this,(Vec3 *)&local_318c,(char *)0x0);
      }
      local_31ac = checkPointer<dice::bf::ai::BAPVariable<dice::ref2::Vec3>>((BAPVariable *)this_03)
      ;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                 *)this,(BotScriptVariable **)&local_31ac);
      pBVar8 = local_31ac;
      this_04 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
      if (this_04 == (BAPCombinerSerial *)0x0) {
        std::string::string(asStack_3168,"");
        std::string::string(asStack_315c,"");
        param_4 = (BAPVariable *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2ac0,4,asStack_3168,0,asStack_315c);
        std::operator<<(aoStack_2aa0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2ac0);
        std::string::~string(asStack_315c);
        std::string::~string(asStack_3168);
      }
      else {
        BAPCombinerSerial::BAPCombinerSerial(this_04,*(int *)(pPVar11 + 8));
      }
      _pBVar40 = (BAPAResetControls *)
                 MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
      if (_pBVar40 != (BAPAResetControls *)0x0) {
        param_4 = (BAPVariable *)0x1;
        BAPAResetControls::BAPAResetControls(_pBVar40,1,0,1,*(undefined4 *)(pPVar11 + 8));
      }
      if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
        std::string::string(asStack_3150,"");
        std::string::string(asStack_3144,"");
        param_4 = (BAPVariable *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a28,4,asStack_3150,0,asStack_3144);
        std::operator<<(aoStack_2a08,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2a28);
        std::string::~string(asStack_3144);
        std::string::~string(asStack_3150);
      }
      (**(code **)(*(int *)this_04 + 0x1c))(this_04,(undefined8)_pBVar40);
      if (puVar32[1] != 0xffffffff) {
        if (*(int *)(*(int *)(local_31bc + 0xc) + 0x40) != 0x37) {
          uVar34 = MemoryPool::allocate((MemoryPool *)&BAPAChangeWeapon::s_pool,0x20);
          if (uVar34 != 0) {
            param_4 = *(BAPVariable **)(pPVar11 + 8);
            BAPAChangeWeapon::BAPAChangeWeapon
                      ((BAPAChangeWeapon *)uVar34,pBVar26,puVar32[1],(int)param_4);
          }
          if ((uVar34 & 0xffffffff) == 0) {
            std::string::string(asStack_3138,"");
            std::string::string(asStack_312c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2990,4,asStack_3138,0,asStack_312c);
            std::operator<<(aoStack_2970,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2990);
            std::string::~string(asStack_312c);
            std::string::~string(asStack_3138);
          }
          (**(code **)(*(int *)this_04 + 0x1c))(this_04,uVar34);
        }
        cVar25 = (**(code **)(*(int *)local_31bc + 100))();
        if ((cVar25 == '\0') && (iVar12 = (**(code **)(*(int *)local_31bc + 0x2c))(), iVar12 != 1))
        {
          uVar29 = 0x14;
          _pBVar41 = (BAPConWeaponMagAmmo *)
                     MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
          if (_pBVar41 != (BAPConWeaponMagAmmo *)0x0) {
            pBVar16 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar29);
            if (pBVar16 != (BAPVariable<int> *)0x0) {
              BAPVariable<int>::BAPVariable(pBVar16,this,(int *)&DAT_009439f0,(char *)0x0);
            }
            local_31a8 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar16);
            std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                         *)this,(BotScriptVariable **)&local_31a8);
            param_4 = (BAPVariable *)0x0;
            BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar41,pBVar6,local_31a8);
          }
          if (((ulonglong)_pBVar41 & 0xffffffff) == 0) {
            std::string::string(asStack_3120,"");
            std::string::string(asStack_3114,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_28f8,4,asStack_3120,0,asStack_3114);
            std::operator<<(aoStack_28d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_28f8);
            std::string::~string(asStack_3114);
            std::string::~string(asStack_3120);
          }
          _pBVar42 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
          if (_pBVar42 != (BAPATrigger *)0x0) {
            puVar17 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
            if (puVar17 != (undefined4 *)0x0) {
              puVar17[1] = 0;
              *puVar17 = &PTR_evaluate_009724e8;
            }
            uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (uVar34 != 0) {
              ((undefined4 *)uVar34)[1] = 0;
              *(undefined4 *)uVar34 = &PTR_evaluate_00972518;
            }
            uVar3 = *(undefined4 *)(pPVar11 + 8);
            if (puVar17 == (undefined4 *)0x0) {
              std::string::string(asStack_3108,"");
              std::string::string(asStack_30fc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2860,4,asStack_3108,0,asStack_30fc);
              std::operator<<(aoStack_2840,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2860);
              std::string::~string(asStack_30fc);
              std::string::~string(asStack_3108);
            }
            if ((uVar34 & 0xffffffff) == 0) {
              std::string::string(asStack_30f0,"");
              std::string::string(asStack_30e4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_27c8,4,asStack_30f0,0,asStack_30e4);
              std::operator<<(aoStack_27a8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_27c8);
              std::string::~string(asStack_30e4);
              std::string::~string(asStack_30f0);
            }
            BAPATrigger::BAPATrigger(_pBVar42,0x18,puVar17,uVar34,0,0x1000000,uVar3);
            param_4 = (BAPVariable *)uVar34;
          }
          if (((ulonglong)_pBVar42 & 0xffffffff) == 0) {
            std::string::string(asStack_30d8,"");
            std::string::string(asStack_30cc,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2730,4,asStack_30d8,0,asStack_30cc);
            std::operator<<(aoStack_2710,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2730);
            std::string::~string(asStack_30cc);
            std::string::~string(asStack_30d8);
          }
          _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar43 != (BAPFlowCIf *)0x0) {
            param_4 = (BAPVariable *)0x0;
            BAPFlowCIf::BAPFlowCIf
                      (_pBVar43,(undefined8)_pBVar41,(undefined8)_pBVar42,0,
                       *(undefined4 *)(pPVar11 + 8),0);
          }
          if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
            std::string::string(asStack_30c0,"");
            std::string::string(asStack_30b4,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2698,4,asStack_30c0,0,asStack_30b4);
            std::operator<<(aoStack_2678,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2698);
            std::string::~string(asStack_30b4);
            std::string::~string(asStack_30c0);
          }
          (**(code **)(*(int *)this_04 + 0x1c))(this_04,(undefined8)_pBVar43);
        }
      }
      pBVar18 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
      if (pBVar18 == (BAPCombinerParallel *)0x0) {
        std::string::string(asStack_30a8,"");
        std::string::string(asStack_309c,"");
        param_4 = (BAPVariable *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2600,4,asStack_30a8,0,asStack_309c);
        std::operator<<(aoStack_25e0,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2600);
        std::string::~string(asStack_309c);
        std::string::~string(asStack_30a8);
      }
      else {
        BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(pPVar11 + 8));
      }
      _pBVar44 = (BAPWrapperAiming *)
                 MemoryPool::allocate((MemoryPool *)&BAPWrapperAiming::s_pool,0xa8);
      if (_pBVar44 != (BAPWrapperAiming *)0x0) {
        uVar34 = uVar9;
        BAPWrapperAiming::BAPWrapperAiming(_pBVar44,pBVar8,pBVar7,uVar9,local_31c0,1);
        param_4 = (BAPVariable *)uVar34;
      }
      if (((ulonglong)_pBVar44 & 0xffffffff) == 0) {
        std::string::string(asStack_3090,"");
        std::string::string(asStack_3084,"");
        param_4 = (BAPVariable *)0x0;
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2568,4,asStack_3090,0,asStack_3084);
        std::operator<<(aoStack_2548,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_2568);
        std::string::~string(asStack_3084);
        std::string::~string(asStack_3090);
      }
      (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,(undefined8)_pBVar44);
      iVar12 = (int)uVar31;
      if ((((uVar31 & 0xffffffff) == 0) || (*(char *)(puVar32 + 5) == '\0')) ||
         (*(char *)((int)puVar32 + 0x16) == '\0')) {
        if (((uVar31 & 0xffffffff) == 0) || (*(char *)(puVar32 + 5) == '\0')) {
          if (((uVar31 & 0xffffffff) == 0) || (*(char *)((int)puVar32 + 0x17) == '\0')) {
            if ((puVar32[1] == 0xffffffff) || (puVar32[2] == 0)) {
              *(Pos3 **)(this_04 + 4) = pPVar11;
              if (this_04 != (BAPCombinerSerial *)0x0) {
                (**(code **)(*(int *)this_04 + 8))(this_04);
              }
              pBVar24 = (BAPIWFire *)0x0;
              goto LAB_0069c900;
            }
            uVar10 = __ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
                               (pPVar11,param_2,puVar32,pBVar6,local_84,0,0,local_31bc);
            (**(code **)(*(int *)this_04 + 0x1c))(this_04,uVar10);
          }
          else {
            uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConPosition::s_pool,0x14);
            if (uVar9 != 0) {
              local_319c = puVar32[8];
              local_31a0 = puVar32[6];
              BAPConPosition::BAPConPosition
                        ((BAPConPosition *)uVar9,(Pos2 *)&local_31a0,(float)puVar32[0xd] * 0.5);
            }
            if ((uVar9 & 0xffffffff) == 0) {
              std::string::string(asStack_2b08,"");
              std::string::string(asStack_2afc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_260,4,asStack_2b08,0,asStack_2afc);
              std::operator<<(aoStack_240,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_260);
              std::string::~string(asStack_2afc);
              std::string::~string(asStack_2b08);
            }
            uVar9 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
            if (uVar9 != 0) {
              local_3174 = puVar32[6];
              local_3170 = puVar32[7];
              local_316c = puVar32[8];
              piVar35 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar23 = (**(code **)(*piVar35 + 0x98))(piVar35,2);
              piVar35 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              _pBVar49 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar23 + 0x14) + 8);
              iVar12 = (**(code **)(*piVar35 + 0x98))(piVar35,2);
              dVar36 = (double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
              if (uVar33 == 0xffffffffffffffdc) {
                iVar12 = 0;
              }
              else {
                iVar12 = piVar13[0xe];
              }
              piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
              iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
              (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
              BAPAMoveToFinding::BAPAMoveToFinding
                        (_pBVar49,(double)(float)(dVar36 * 0.5),0,uVar9,param_2,&local_3174);
            }
            if ((uVar9 & 0xffffffff) == 0) {
              std::string::string(asStack_2af0,"");
              std::string::string(asStack_2ae4,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1c8,4,asStack_2af0,0,asStack_2ae4);
              std::operator<<(aoStack_1a8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1c8);
              std::string::~string(asStack_2ae4);
              std::string::~string(asStack_2af0);
            }
            (**(code **)(*(int *)this_04 + 0x1c))(this_04,uVar9);
            if ((puVar32[1] != 0xffffffff) && (puVar32[2] != 0)) {
              uVar10 = __ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
                                 (pPVar11,param_2,puVar32,pBVar6,local_84,0,0,local_31bc);
              (**(code **)(*(int *)this_04 + 0x1c))(this_04,uVar10);
            }
          }
        }
        else {
          pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
          if (pBVar20 == (BAPConAnd *)0x0) {
            std::string::string(asStack_2da8,"");
            std::string::string(asStack_2d9c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1300,4,asStack_2da8,0,asStack_2d9c);
            std::operator<<(aoStack_12e0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1300);
            std::string::~string(asStack_2d9c);
            std::string::~string(asStack_2da8);
          }
          else {
            BAPConAnd::BAPConAnd(pBVar20);
          }
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
          if (uVar9 != 0) {
            param_4 = (BAPVariable *)0x1;
            BAPConObjectDistance::BAPConObjectDistance
                      ((BAPConObjectDistance *)
                       (double)(*(float *)(*(int *)(local_31bc + 0xc) + 0x1c) * 0.9),uVar9,
                       local_31c0);
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2d90,"");
            std::string::string(asStack_2d84,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1268,4,asStack_2d90,0,asStack_2d84);
            std::operator<<(aoStack_1248,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1268);
            std::string::~string(asStack_2d84);
            std::string::~string(asStack_2d90);
          }
          (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar9);
          if ((puVar32[1] != 0xffffffff) && (puVar32[2] != 0)) {
            uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidAiming::s_pool,0x98);
            if (uVar9 != 0) {
              param_4 = (BAPVariable *)0x0;
              BAPConObjectValidAiming::BAPConObjectValidAiming
                        ((BAPConObjectValidAiming *)uVar9,local_31c0,(BAPVariable *)0x0,
                         (BAPVariable *)0x0);
            }
            if ((uVar9 & 0xffffffff) == 0) {
              std::string::string(asStack_2d78,"");
              std::string::string(asStack_2d6c,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_11d0,4,asStack_2d78,0,asStack_2d6c);
              std::operator<<(aoStack_11b0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_11d0);
              std::string::~string(asStack_2d6c);
              std::string::~string(asStack_2d78);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar9);
          }
          if (*(char *)((int)puVar32 + 0x25) != '\0') {
            _pBVar45 = (BAPConObjectLineOfFire *)
                       MemoryPool::allocate((MemoryPool *)&BAPConObjectLineOfFire::s_pool,0x14);
            if (_pBVar45 != (BAPConObjectLineOfFire *)0x0) {
              BAPConObjectLineOfFire::BAPConObjectLineOfFire(_pBVar45,local_31c0,local_98);
            }
            if (((ulonglong)_pBVar45 & 0xffffffff) == 0) {
              std::string::string(asStack_2d60,"");
              std::string::string(asStack_2d54,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1138,4,asStack_2d60,0,asStack_2d54);
              std::operator<<(aoStack_1118,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1138);
              std::string::~string(asStack_2d54);
              std::string::~string(asStack_2d60);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,(undefined8)_pBVar45);
          }
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConSharedCondition::s_pool,0x10);
          pBVar21 = (BAPConSharedCondition *)uVar9;
          if (uVar9 != 0) {
            BAPConSharedCondition::BAPConSharedCondition(pBVar21,(BAPCondition *)pBVar20);
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2d48,"");
            std::string::string(asStack_2d3c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_10a0,4,asStack_2d48,0,asStack_2d3c);
            std::operator<<(aoStack_1080,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_10a0);
            std::string::~string(asStack_2d3c);
            std::string::~string(asStack_2d48);
          }
          pBVar18 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
          if (pBVar18 == (BAPCombinerParallel *)0x0) {
            std::string::string(asStack_2d30,"");
            std::string::string(asStack_2d24,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1008,4,asStack_2d30,0,asStack_2d24);
            std::operator<<(aoStack_fe8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1008);
            std::string::~string(asStack_2d24);
            std::string::~string(asStack_2d30);
          }
          else {
            BAPCombinerParallel::BAPCombinerParallel(pBVar18,*(int *)(pPVar11 + 8));
          }
          cVar25 = (**(code **)(*(int *)local_31bc + 100))();
          if ((cVar25 == '\0') && (iVar15 = (**(code **)(*(int *)local_31bc + 0x2c))(), iVar15 != 1)
             ) {
            uVar29 = 0x14;
            _pBVar41 = (BAPConWeaponMagAmmo *)
                       MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
            if (_pBVar41 != (BAPConWeaponMagAmmo *)0x0) {
              pBVar16 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,uVar29);
              if (pBVar16 != (BAPVariable<int> *)0x0) {
                BAPVariable<int>::BAPVariable(pBVar16,this,(int *)&DAT_009439f4,(char *)0x0);
              }
              local_31a4 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar16);
              std::
              list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
              ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                           *)this,(BotScriptVariable **)&local_31a4);
              param_4 = (BAPVariable *)0x0;
              BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar41,pBVar6,local_31a4);
            }
            if (((ulonglong)_pBVar41 & 0xffffffff) == 0) {
              std::string::string(asStack_2d18,"");
              std::string::string(asStack_2d0c,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_f70,4,asStack_2d18,0,asStack_2d0c);
              std::operator<<(aoStack_f50,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_f70);
              std::string::~string(asStack_2d0c);
              std::string::~string(asStack_2d18);
            }
            _pBVar42 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
            if (_pBVar42 != (BAPATrigger *)0x0) {
              puVar17 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar17 != (undefined4 *)0x0) {
                puVar17[1] = 0;
                *puVar17 = &PTR_evaluate_009724e8;
              }
              uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar9 != 0) {
                ((undefined4 *)uVar9)[1] = 0;
                *(undefined4 *)uVar9 = &PTR_evaluate_00972518;
              }
              uVar3 = *(undefined4 *)(pPVar11 + 8);
              if (puVar17 == (undefined4 *)0x0) {
                std::string::string(asStack_2d00,"");
                std::string::string(asStack_2cf4,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_ed8,4,asStack_2d00,0,asStack_2cf4);
                std::operator<<(aoStack_eb8,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_ed8);
                std::string::~string(asStack_2cf4);
                std::string::~string(asStack_2d00);
              }
              if ((uVar9 & 0xffffffff) == 0) {
                std::string::string(asStack_2ce8,"");
                std::string::string(asStack_2cdc,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (aDStack_e40,4,asStack_2ce8,0,asStack_2cdc);
                std::operator<<(aoStack_e20,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_e40);
                std::string::~string(asStack_2cdc);
                std::string::~string(asStack_2ce8);
              }
              BAPATrigger::BAPATrigger(_pBVar42,0x18,puVar17,uVar9,0,0x1000000,uVar3);
              param_4 = (BAPVariable *)uVar9;
            }
            if (((ulonglong)_pBVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_2cd0,"");
              std::string::string(asStack_2cc4,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_da8,4,asStack_2cd0,0,asStack_2cc4);
              std::operator<<(aoStack_d88,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_da8);
              std::string::~string(asStack_2cc4);
              std::string::~string(asStack_2cd0);
            }
            _pBVar40 = (BAPAResetControls *)
                       MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
            if (_pBVar40 != (BAPAResetControls *)0x0) {
              BAPAResetControls::BAPAResetControls(_pBVar40,0x18,*(undefined4 *)(pPVar11 + 8));
            }
            if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
              std::string::string(asStack_2cb8,"");
              std::string::string(asStack_2cac,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_d10,4,asStack_2cb8,0,asStack_2cac);
              std::operator<<(aoStack_cf0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_d10);
              std::string::~string(asStack_2cac);
              std::string::~string(asStack_2cb8);
            }
            _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
            if (_pBVar43 != (BAPFlowCIf *)0x0) {
              BAPFlowCIf::BAPFlowCIf
                        (_pBVar43,(undefined8)_pBVar41,(undefined8)_pBVar42,(undefined8)_pBVar40,
                         *(undefined4 *)(pPVar11 + 8),1);
              param_4 = SUB84(_pBVar40,0);
            }
            if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
              std::string::string(asStack_2ca0,"");
              std::string::string(asStack_2c94,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_c78,4,asStack_2ca0,0,asStack_2c94);
              std::operator<<(aoStack_c58,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_c78);
              std::string::~string(asStack_2c94);
              std::string::~string(asStack_2ca0);
            }
            (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,(undefined8)_pBVar43);
          }
          this_05 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
          if (this_05 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_2c88,"");
            std::string::string(asStack_2c7c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_be0,4,asStack_2c88,0,asStack_2c7c);
            std::operator<<(aoStack_bc0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_be0);
            std::string::~string(asStack_2c7c);
            std::string::~string(asStack_2c88);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(this_05,*(int *)(pPVar11 + 8));
          }
          pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
          if (pBVar20 == (BAPConAnd *)0x0) {
            std::string::string(asStack_2c70,"");
            std::string::string(asStack_2c64,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_b48,4,asStack_2c70,0,asStack_2c64);
            std::operator<<(aoStack_b28,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_b48);
            std::string::~string(asStack_2c64);
            std::string::~string(asStack_2c70);
          }
          else {
            BAPConAnd::BAPConAnd(pBVar20);
          }
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConTime::s_pool,0x14);
          if (uVar9 != 0) {
            param_4 = (BAPVariable *)0x1;
            BAPConTime::BAPConTime((BAPConTime *)0x4008000000000000);
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2c58,"");
            std::string::string(asStack_2c4c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_ab0,4,asStack_2c58,0,asStack_2c4c);
            std::operator<<(aoStack_a90,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_ab0);
            std::string::~string(asStack_2c4c);
            std::string::~string(asStack_2c58);
          }
          _pBVar48 = (BAPConObjectInsideFrustum *)
                     MemoryPool::allocate((MemoryPool *)&BAPConObjectInsideFrustum::s_pool,0x1e8);
          if (_pBVar48 != (BAPConObjectInsideFrustum *)0x0) {
            BAPConObjectInsideFrustum::BAPConObjectInsideFrustum(_pBVar48,*puVar32,0);
          }
          if (((ulonglong)_pBVar48 & 0xffffffff) == 0) {
            std::string::string(asStack_2c40,"");
            std::string::string(asStack_2c34,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_a18,4,asStack_2c40,0,asStack_2c34);
            std::operator<<(aoStack_9f8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_a18);
            std::string::~string(asStack_2c34);
            std::string::~string(asStack_2c40);
          }
          (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar9);
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (uVar9 != 0) {
            BAPConNot::BAPConNot((BAPConNot *)uVar9,SUB84(_pBVar48,0));
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2c28,"");
            std::string::string(asStack_2c1c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_980,4,asStack_2c28,0,asStack_2c1c);
            std::operator<<(aoStack_960,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_980);
            std::string::~string(asStack_2c1c);
            std::string::~string(asStack_2c28);
          }
          (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar9);
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
          if (uVar9 != 0) {
            piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            dVar36 = (double)*(float *)(*(int *)(local_31bc + 0xc) + 0x1c);
            iVar15 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
            piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
            dVar38 = (double)*(float *)(*(int *)(iVar15 + 0x14) + 8);
            iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
            piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
            dVar39 = (double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
            iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
            (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (uVar33 != 0) {
              pBVar22 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar21);
              BAPConNot::BAPConNot((BAPConNot *)uVar33,pBVar22);
            }
            dVar37 = (double)*(float *)(*(int *)(local_31bc + 0xc) + 0x18);
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_2c10,"");
              std::string::string(asStack_2c04,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_8e8,4,asStack_2c10,0,asStack_2c04);
              std::operator<<(aoStack_8c8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_8e8);
              std::string::~string(asStack_2c04);
              std::string::~string(asStack_2c10);
            }
            BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                      ((BAPAMoveToObjectFinding *)(double)(float)(dVar36 * 0.8999999761581421),
                       dVar38,(double)(float)(dVar39 * 0.5),
                       (double)(float)(dVar37 * 1.100000023841858),uVar9,param_2,*puVar32);
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2bf8,"");
            std::string::string(asStack_2bec,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_850,4,asStack_2bf8,0,asStack_2bec);
            std::operator<<(aoStack_830,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_850);
            std::string::~string(asStack_2bec);
            std::string::~string(asStack_2bf8);
          }
          uVar33 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
          if (uVar33 != 0) {
            uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (uVar31 != 0) {
              ((undefined4 *)uVar31)[1] = 0;
              *(undefined4 *)uVar31 = &PTR_evaluate_00972518;
            }
            piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
            iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
            iVar12 = (**(code **)(**(int **)(iVar12 + 8) + 0x1c))();
            if ((uVar31 & 0xffffffff) == 0) {
              std::string::string(asStack_2be0,"");
              std::string::string(asStack_2bd4,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_7b8,4,asStack_2be0,0,asStack_2bd4);
              std::operator<<(aoStack_798,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_7b8);
              std::string::~string(asStack_2bd4);
              std::string::~string(asStack_2be0);
            }
            BAPALookAtObject::BAPALookAtObject
                      ((BAPALookAtObject *)uVar33,pBVar26,*puVar32,0.0,(BAPCondition *)param_4,
                       uVar31,iVar12 >> 0x1f);
          }
          if ((uVar33 & 0xffffffff) == 0) {
            std::string::string(asStack_2bc8,"");
            std::string::string(asStack_2bbc,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_720,4,asStack_2bc8,0,asStack_2bbc);
            std::operator<<(aoStack_700,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_720);
            std::string::~string(asStack_2bbc);
            std::string::~string(asStack_2bc8);
          }
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPCConLookDeviation::s_pool,0x14);
          if (uVar31 != 0) {
            BAPCConLookDeviation::BAPCConLookDeviation
                      ((BAPCConLookDeviation *)0x3fe0c15240000000,uVar31,uVar33);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_2bb0,"");
            std::string::string(asStack_2ba4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_688,4,asStack_2bb0,0,asStack_2ba4);
            std::operator<<(aoStack_668,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_688);
            std::string::~string(asStack_2ba4);
            std::string::~string(asStack_2bb0);
          }
          _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar43 != (BAPFlowCIf *)0x0) {
            uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (uVar34 != 0) {
              BAPConNot::BAPConNot((BAPConNot *)uVar34,(BAPCondition *)uVar31);
            }
            uVar3 = *(undefined4 *)(pPVar11 + 8);
            if ((uVar34 & 0xffffffff) == 0) {
              std::string::string(asStack_2b98,"");
              std::string::string(asStack_2b8c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_5f0,4,asStack_2b98,0,asStack_2b8c);
              std::operator<<(aoStack_5d0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_5f0);
              std::string::~string(asStack_2b8c);
              std::string::~string(asStack_2b98);
            }
            BAPFlowCIf::BAPFlowCIf(_pBVar43,uVar34,uVar33,0,uVar3,1);
          }
          if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
            std::string::string(asStack_2b80,"");
            std::string::string(asStack_2b74,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_558,4,asStack_2b80,0,asStack_2b74);
            std::operator<<(aoStack_538,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_558);
            std::string::~string(asStack_2b74);
            std::string::~string(asStack_2b80);
          }
          (**(code **)(*(int *)this_05 + 0x1c))(this_05,uVar9);
          (**(code **)(*(int *)this_05 + 0x1c))(this_05,(undefined8)_pBVar43);
          (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,this_05);
          uVar9 = MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
          if (uVar9 != 0) {
            BAPCombinerParallel::BAPCombinerParallel
                      ((BAPCombinerParallel *)uVar9,*(int *)(pPVar11 + 8));
          }
          if ((uVar9 & 0xffffffff) == 0) {
            std::string::string(asStack_2b68,"");
            std::string::string(asStack_2b5c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_4c0,4,asStack_2b68,0,asStack_2b5c);
            std::operator<<(aoStack_4a0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_4c0);
            std::string::~string(asStack_2b5c);
            std::string::~string(asStack_2b68);
          }
          _pBVar40 = (BAPAResetControls *)
                     MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
          if (_pBVar40 != (BAPAResetControls *)0x0) {
            BAPAResetControls::BAPAResetControls(_pBVar40,1,0,0,*(undefined4 *)(pPVar11 + 8));
          }
          if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
            std::string::string(asStack_2b50,"");
            std::string::string(asStack_2b44,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_428,4,asStack_2b50,0,asStack_2b44);
            std::operator<<(aoStack_408,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_428);
            std::string::~string(asStack_2b44);
            std::string::~string(asStack_2b50);
          }
          (**(code **)(*(int *)uVar9 + 0x1c))(uVar9,(undefined8)_pBVar40);
          if ((puVar32[1] != 0xffffffff) && (puVar32[2] != 0)) {
            uVar10 = __ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
                               (pPVar11,param_2,puVar32,pBVar6,local_84,0,0,local_31bc);
            (**(code **)(*(int *)uVar9 + 0x1c))(uVar9,uVar10);
          }
          _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar43 != (BAPFlowCIf *)0x0) {
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (uVar33 != 0) {
              BAPConNot::BAPConNot((BAPConNot *)uVar33,(BAPCondition *)pBVar21);
            }
            uVar3 = *(undefined4 *)(pPVar11 + 8);
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_2b38,"");
              std::string::string(asStack_2b2c,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_390,4,asStack_2b38,0,asStack_2b2c);
              std::operator<<(aoStack_370,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_390);
              std::string::~string(asStack_2b2c);
              std::string::~string(asStack_2b38);
            }
            BAPFlowCIf::BAPFlowCIf(_pBVar43,uVar33,pBVar18,uVar9,uVar3,1);
          }
          if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
            std::string::string(asStack_2b20,"");
            std::string::string(asStack_2b14,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2f8,4,asStack_2b20,0,asStack_2b14);
            std::operator<<(aoStack_2d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2f8);
            std::string::~string(asStack_2b14);
            std::string::~string(asStack_2b20);
          }
          (**(code **)(*(int *)this_04 + 0x1c))(this_04,(undefined8)_pBVar43);
        }
      }
      else {
        pBVar19 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
        if (pBVar19 == (BAPCombinerParallel *)0x0) {
          std::string::string(asStack_3078,"");
          std::string::string(asStack_306c,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_24d0,4,asStack_3078,0,asStack_306c)
          ;
          std::operator<<(aoStack_24b0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_24d0);
          std::string::~string(asStack_306c);
          std::string::~string(asStack_3078);
        }
        else {
          BAPCombinerParallel::BAPCombinerParallel(pBVar19,*(undefined4 *)(pPVar11 + 8),0);
        }
        local_94 = pBVar19;
        pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
        if (pBVar20 == (BAPConAnd *)0x0) {
          std::string::string(asStack_3060,"");
          std::string::string(asStack_3054,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2438,4,asStack_3060,0,asStack_3054)
          ;
          std::operator<<(aoStack_2418,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_2438);
          std::string::~string(asStack_3054);
          std::string::~string(asStack_3060);
        }
        else {
          BAPConAnd::BAPConAnd(pBVar20);
        }
        uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
        if (uVar33 != 0) {
          BAPConObjectDistance::BAPConObjectDistance
                    ((BAPConObjectDistance *)(double)*(float *)(*(int *)(local_31bc + 0xc) + 0x18),
                     (double)(*(float *)(*(int *)(local_31bc + 0xc) + 0x1c) * 0.9),uVar33,local_31c0
                    );
        }
        if ((uVar33 & 0xffffffff) == 0) {
          std::string::string(asStack_3048,"");
          std::string::string(asStack_303c,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_23a0,4,asStack_3048,0,asStack_303c)
          ;
          std::operator<<(aoStack_2380,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_23a0);
          std::string::~string(asStack_303c);
          std::string::~string(asStack_3048);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar33);
        uVar30 = (uint)uVar9;
        if ((puVar32[1] != 0xffffffff) && (puVar32[2] != 0)) {
          if ((local_88 & 0xff) == 0) {
            uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidAiming::s_pool,0x98);
            if (uVar9 != 0) {
              param_4 = pBVar7;
              BAPConObjectValidAiming::BAPConObjectValidAiming
                        ((BAPConObjectValidAiming *)uVar9,local_31c0,uVar30,pBVar7,pBVar8);
            }
            if ((uVar9 & 0xffffffff) == 0) {
              std::string::string(asStack_3030,"");
              std::string::string(asStack_3024,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2308,4,asStack_3030,0,asStack_3024);
              std::operator<<(aoStack_22e8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2308);
              std::string::~string(asStack_3024);
              std::string::~string(asStack_3030);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar9);
          }
          else {
            uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidPitchAiming::s_pool,0x98);
            if (uVar9 != 0) {
              param_4 = pBVar7;
              BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
                        ((BAPConObjectValidPitchAiming *)uVar9,local_31c0,uVar30,pBVar7,pBVar8);
            }
            if ((uVar9 & 0xffffffff) == 0) {
              std::string::string(asStack_3018,"");
              std::string::string(asStack_300c,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_2270,4,asStack_3018,0,asStack_300c);
              std::operator<<(aoStack_2250,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2270);
              std::string::~string(asStack_300c);
              std::string::~string(asStack_3018);
            }
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConSharedCondition::s_pool,0x10);
            if (uVar33 != 0) {
              BAPConSharedCondition::BAPConSharedCondition
                        ((BAPConSharedCondition *)uVar33,
                         (BAPCondition *)(BAPConObjectValidPitchAiming *)uVar9);
            }
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_3000,"");
              std::string::string(asStack_2ff4,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_21d8,4,asStack_3000,0,asStack_2ff4);
              std::operator<<(aoStack_21b8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_21d8);
              std::string::~string(asStack_2ff4);
              std::string::~string(asStack_3000);
            }
            (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,uVar33);
          }
        }
        _pBVar45 = (BAPConObjectLineOfFire *)
                   MemoryPool::allocate((MemoryPool *)&BAPConObjectLineOfFire::s_pool,0x14);
        if (_pBVar45 != (BAPConObjectLineOfFire *)0x0) {
          BAPConObjectLineOfFire::BAPConObjectLineOfFire(_pBVar45,local_31c0,local_98);
        }
        if (((ulonglong)_pBVar45 & 0xffffffff) == 0) {
          std::string::string(asStack_2fe8,"");
          std::string::string(asStack_2fdc,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2140,4,asStack_2fe8,0,asStack_2fdc)
          ;
          std::operator<<(aoStack_2120,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_2140);
          std::string::~string(asStack_2fdc);
          std::string::~string(asStack_2fe8);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,(undefined8)_pBVar45);
        uVar9 = MemoryPool::allocate((MemoryPool *)&BAPConSharedCondition::s_pool,0x10);
        pBVar21 = (BAPConSharedCondition *)uVar9;
        if (uVar9 != 0) {
          BAPConSharedCondition::BAPConSharedCondition(pBVar21,(BAPCondition *)pBVar20);
        }
        if ((uVar9 & 0xffffffff) == 0) {
          std::string::string(asStack_2fd0,"");
          std::string::string(asStack_2fc4,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_20a8,4,asStack_2fd0,0,asStack_2fc4)
          ;
          std::operator<<(aoStack_2088,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_20a8);
          std::string::~string(asStack_2fc4);
          std::string::~string(asStack_2fd0);
        }
        uVar33 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
        if (uVar33 != 0) {
          piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          dVar36 = (double)*(float *)(*(int *)(local_31bc + 0xc) + 0x1c);
          iVar15 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
          piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          dVar39 = (double)*(float *)(*(int *)(iVar15 + 0x14) + 8);
          iVar15 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
          dVar38 = (double)*(float *)(*(int *)(iVar15 + 0x14) + 8);
          puVar17 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
          if (puVar17 != (undefined4 *)0x0) {
            puVar17[1] = 0;
            *puVar17 = &PTR_evaluate_00972518;
          }
          piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
          iVar15 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
          (**(code **)(**(int **)(iVar15 + 8) + 0x18))();
          local_8c = *(undefined4 *)(pPVar11 + 8);
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
          if (uVar31 != 0) {
            pBVar22 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar21);
            BAPConNot::BAPConNot((BAPConNot *)uVar31,pBVar22);
          }
          dVar37 = (double)*(float *)(*(int *)(local_31bc + 0xc) + 0x18);
          if (puVar17 == (undefined4 *)0x0) {
            std::string::string(asStack_2fb8,"");
            std::string::string(asStack_2fac,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_2010,4,asStack_2fb8,0,asStack_2fac);
            std::operator<<(aoStack_1ff0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_2010);
            std::string::~string(asStack_2fac);
            std::string::~string(asStack_2fb8);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_2fa0,"");
            std::string::string(asStack_2f94,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1f78,4,asStack_2fa0,0,asStack_2f94);
            std::operator<<(aoStack_1f58,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1f78);
            std::string::~string(asStack_2f94);
            std::string::~string(asStack_2fa0);
          }
          BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                    ((BAPAMoveToObjectFinding *)(double)(float)(dVar36 * 0.8999999761581421),dVar39,
                     (double)(float)(dVar38 * 0.5),(double)(float)(dVar37 * 1.1),uVar33,param_2,
                     *puVar32);
        }
        if ((uVar33 & 0xffffffff) == 0) {
          std::string::string(asStack_2f88,"");
          std::string::string(asStack_2f7c,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1ee0,4,asStack_2f88,0,asStack_2f7c)
          ;
          std::operator<<(aoStack_1ec0,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1ee0);
          std::string::~string(asStack_2f7c);
          std::string::~string(asStack_2f88);
        }
        uVar31 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
        if (uVar31 != 0) {
          local_3180 = puVar32[6];
          local_317c = puVar32[7];
          local_3178 = puVar32[8];
          piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          iVar15 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
          piVar13 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
          _pBVar49 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar15 + 0x14) + 8);
          iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,2);
          dVar36 = (double)*(float *)(*(int *)(iVar12 + 0x14) + 8);
          puVar17 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
          if (puVar17 != (undefined4 *)0x0) {
            puVar17[1] = 0;
            *puVar17 = &PTR_evaluate_00972518;
          }
          piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
          (**(code **)(**(int **)(iVar12 + 8) + 0x18))();
          if (puVar17 == (undefined4 *)0x0) {
            std::string::string(asStack_2f70,"");
            std::string::string(asStack_2f64,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1e48,4,asStack_2f70,0,asStack_2f64);
            std::operator<<(aoStack_1e28,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1e48);
            std::string::~string(asStack_2f64);
            std::string::~string(asStack_2f70);
          }
          BAPAMoveToFinding::BAPAMoveToFinding(_pBVar49,dVar36,0,uVar31,param_2,&local_3180);
        }
        if ((uVar31 & 0xffffffff) == 0) {
          std::string::string(asStack_2f58,"");
          std::string::string(asStack_2f4c,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1db0,4,asStack_2f58,0,asStack_2f4c)
          ;
          std::operator<<(aoStack_1d90,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1db0);
          std::string::~string(asStack_2f4c);
          std::string::~string(asStack_2f58);
        }
        _pBVar46 = (BAPFlowCEnd *)MemoryPool::allocate((MemoryPool *)&BAPFlowCEnd::s_pool,0x1c);
        if (_pBVar46 != (BAPFlowCEnd *)0x0) {
          param_4 = (BAPVariable *)0x0;
          BAPFlowCEnd::BAPFlowCEnd(_pBVar46,*(undefined4 *)(pPVar11 + 8),0);
        }
        if (((ulonglong)_pBVar46 & 0xffffffff) == 0) {
          std::string::string(asStack_2f40,"");
          std::string::string(asStack_2f34,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d18,4,asStack_2f40,0,asStack_2f34)
          ;
          std::operator<<(aoStack_1cf8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1d18);
          std::string::~string(asStack_2f34);
          std::string::~string(asStack_2f40);
        }
        uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistanceToPoint::s_pool,0x24);
        if (uVar34 != 0) {
          BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint
                    ((BAPConObjectDistanceToPoint *)
                     (double)(*(float *)(*(int *)(local_31bc + 0xc) + 0x18) * 1.5 + 1.0),uVar34,
                     puVar32 + 6,*puVar32);
        }
        if ((uVar34 & 0xffffffff) == 0) {
          std::string::string(asStack_2f28,"");
          std::string::string(asStack_2f1c,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1c80,4,asStack_2f28,0,asStack_2f1c)
          ;
          std::operator<<(aoStack_1c60,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1c80);
          std::string::~string(asStack_2f1c);
          std::string::~string(asStack_2f28);
        }
        _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
        if (_pBVar43 != (BAPFlowCIf *)0x0) {
          BAPFlowCIf::BAPFlowCIf
                    (_pBVar43,uVar34,(undefined8)_pBVar46,uVar31,*(undefined4 *)(pPVar11 + 8),1);
          param_4 = (BAPVariable *)uVar31;
        }
        if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
          std::string::string(asStack_2f10,"");
          std::string::string(asStack_2f04,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1be8,4,asStack_2f10,0,asStack_2f04)
          ;
          std::operator<<(aoStack_1bc8,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1be8);
          std::string::~string(asStack_2f04);
          std::string::~string(asStack_2f10);
        }
        uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
        if (uVar31 != 0) {
          param_4 = (BAPVariable *)0x1;
          BAPConObjectDistance::BAPConObjectDistance(_pBVar50,uVar31,*puVar32);
        }
        if ((uVar31 & 0xffffffff) == 0) {
          std::string::string(asStack_2ef8,"");
          std::string::string(asStack_2eec,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1b50,4,asStack_2ef8,0,asStack_2eec)
          ;
          std::operator<<(aoStack_1b30,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1b50);
          std::string::~string(asStack_2eec);
          std::string::~string(asStack_2ef8);
        }
        _pBVar47 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
        if (_pBVar47 != (BAPFlowCIf *)0x0) {
          BAPFlowCIf::BAPFlowCIf
                    (_pBVar47,uVar31,(undefined8)_pBVar43,uVar33,*(undefined4 *)(pPVar11 + 8),1);
          param_4 = (BAPVariable *)uVar33;
        }
        if (((ulonglong)_pBVar47 & 0xffffffff) == 0) {
          std::string::string(asStack_2ee0,"");
          std::string::string(asStack_2ed4,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1ab8,4,asStack_2ee0,0,asStack_2ed4)
          ;
          std::operator<<(aoStack_1a98,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1ab8);
          std::string::~string(asStack_2ed4);
          std::string::~string(asStack_2ee0);
        }
        _pBVar40 = (BAPAResetControls *)
                   MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
        if (_pBVar40 != (BAPAResetControls *)0x0) {
          param_4 = (BAPVariable *)0x0;
          BAPAResetControls::BAPAResetControls(_pBVar40,1,0,0,*(undefined4 *)(pPVar11 + 8));
        }
        if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
          std::string::string(asStack_2ec8,"");
          std::string::string(asStack_2ebc,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1a20,4,asStack_2ec8,0,asStack_2ebc)
          ;
          std::operator<<(aoStack_1a00,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1a20);
          std::string::~string(asStack_2ebc);
          std::string::~string(asStack_2ec8);
        }
        _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
        if (_pBVar43 != (BAPFlowCIf *)0x0) {
          BAPFlowCIf::BAPFlowCIf
                    (_pBVar43,uVar9,(undefined8)_pBVar40,(undefined8)_pBVar47,
                     *(undefined4 *)(pPVar11 + 8),1);
          param_4 = SUB84(_pBVar47,0);
        }
        if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
          std::string::string(asStack_2eb0,"");
          std::string::string(asStack_2ea4,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1988,4,asStack_2eb0,0,asStack_2ea4)
          ;
          std::operator<<(aoStack_1968,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1988);
          std::string::~string(asStack_2ea4);
          std::string::~string(asStack_2eb0);
        }
        (**(code **)(*(int *)local_94 + 0x1c))(local_94,(undefined8)_pBVar43);
        uVar10 = 0;
        if ((puVar32[1] != 0xffffffff) && (puVar32[2] != 0)) {
          param_4 = pBVar6;
          uVar10 = __ZN4dice2bf2ai16BBPFireInfantery14createFirePlanEPNS1_3BotEPKNS2_11FiringStateEPNS1_11BAPVariableIPNS1_6WeaponEEEPNS8_IjEEPNS8_Iu7__bool8EEPNS8_INS_4ref24Vec3EEESK_PNS1_11InformationEPNS1_14IPIControlInfoESW_PNS1_11IPIPhysicalE
                             (pPVar11,param_2,puVar32,pBVar6,local_84,pBVar7,pBVar8,local_31bc);
        }
        uVar9 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
        if (uVar9 != 0) {
          uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
          if (uVar33 != 0) {
            ((undefined4 *)uVar33)[1] = 0;
            *(undefined4 *)uVar33 = &PTR_evaluate_00972518;
          }
          piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
          iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
          iVar12 = (**(code **)(**(int **)(iVar12 + 8) + 0x1c))();
          if ((uVar33 & 0xffffffff) == 0) {
            std::string::string(asStack_2e98,"");
            std::string::string(asStack_2e8c,"");
            param_4 = (BAPVariable *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_18f0,4,asStack_2e98,0,asStack_2e8c);
            std::operator<<(aoStack_18d0,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_18f0);
            std::string::~string(asStack_2e8c);
            std::string::~string(asStack_2e98);
          }
          BAPALookAtObject::BAPALookAtObject
                    ((BAPALookAtObject *)uVar9,pBVar26,*puVar32,0.08726647,(BAPCondition *)param_4,
                     uVar33,iVar12 >> 0x1f);
        }
        if ((uVar9 & 0xffffffff) == 0) {
          std::string::string(asStack_2e80,"");
          std::string::string(asStack_2e74,"");
          param_4 = (BAPVariable *)0x0;
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1858,4,asStack_2e80,0,asStack_2e74)
          ;
          std::operator<<(aoStack_1838,"AI::Allocation failed");
          ref2::Debug::~Debug(aDStack_1858);
          std::string::~string(asStack_2e74);
          std::string::~string(asStack_2e80);
        }
        if ((local_88 & 0xff) == 0) {
          _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar43 != (BAPFlowCIf *)0x0) {
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (uVar33 != 0) {
              pBVar22 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar21);
              BAPConNot::BAPConNot((BAPConNot *)uVar33,pBVar22);
            }
            uVar3 = *(undefined4 *)(pPVar11 + 8);
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_2dd8,"");
              std::string::string(asStack_2dcc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1430,4,asStack_2dd8,0,asStack_2dcc);
              std::operator<<(aoStack_1410,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1430);
              std::string::~string(asStack_2dcc);
              std::string::~string(asStack_2dd8);
            }
            BAPFlowCIf::BAPFlowCIf(_pBVar43,uVar33,uVar9,uVar10,uVar3,1);
          }
          if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
            std::string::string(asStack_2dc0,"");
            std::string::string(asStack_2db4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1398,4,asStack_2dc0,0,asStack_2db4);
            std::operator<<(aoStack_1378,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1398);
            std::string::~string(asStack_2db4);
            std::string::~string(asStack_2dc0);
          }
        }
        else {
          uVar33 = MemoryPool::allocate((MemoryPool *)&BAPATurnTowardsObject::s_pool,0x3c);
          if (uVar33 != 0) {
            uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
            if (uVar31 != 0) {
              ((undefined4 *)uVar31)[1] = 0;
              *(undefined4 *)uVar31 = &PTR_evaluate_00972518;
            }
            piVar13 = *(int **)(*(int *)(iVar23 + 4) + 0x20);
            iVar12 = (**(code **)(*piVar13 + 0x98))(piVar13,5);
            iVar12 = *(int *)(*(int *)(iVar12 + 8) + 0x54);
            if ((uVar31 & 0xffffffff) == 0) {
              std::string::string(asStack_2e68,"");
              std::string::string(asStack_2e5c,"");
              param_4 = (BAPVariable *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_17c0,4,asStack_2e68,0,asStack_2e5c);
              std::operator<<(aoStack_17a0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_17c0);
              std::string::~string(asStack_2e5c);
              std::string::~string(asStack_2e68);
            }
            BAPATurnTowardsObject::BAPATurnTowardsObject
                      ((BAPATurnTowardsObject *)uVar33,pBVar26,local_31c0,0.08726646,
                       (BAPCondition *)param_4,uVar31,iVar12 >> 0x1f);
          }
          if ((uVar33 & 0xffffffff) == 0) {
            std::string::string(asStack_2e50,"");
            std::string::string(asStack_2e44,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1728,4,asStack_2e50,0,asStack_2e44);
            std::operator<<(aoStack_1708,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1728);
            std::string::~string(asStack_2e44);
            std::string::~string(asStack_2e50);
          }
          uVar31 = MemoryPool::allocate((MemoryPool *)&BAPConObjectValidYawAiming::s_pool,0x98);
          if (uVar31 != 0) {
            BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
                      ((BAPConObjectValidYawAiming *)uVar31,local_31c0,uVar30,pBVar7,pBVar8);
          }
          if ((uVar31 & 0xffffffff) == 0) {
            std::string::string(asStack_2e38,"");
            std::string::string(asStack_2e2c,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_1690,4,asStack_2e38,0,asStack_2e2c);
            std::operator<<(aoStack_1670,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1690);
            std::string::~string(asStack_2e2c);
            std::string::~string(asStack_2e38);
          }
          _pBVar47 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar47 != (BAPFlowCIf *)0x0) {
            BAPFlowCIf::BAPFlowCIf(_pBVar47,uVar31,uVar10,uVar33,*(undefined4 *)(pPVar11 + 8),1);
          }
          if (((ulonglong)_pBVar47 & 0xffffffff) == 0) {
            std::string::string(asStack_2e20,"");
            std::string::string(asStack_2e14,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_15f8,4,asStack_2e20,0,asStack_2e14);
            std::operator<<(aoStack_15d8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_15f8);
            std::string::~string(asStack_2e14);
            std::string::~string(asStack_2e20);
          }
          _pBVar43 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
          if (_pBVar43 != (BAPFlowCIf *)0x0) {
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (uVar33 != 0) {
              pBVar22 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar21);
              BAPConNot::BAPConNot((BAPConNot *)uVar33,pBVar22);
            }
            uVar3 = *(undefined4 *)(pPVar11 + 8);
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_2e08,"");
              std::string::string(asStack_2dfc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_1560,4,asStack_2e08,0,asStack_2dfc);
              std::operator<<(aoStack_1540,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1560);
              std::string::~string(asStack_2dfc);
              std::string::~string(asStack_2e08);
            }
            BAPFlowCIf::BAPFlowCIf(_pBVar43,uVar33,uVar9,(undefined8)_pBVar47,uVar3,1);
          }
          if (((ulonglong)_pBVar43 & 0xffffffff) == 0) {
            std::string::string(asStack_2df0,"");
            std::string::string(asStack_2de4,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_14c8,4,asStack_2df0,0,asStack_2de4);
            std::operator<<(aoStack_14a8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_14c8);
            std::string::~string(asStack_2de4);
            std::string::~string(asStack_2df0);
          }
        }
        (**(code **)(*(int *)local_94 + 0x1c))(local_94,(undefined8)_pBVar43);
        (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,local_94);
        (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar18);
      }
      if (local_31bc == (Weapon *)0x0) {
        uVar10 = 0xffffffffffffffff;
      }
      else {
        uVar10 = (**(code **)(*(int *)local_31bc + 0x1c))();
      }
      pBVar24 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)&BAPIWFire::s_pool,0x2c);
      if (pBVar24 == (BAPIWFire *)0x0) {
        std::string::string(asStack_2ad8,"");
        std::string::string(asStack_2acc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_130,4,asStack_2ad8,0,asStack_2acc);
        std::operator<<(aoStack_110,"AI::Allocation failed");
        ref2::Debug::~Debug(aDStack_130);
        std::string::~string(asStack_2acc);
        std::string::~string(asStack_2ad8);
      }
      else {
        BAPIWFire::BAPIWFire
                  (pBVar24,local_31c0,pPVar11[0x14],*(undefined1 *)((int)puVar32 + 0x15),uVar10,
                   0xffffffffffffffff,this_04,*(undefined4 *)(pPVar11 + 8));
      }
      *(Pos3 **)(pBVar24 + 4) = pPVar11;
    }
  }
LAB_0069c900:
  FUN_007a4514(pBVar24);
  return;
}


