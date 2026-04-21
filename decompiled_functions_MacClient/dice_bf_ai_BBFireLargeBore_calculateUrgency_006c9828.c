/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireLargeBore::calculateUrgency
 * Entry: 006c9828
 * Naming: semantic
 */


/* dice::bf::ai::BBFireLargeBore::calculateUrgency(dice::bf::ai::Bot*, __bool8, float,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*) */

void __thiscall
dice::bf::ai::BBFireLargeBore::calculateUrgency
          (undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,int *param_5,
          ulonglong param_6)

{
  float fVar1;
  int *piVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  BBFireLargeBore *this;
  char cVar27;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined8 uVar5;
  int iVar12;
  undefined8 uVar6;
  int *piVar13;
  AIStrategicObjectManager *this_00;
  longlong lVar7;
  int *piVar14;
  int *piVar15;
  AIPlayer *this_01;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar16;
  uint *puVar17;
  int iVar18;
  AIObjectControlInfo *pAVar19;
  int *piVar20;
  undefined4 *puVar21;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  uint uVar26;
  BotMain *this_02;
  AIRadio *pAVar51;
  undefined1 uVar30;
  ulonglong uVar28;
  undefined4 uVar29;
  int iVar31;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  double extraout_f1;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double in_f18;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double in_f28;
  uint local_500;
  uint local_4fc;
  float local_4f8;
  __tree_node_base *local_4f4;
  __tree_node_base *local_4f0 [2];
  int local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  __tree_node_base *local_4d8;
  __tree_node_base *local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  undefined4 local_4c4;
  uint local_4c0;
  int local_4bc;
  undefined4 local_4b8;
  uint local_4b4;
  int local_4b0;
  uint *local_4ac;
  int local_4a8;
  undefined4 local_4a4;
  uint local_4a0;
  uint *local_49c [4];
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_478 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_470 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_468 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_460 [8];
  float local_458;
  float local_454;
  float local_450;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_44c [12];
  float local_440;
  float local_43c;
  float local_438;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_434 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_428 [12];
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3f8 [12];
  float local_3ec;
  float local_3e8;
  float local_3e4;
  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
  a_Stack_3e0 [12];
  BaseVector3 aBStack_3d4 [12];
  __vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1> a_Stack_3c8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3bc [12];
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_368 [12];
  float local_35c;
  float local_358;
  float local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  float local_338;
  float local_334;
  float local_330;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_32c [12];
  float local_320;
  float local_31c;
  float local_318;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_314 [12];
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2e4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2d8 [12];
  float afStack_2cc [3];
  float afStack_2c0 [3];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_2b4 [12];
  float afStack_2a8 [3];
  float afStack_29c [3];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_290 [80];
  undefined4 local_240;
  uint uStack_23c;
  undefined4 local_238;
  uint uStack_234;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  AIStrategicArea *local_104;
  int local_100;
  int *local_fc;
  int local_f8;
  int local_f4;
  int *local_f0;
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  int *local_e0;
  int *local_dc;
  
  uVar3 = ZEXT48(&stack0x00000000);
  this = (BBFireLargeBore *)FUN_007a449c();
  local_240 = 0x43300000;
  local_238 = 0x43300000;
  this_02 = (BotMain *)param_2;
  local_230 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    cVar27 = (**(code **)(**(int **)(this + 0xc) + 4))();
    if (cVar27 == '\0') {
      uVar30 = 0;
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      dVar39 = 0.0;
      *(undefined1 *)(*(int *)(this + 0x24) + iVar8) = uVar30;
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) = (float)dVar39;
    }
    else {
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      iVar8 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                        ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                         *(uint *)(*(int *)(this + 8) + iVar8 * 4));
      if (iVar8 == 0) {
        uVar30 = 1;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar8) = uVar30;
        (**(code **)(*(int *)this_02 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar39 = 0.0;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) = (float)dVar39;
      }
      else {
        uVar30 = 0;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar8) = uVar30;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        (**(code **)(*(int *)this_02 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4),param_2);
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        dVar39 = (double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4);
      }
    }
  }
  else {
    local_118 = 0;
    local_114 = 0;
    dVar39 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_e0 = IAIEnvironment::instance;
    iVar8 = (**(code **)(*IAISettings::instance + 0x78))();
    if (60.0 < (float)(dVar39 - (double)*(float *)(this + 0x34))) {
      std::
      __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::begin();
      __ZNSt18__map_do_transformIjPN4dice2bf2ai15BBFireLargeBore11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKNSt14__tree_deleterIS8_IS9_mESt20__base_value_compareIjmS7_ESaISQ_EE18__generic_iteratorILu7__bool80EEE
                (uVar3 - 0x4f4,uVar3 - 0x498);
      while( true ) {
        std::
        __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::end();
        __ZNSt18__map_do_transformIjPN4dice2bf2ai15BBFireLargeBore11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKNSt14__tree_deleterIS8_IS9_mESt20__base_value_compareIjmS7_ESaISQ_EE18__generic_iteratorILu7__bool80EEE
                  (uVar3 - 0x4d4,uVar3 - 0x490);
        if (local_4f4 == local_4d4) break;
        iVar9 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                          ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                           *(uint *)(local_4f4 + 0xc));
        if (iVar9 == 0) {
          operator_delete(*(void **)(local_4f4 + 0x10));
          local_4f0[0] = local_4f4;
          __ZNSt18__map_do_transformIjPN4dice2bf2ai15BBFireLargeBore11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKSO_
                    (uVar3 - 0x4dc,uVar3 - 0x4f0);
          std::
          __map_do_transform<unsigned_int,dice::bf::ai::BBFireLargeBore::BBPFeedback*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,(__bool8)1>
          ::__generic_iterator<(__bool8)0>::operator++((__generic_iterator<(__bool8)0> *)local_4f0);
          local_4d8 = local_4f4;
          __ZNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE18__generic_iteratorILu7__bool80EEC1ERKSK_
                    (uVar3 - 0x494,uVar3 - 0x4d8);
          std::
          __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase((__tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                   *)(this + 0x38),uVar3 - 0x494);
          local_4f4 = local_4f0[0];
        }
        else {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_4f4);
        }
      }
      *(float *)(this + 0x34) = (float)dVar39;
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      iVar9 = 0;
    }
    else {
      iVar9 = param_5[0xc];
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      uVar28 = 0;
    }
    else {
      uVar28 = (ulonglong)(uint)param_5[9];
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      local_100 = 0;
    }
    else {
      local_100 = param_5[0xe];
    }
    if (this[0x44] == (BBFireLargeBore)0x0) {
      if (ZEXT48(param_5) == 0xffffffffffffffdc) {
        local_fc = (int *)0x0;
      }
      else {
        local_fc = (int *)param_5[0xd];
      }
    }
    else {
      uVar5 = (**(code **)(*(int *)this_02 + 0xd8))(param_2);
      piVar13 = (int *)(**(code **)(*(int *)param_5[8] + 0x80))((int *)param_5[8],uVar3 - 0x4ec);
      if (piVar13 == (int *)0x0) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar5);
      }
      lVar7 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                        ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar10
                        );
      if (lVar7 == -0x24) {
        local_fc = (int *)0x0;
      }
      else {
        local_fc = *(int **)((int)lVar7 + 0x34);
      }
    }
    uVar28 = (**(code **)(*(int *)uVar28 + 0x40))(uVar28);
    pfVar11 = (float *)(**(code **)(*param_5 + 0x1c))();
    local_458 = *pfVar11;
    local_454 = pfVar11[1];
    local_110 = 0xffffffff;
    local_f8 = -1;
    uVar10 = 0;
    local_f4 = -1;
    local_450 = pfVar11[2];
    local_228 = 0.0;
    local_220 = 0.0;
    local_210 = 0.0;
    uVar5 = (**(code **)(*(int *)this_02 + 0xd8))(param_2);
    iVar12 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    local_10c = *(uint *)(*(int *)(this + 8) + iVar12 * 4);
    iVar12 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    piVar13 = IAIMain::instance;
    local_108 = 0;
    local_ec = *(undefined4 *)(*(int *)(this + 0x30) + iVar12 * 4);
    local_dc = IAIPathfinding::instance;
    uVar6 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    piVar13 = (int *)(**(code **)(*piVar13 + 0x30))(piVar13,uVar5);
    iVar12 = (**(code **)(*piVar13 + 0x7c))(piVar13,uVar6);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    lVar7 = AIStrategicObjectManager::getStrategicObject(this_00,iVar12);
    local_104 = (AIStrategicArea *)lVar7;
    if (lVar7 == 0) {
      local_218 = 1.0;
    }
    else {
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_368);
      pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_458,2);
      dVar41 = (double)*pfVar11;
      pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_458,1);
      dVar40 = (double)*pfVar11;
      pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_458,0);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                (aBStack_368,*pfVar11,(float)dVar40,(float)dVar41);
      cVar27 = AIStrategicArea::isInside(local_104,aBStack_368);
      if (cVar27 == '\0') {
        local_218 = 0.75;
      }
      else {
        local_218 = 1.0;
      }
    }
    (**(code **)(*(int *)this_02 + 0x88))(param_2);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::begin();
    __ZNSt4listIPN4dice2bf2ai3Bot13SpottedObjectESaIS5_EE16generic_iteratorILu7__bool81EEC1ENSt14__list_deleterIPKvSaISM_EE16generic_iteratorILu7__bool81EEE
              (uVar3 - 0x4e8,local_48c);
    dVar44 = 1.0;
    dVar48 = 0.5;
    dVar41 = 0.0;
    local_178 = 1.0;
    dVar40 = 0.10000000149011612;
    local_170 = 1.5;
    local_1a8 = 0.0;
    local_168 = 0.33000001311302185;
    local_180 = 0.75;
    dVar47 = 4503601774854144.0;
    local_1b0 = 5.0;
    local_1d0 = 0.05000000074505806;
    dVar46 = 20.0;
    local_1c0 = 15.0;
    local_1d8 = 1.0;
    dVar45 = 10.0;
    local_1b8 = 0.8999999761581421;
    local_1e0 = 0.0;
    local_1a0 = 2.0;
    local_198 = 0.25;
    local_190 = 0.8899999856948853;
    local_1e8 = 30.0;
    while( true ) {
      (**(code **)(*(int *)this_02 + 0x88))(param_2);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::end();
      __ZNSt4listIPN4dice2bf2ai3Bot13SpottedObjectESaIS5_EE16generic_iteratorILu7__bool81EEC1ENSt14__list_deleterIPKvSaISM_EE16generic_iteratorILu7__bool81EEE
                (uVar3 - 0x4b0,local_488);
      iVar31 = (int)uVar5;
      piVar13 = (int *)param_6;
      iVar12 = (int)((uVar28 & 0x3fffffff) << 2);
      if (local_4e8 == local_4b0) break;
      puVar17 = *(uint **)(local_4e8 + 8);
      uVar34 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                         ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                          *puVar17);
      if (uVar34 != 0) {
        piVar14 = (int *)uVar34;
        iVar18 = (**(code **)(*piVar14 + 0x30))();
        if (iVar31 != iVar18) {
          if (uVar34 == 0xffffffffffffffdc) {
            uVar4 = 0;
          }
          else {
            uVar4 = (ulonglong)(uint)piVar14[9];
          }
          if ((((((uVar4 != 0) && (uVar26 = piVar14[1], (uVar26 & 0x40000) == 0)) &&
                ((uVar26 & 0x200000) == 0)) &&
               (((uVar26 & 0x1000000) == 0 &&
                (dVar49 = (double)(**(code **)(*(int *)uVar4 + 0x14))(uVar4), dVar41 < dVar49)))) &&
              ((*(char *)(puVar17 + 10) == '\0' || (-1 < (int)puVar17[0xc])))) &&
             (pfVar11 = (float *)getBBPFeedback(this,*puVar17),
             dVar46 <= (double)(float)(dVar39 - (double)*pfVar11))) {
            cVar27 = (**(code **)(*(int *)this_02 + 0x1a8))(param_2,*puVar17,uVar3 - 0x4f8);
            if (cVar27 == '\0') {
              local_208 = 1.0;
            }
            else {
              dVar50 = (double)(float)((double)(float)(dVar39 - (double)local_4f8) / local_1e8);
              dVar49 = local_1e0;
              if ((local_1e0 <= dVar50) && (dVar49 = dVar50, local_1d8 < dVar50)) {
                dVar49 = local_1d8;
              }
              local_208 = -(double)(float)(dVar48 * dVar49 - local_170);
            }
            if (uVar34 == 0xffffffffffffffdc) {
              piVar25 = (int *)0x0;
            }
            else {
              piVar25 = (int *)piVar14[0xb];
            }
            if (piVar25 == (int *)0x0) {
              pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),2);
              dVar50 = (double)*pfVar11;
              pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),1);
              dVar49 = (double)*pfVar11;
              pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_44c,*pfVar11,(float)dVar49,(float)dVar50);
            }
            else {
              (**(code **)(*piVar25 + 0x28))(piVar25,uVar3 - 0x44c);
            }
            ref2::VectorTraits3<float>::getVectorTo(afStack_2cc,&local_458,(float *)aBStack_44c);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_35c,afStack_2cc
                      );
            local_440 = local_35c;
            local_43c = local_358;
            local_438 = local_354;
            dVar49 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                             getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                             &local_440);
            dVar49 = (double)ref2::sqrt((float)dVar49);
            if (dVar49 < dVar48) {
              dVar49 = dVar48;
            }
            fVar1 = (float)(dVar44 / dVar49);
            local_440 = local_440 * fVar1;
            local_43c = local_43c * fVar1;
            local_438 = local_438 * fVar1;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_440);
            dVar50 = 0.0;
            local_e8 = -1;
            dVar35 = dVar50;
            piVar15 = (int *)(**(code **)(*local_fc + 0x20))();
            lVar7 = uVar3 - 0x280;
            iVar18 = 0;
            puVar23 = puVar17;
            for (uVar32 = 0; (uVar32 & 0xffffffff) < (ulonglong)(uint)piVar15[1];
                uVar32 = uVar32 + 1) {
              piVar20 = *(int **)(*piVar15 + iVar18);
              pfVar11 = (float *)lVar7;
              if (piVar20 == (int *)0x0) {
                *pfVar11 = (float)dVar41;
              }
              else {
                iVar24 = (**(code **)(*(int *)uVar4 + 0x40))(uVar4);
                uVar26 = *(uint *)(*(int *)(piVar20[3] + 0x3c) + iVar24 * 4);
                uStack_23c = uVar26 ^ 0x80000000;
                dVar36 = (double)(float)((double)(CONCAT44(local_240,uVar26) ^ 0x80000000) - dVar47)
                ;
                uVar26 = (**(code **)(*piVar20 + 0x28))(piVar20);
                if (uVar26 == 0xffffffff) {
                  uVar26 = 0x10000;
                }
                if ((int)uVar26 < 1) {
                  *pfVar11 = (float)dVar41;
                }
                else {
                  uStack_234 = uVar26 ^ 0x80000000;
                  *pfVar11 = (float)(dVar36 / (double)(float)(dVar44 + (double)((float)(dVar46 * (
                                                  double)((float)puVar23[0xd] - (float)puVar23[0x15]
                                                         ) + dVar45) /
                                                  (float)((double)(CONCAT44(local_238,uVar26) ^
                                                                  0x80000000) - dVar47))));
                }
                if (dVar49 < (double)*(float *)(piVar20[3] + 0x18)) {
                  *pfVar11 = (float)dVar41;
                }
                if (dVar50 < (double)*pfVar11) {
                  dVar50 = (double)*pfVar11;
                  local_f0 = piVar20;
                  local_e8 = (int)uVar32;
                }
                if (dVar35 < (double)*(float *)(piVar20[3] + 0x1c)) {
                  dVar35 = (double)*(float *)(piVar20[3] + 0x1c);
                }
              }
              puVar23 = puVar23 + 1;
              lVar7 = lVar7 + 4;
              iVar18 = iVar18 + 4;
            }
            if (dVar41 != dVar50) {
              lVar7 = (uVar3 - 0x280) + (uVar32 & 0x3fffffff) * 4;
              uVar4 = 8 - uVar32;
              if ((int)uVar32 < 8) {
                uVar32 = (uVar4 << 0x20) >> 0x23;
                if (uVar32 != 0) {
                  do {
                    pfVar11 = (float *)lVar7;
                    *pfVar11 = (float)dVar41;
                    pfVar11[1] = (float)dVar41;
                    pfVar11[2] = (float)dVar41;
                    pfVar11[3] = (float)dVar41;
                    pfVar11[4] = (float)dVar41;
                    pfVar11[5] = (float)dVar41;
                    pfVar11[6] = (float)dVar41;
                    pfVar11[7] = (float)dVar41;
                    lVar7 = lVar7 + 0x20;
                    uVar32 = uVar32 - 1;
                  } while (uVar32 != 0);
                  uVar4 = uVar4 & 7;
                  if (uVar4 == 0) goto LAB_006ca32c;
                }
                do {
                  *(float *)lVar7 = (float)dVar41;
                  lVar7 = lVar7 + 4;
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
              }
LAB_006ca32c:
              if (*(char *)(puVar17 + 5) == '\0') {
                local_200 = 1.0;
                if ((param_6 & 0xffffffff) == 0) {
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_434);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            (aBStack_434,0.0,0.0,0.0);
                  piVar15 = *(int **)(*(int *)(local_100 + 4) + 0x20);
                  pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
                  AIObjectControlInfo::getCameraBasePos(pAVar19,aBStack_434);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_428);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            (aBStack_428,0.0,0.0,0.0);
                  pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar14 + 0x28))(uVar34);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,2);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,2);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,2);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,2);
                  local_1c8 = (double)(float)((double)*pfVar11 + dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,1);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,1);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,1);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,1);
                  dVar42 = (double)(float)((double)*pfVar11 + dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,0);
                  dVar37 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,0);
                  dVar37 = (double)(float)((double)*pfVar11 * dVar36 + dVar37);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,0);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar37);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            (aBStack_428,(float)((double)*pfVar11 + dVar36),(float)dVar42,
                             (float)local_1c8);
                  pfVar11 = (float *)(**(code **)(*local_f0 + 0x3c))();
                  ref2::VectorTraits3<float>::getVectorTo(afStack_2c0,pfVar11,(float *)aBStack_428);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_344,
                             afStack_2c0);
                  local_34c = local_340;
                  local_350 = local_344;
                  local_348 = local_33c;
                  piVar15 = *(int **)(*(int *)(local_100 + 4) + 0x20);
                  pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
                  cVar27 = AIObjectControlInfo::validateCameraDirectionYaw
                                     (pAVar19,(Vec3 *)&local_350);
                  if (cVar27 == '\0') goto LAB_006cb304;
                }
              }
              else {
                local_200 = (double)(float)(dVar44 / (double)(float)(local_1d0 *
                                                                     (double)(float)(dVar39 - (
                                                  double)(float)puVar17[6]) + dVar44));
              }
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_41c);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_41c,0.0,0.0,
                         0.0);
              if (piVar25 != (int *)0x0) {
                puVar21 = (undefined4 *)(**(code **)(*piVar25 + 0x14))(piVar25);
                local_41c = *puVar21;
                local_418 = puVar21[1];
                local_414 = puVar21[2];
              }
              dVar36 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)&local_41c);
              dVar36 = (double)ref2::sqrt((float)dVar36);
              uVar4 = 0;
              if (((param_5[1] & 0x10U) == 0) && ((piVar14[1] & 0x10U) != 0)) {
                cVar27 = (**(code **)(*local_fc + 0x2c))();
                if (cVar27 == '\0') {
                  if (((double)(float)(dVar48 * dVar35) < dVar49) || (local_1c0 < dVar36)) {
                    in_f18 = 0.0;
                    uVar4 = 1;
                  }
                }
                else if (dVar49 < (double)(float)(local_1b8 * dVar35)) {
                  in_f18 = 1.0;
                  uVar4 = 1;
                }
              }
              if ((uVar4 & 0xff) == 0) {
                if ((piVar25 == (int *)0x0) || (dVar49 <= dVar35)) {
                  if (piVar25 == (int *)0x0) {
                    in_f18 = 1.0;
                  }
                  else {
                    pBVar22 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              (**(code **)(*piVar25 + 0x14))(piVar25);
                    dVar36 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     getMagnitudeSqr(pBVar22);
                    dVar36 = (double)ref2::sqrt((float)dVar36);
                    in_f18 = (double)(float)(dVar44 / (double)(float)(dVar48 * dVar36 + dVar44));
                  }
                }
                else {
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_410);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_410,0.0,
                             0.0,0.0);
                  if ((param_6 & 0xffffffff) == 0) {
                    dVar36 = 0.0;
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_338);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_338,0.0
                               ,0.0,0.0);
                    local_410 = local_338;
                    local_40c = local_334;
                    local_408 = local_330;
                  }
                  else {
                    iVar18 = (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))
                                       (*(int **)(piVar13[1] + 0x20),2);
                    dVar36 = (double)*(float *)(*(int *)(iVar18 + 0x14) + 8);
                    pfVar11 = (float *)(**(code **)(*piVar13 + 0x14))(param_6);
                    local_410 = *pfVar11;
                    local_40c = pfVar11[1];
                    local_408 = pfVar11[2];
                  }
                  iVar18 = (**(code **)(**(int **)(piVar25[1] + 0x20) + 0x98))
                                     (*(int **)(piVar25[1] + 0x20),2);
                  if ((double)(float)((double)*(float *)(*(int *)(iVar18 + 0x14) + 8) - dVar36) <=
                      local_1b0) {
                    in_f18 = 0.25;
                  }
                  else {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_32c);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              (aBStack_32c,0.0,1.0,0.0);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_2b4,(BaseVector3 *)aBStack_32c);
                    pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       cross(aBStack_32c,(BaseVector3 *)aBStack_2b4,
                                             (BaseVector3 *)&local_440);
                    local_404 = *pfVar11;
                    local_400 = pfVar11[1];
                    local_3fc = pfVar11[2];
                    pBVar22 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              (**(code **)(*piVar25 + 0x14))(piVar25);
                    dVar36 = (double)((local_438 * *(float *)(pBVar22 + 8) +
                                      local_440 * *(float *)pBVar22 +
                                      local_43c * *(float *)(pBVar22 + 4)) -
                                     (local_438 * local_408 +
                                     local_440 * local_410 + local_43c * local_40c));
                    if (dVar36 < dVar41) {
                      dVar36 = dVar41;
                    }
                    dVar42 = (double)((local_3fc * *(float *)(pBVar22 + 8) +
                                      local_404 * *(float *)pBVar22 +
                                      local_400 * *(float *)(pBVar22 + 4)) -
                                     (local_3fc * local_408 +
                                     local_404 * local_410 + local_400 * local_40c));
                    if (dVar42 < local_1a8) {
                      dVar42 = local_1a8;
                    }
                    dVar37 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     getMagnitudeSqr(pBVar22);
                    dVar37 = (double)ref2::sqrt((float)dVar37);
                    in_f18 = (double)(float)(local_198 /
                                            (double)(float)(dVar48 * dVar37 +
                                                           (double)(float)(local_1a0 * dVar42 +
                                                                          (double)(float)(local_1a0 
                                                  * dVar36 + dVar44))));
                  }
                }
              }
              if (dVar49 <= (double)(float)(local_190 * dVar35)) {
                if ((param_6 & 0xffffffff) == 0) {
                  this_01 = (AIPlayer *)(**(code **)(*(int *)this_02 + 0xb4))(param_2);
                  iVar18 = AIPlayer::getCameraTransformation(this_01);
                  pBVar22 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar18 + 0x30);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](pBVar22,2);
                  dVar42 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](pBVar22,1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](pBVar22,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            (aBStack_3f8,*pfVar11,(float)dVar36,(float)dVar42);
                  std::
                  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
                  ::__vec_constructor(a_Stack_3e0);
                  local_4d0 = param_5[8];
                  local_500 = local_500 & 0xffffff;
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                            (uVar3 - 0x3e0,uVar3 - 0x4d0,local_500);
                  local_4cc = piVar14[8];
                  local_4fc = local_4fc & 0xffffff;
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                            (uVar3 - 0x3e0,uVar3 - 0x4cc,local_4fc);
                  pBVar16 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar14 + 0x28))(uVar34);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,2);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,2);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,2);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,2);
                  local_188 = (double)(float)((double)*pfVar11 + dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,1);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,1);
                  dVar42 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,1);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar42);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,1);
                  dVar42 = (double)(float)((double)*pfVar11 + dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),1);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x10,0);
                  dVar37 = (double)(float)((double)*pfVar11 * dVar36);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),0);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16,0);
                  dVar37 = (double)(float)((double)*pfVar11 * dVar36 + dVar37);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar17 + 1),2);
                  dVar36 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x20,0);
                  dVar36 = (double)(float)((double)*pfVar11 * dVar36 + dVar37);
                  pfVar11 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar16 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec,
                             (float)((double)*pfVar11 + dVar36),(float)dVar42,(float)local_188);
                  if (piVar25 != (int *)0x0) {
                    (**(code **)(*piVar25 + 0x2c))(dVar39,piVar25);
                    (**(code **)(*piVar14 + 0x1c))(uVar34);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_320,
                               aBStack_3d4);
                    local_3ec = local_3ec + local_320;
                    local_3e8 = local_3e8 + local_31c;
                    local_3e4 = local_3e4 + local_318;
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3ec);
                  }
                  cVar27 = (**(code **)(*local_e0 + 0x54))
                                     (0x3fe6666660000000,local_e0,uVar3 - 0x3f8,uVar3 - 0x3ec,
                                      uVar3 - 0x3e0,0);
                  if (cVar27 != '\0') {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                               a_Stack_3e0);
                    goto LAB_006cb304;
                  }
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                             a_Stack_3e0);
                }
LAB_006cad40:
                dVar36 = local_218;
                if (((param_6 & 0xffffffff) != 0) && (local_104 != (AIStrategicArea *)0x0)) {
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            (aBStack_314);
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_44c,2);
                  dVar37 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_44c,1);
                  dVar42 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[](aBStack_44c,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            (aBStack_314,*pfVar11,(float)dVar42,(float)dVar37);
                  cVar27 = AIStrategicArea::isInside(local_104,aBStack_314);
                  if (cVar27 == '\0') {
                    dVar36 = (double)(float)(dVar36 * local_180);
                  }
                }
                if ((piVar14[1] & 0x20000000U) == 0) {
                  if (((piVar14[4] & 8U) != 0) &&
                     (cVar27 = vehicleOccupied(*puVar17,iVar31), cVar27 != '\0')) {
                    dVar37 = 0.0;
                    uVar26 = *puVar17;
                    dVar42 = dVar37;
                    local_4e4 = (**(code **)(*(int *)piVar14[8] + 0x88))();
                    if (uVar34 == 0xffffffffffffffdc) {
                      piVar13 = (int *)0x0;
                    }
                    else {
                      piVar13 = (int *)piVar14[9];
                    }
                    uVar4 = (**(code **)(*piVar13 + 0x40))();
                    lVar7 = (uVar4 & 0x3fffffff) << 2;
                    while ((uVar34 & 0xffffffff) != 0) {
                      if (uVar34 == 0xffffffffffffffdc) {
                        iVar31 = 0;
                      }
                      else {
                        iVar31 = *(int *)((int)uVar34 + 0x30);
                      }
                      dVar37 = (double)(float)(dVar37 + (double)*(float *)(iVar12 + *(int *)(iVar31 
                                                  + 8)));
                      uVar4 = (**(code **)(*(int *)this_02 + 0x74))(param_2,this[4]);
                      if ((uVar4 & 0xff) != 0) {
                        uVar4 = (**(code **)(*(int *)this_02 + 0x70))(param_2);
                      }
                      if ((uVar4 & 0xff) != 0) {
                        puVar17 = (uint *)(**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        uVar4 = (ulonglong)((*puVar17 << (int)LZCOUNT(*puVar17 ^ uVar10)) >> 0x1f);
                      }
                      if ((uVar4 & 0xff) != 0) {
                        iVar18 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        local_4b8 = *(undefined4 *)(iVar18 + 8);
                        local_4bc = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        local_4bc = local_4bc + 4;
                        while ((cVar27 = std::operator!=(uVar3 - 0x4b8,uVar3 - 0x4bc),
                               cVar27 != '\0' &&
                               (puVar17 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4b8), uVar26 != *puVar17))) {
                          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                          generic_iterator<(__bool8)0>::operator++
                                    ((generic_iterator<(__bool8)0> *)&local_4b8);
                        }
                        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                        generic_iterator<(__bool8)0>::generic_iterator
                                  ((generic_iterator<(__bool8)0> *)&local_4b4,(__bool8 *)&local_4b8)
                        ;
                        lVar33 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        uVar4 = (((ulonglong)local_4b4 - (lVar33 + 4) |
                                 (lVar33 + 4) - (ulonglong)local_4b4) << 0x20) >> 0x3f;
                      }
                      if ((uVar4 & 0xff) == 0) {
                        fVar1 = 1.0;
                      }
                      else {
                        uVar10 = uVar10 + 1;
                        iVar18 = (**(code **)(*(int *)this_02 + 0xe4))(param_2);
                        fVar1 = *(float *)(iVar18 + 8);
                      }
                      dVar42 = (double)(float)(dVar36 * (double)(fVar1 * *(float *)(iVar8 + (int)
                                                  lVar7) * (*(float *)((int)lVar7 +
                                                                      *(int *)(iVar9 + 8)) +
                                                           *(float *)((int)uVar34 + 0x14) +
                                                           *(float *)(iVar12 + *(int *)(iVar31 + 8))
                                                           )) + dVar42);
                      piVar13 = (int *)(**(code **)(*(int *)piVar14[8] + 0x78))
                                                 ((int *)piVar14[8],uVar3 - 0x4e4);
                      if (piVar13 == (int *)0x0) {
                        uVar26 = 0xffffffff;
                      }
                      else {
                        uVar26 = (**(code **)(*piVar13 + 0x58))(piVar13,uVar5);
                      }
                      uVar34 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                         ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                          *informationManager,uVar26);
                    }
                    dVar35 = (double)(float)((double)(float)(local_170 * dVar49) / dVar35);
                    dVar49 = dVar40;
                    if (dVar40 < dVar35) {
                      dVar49 = dVar35;
                    }
                    if (dVar44 < dVar49) {
                      dVar49 = dVar44;
                    }
                    in_f28 = (double)(float)(dVar42 * (double)(float)(local_208 *
                                                                     (double)(float)(in_f18 * (
                                                  double)(float)(local_200 *
                                                                (double)(float)(dVar50 * (double)(
                                                  float)(dVar44 - dVar49))))));
                    uVar26 = BotMain::getHarmlessThrsh(this_02);
                    uStack_23c = uVar26 ^ 0x80000000;
                    if (dVar37 <= (double)(float)((double)(CONCAT44(local_240,uVar26) ^ 0x80000000)
                                                 - dVar47)) {
                      in_f28 = (double)(float)(in_f28 * local_168);
                    }
                    if (((piVar14[4] & 8U) != 0) && (local_220 < in_f28)) {
                      local_f4 = local_e8;
                      local_110 = **(uint **)(local_4e8 + 8);
                      local_220 = in_f28;
                    }
                  }
                }
                else {
                  if (uVar34 == 0xffffffffffffffdc) {
                    piVar13 = (int *)0x0;
                  }
                  else {
                    piVar13 = (int *)piVar14[9];
                  }
                  uVar4 = (**(code **)(*piVar13 + 0x40))();
                  uVar34 = (**(code **)(*(int *)this_02 + 0x74))(param_2,this[4]);
                  if ((uVar34 & 0xff) != 0) {
                    uVar34 = (**(code **)(*(int *)this_02 + 0x70))(param_2);
                  }
                  if ((uVar34 & 0xff) != 0) {
                    puVar23 = (uint *)(**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                    uVar34 = (ulonglong)((*puVar23 << (int)LZCOUNT(*puVar23 ^ uVar10)) >> 0x1f);
                  }
                  if ((uVar34 & 0xff) != 0) {
                    iVar12 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                    local_4c4 = *(undefined4 *)(iVar12 + 8);
                    local_4c8 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                    local_4c8 = local_4c8 + 4;
                    while ((cVar27 = std::operator!=(uVar3 - 0x4c4,uVar3 - 0x4c8), cVar27 != '\0' &&
                           (puVar23 = (uint *)std::
                                              __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                              ::generic_iterator<(__bool8)0>::operator*
                                                        ((generic_iterator<(__bool8)0> *)&local_4c4)
                           , *puVar17 != *puVar23))) {
                      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                      generic_iterator<(__bool8)0>::operator++
                                ((generic_iterator<(__bool8)0> *)&local_4c4);
                    }
                    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                    generic_iterator<(__bool8)0>::generic_iterator
                              ((generic_iterator<(__bool8)0> *)&local_4c0,(__bool8 *)&local_4c4);
                    lVar7 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                    uVar34 = (((ulonglong)local_4c0 - (lVar7 + 4) |
                              (lVar7 + 4) - (ulonglong)local_4c0) << 0x20) >> 0x3f;
                  }
                  if ((uVar34 & 0xff) == 0) {
                    fVar1 = 1.0;
                  }
                  else {
                    uVar10 = uVar10 + 1;
                    iVar12 = (**(code **)(*(int *)this_02 + 0xe4))(param_2);
                    fVar1 = *(float *)(iVar12 + 8);
                  }
                  iVar12 = (int)((uVar4 & 0xffffffff) << 2);
                  dVar35 = (double)(float)((double)(float)(local_170 * dVar49) / dVar35);
                  dVar49 = dVar40;
                  if (dVar40 < dVar35) {
                    dVar49 = dVar35;
                  }
                  if (local_178 < dVar49) {
                    dVar49 = local_178;
                  }
                  in_f28 = (double)((float)(dVar36 * (double)(fVar1 * *(float *)(iVar8 + iVar12) *
                                                                      (float)piVar14[5] *
                                                                      *(float *)(*(int *)(iVar9 + 8)
                                                                                + iVar12)) + in_f28)
                                   * (float)(local_208 *
                                            (double)(float)(in_f18 * (double)(float)(local_200 *
                                                                                    (double)(float)(
                                                  dVar50 * (double)(float)(dVar44 - dVar49))))));
                  if (local_220 < in_f28) {
                    local_f4 = local_e8;
                    local_110 = **(uint **)(local_4e8 + 8);
                    local_220 = in_f28;
                  }
                }
              }
              else if ((param_6 & 0xffffffff) != 0) {
                iVar18 = (**(code **)(*piVar14 + 0x1c))(uVar34);
                dVar36 = (double)*(float *)(iVar18 + 8);
                pfVar11 = (float *)(**(code **)(*piVar14 + 0x1c))(uVar34);
                dVar42 = (double)*pfVar11;
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_470);
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                          (aBStack_470,(float)dVar42,(float)dVar36);
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_478);
                pfVar11 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                   operator[](aBStack_470,1);
                dVar36 = (double)*pfVar11;
                pfVar11 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                   operator[](aBStack_470,0);
                ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                          (aBStack_478,*pfVar11,(float)dVar36);
                iVar18 = (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))
                                   (*(int **)(piVar13[1] + 0x20),2);
                cVar27 = (**(code **)(*local_dc + 0x78))
                                   (local_dc,*(undefined4 *)(*(int *)(iVar18 + 0x14) + 4),
                                    uVar3 - 0x478);
                if (cVar27 == '\0') goto LAB_006cad40;
              }
            }
          }
        }
      }
LAB_006cb304:
      local_4e8 = *(int *)(local_4e8 + 4);
    }
    cVar27 = (**(code **)(*local_fc + 0x2c))();
    if (cVar27 == '\0') {
      std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
      __vec_constructor(a_Stack_3c8);
      (**(code **)(*local_e0 + 0x28))(0x408a900000000000,local_e0,uVar3 - 0x3c8,param_2);
      local_484 = std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
                  begin(a_Stack_3c8);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__pointer2iterator(&local_4ac);
      dVar44 = 1.0;
      dVar41 = 0.0;
      dVar46 = 0.5;
      local_128 = 0.10000000149011612;
      dVar47 = 4503601774854144.0;
      local_120 = 0.75;
      local_140 = 5.0;
      local_150 = 15.0;
      dVar48 = 10.0;
      local_148 = 0.8999999761581421;
      dVar50 = 1.5;
      local_138 = 0.25;
      dVar49 = 2.0;
      local_130 = 0.8899999856948853;
      dVar45 = 1.1920928955078125e-07;
      local_158 = 30.0;
      local_160 = 20.0;
      dVar40 = dVar41;
      puVar17 = local_4ac;
      while( true ) {
        local_480 = std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
                    end(a_Stack_3c8);
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__pointer2iterator(local_49c);
        if (puVar17 == local_49c[0]) break;
        uVar28 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                           ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                            *puVar17);
        if (uVar28 != 0) {
          piVar14 = (int *)uVar28;
          iVar18 = (**(code **)(*piVar14 + 0x30))();
          if (iVar31 != iVar18) {
            if (uVar28 == 0xffffffffffffffdc) {
              piVar25 = (int *)0x0;
            }
            else {
              piVar25 = (int *)piVar14[9];
            }
            if (((((piVar25 != (int *)0x0) && (uVar26 = piVar14[1], (uVar26 & 0x40000) == 0)) &&
                 ((uVar26 & 0x200000) == 0)) &&
                (((uVar26 & 0x1000000) == 0 &&
                 (dVar35 = (double)(**(code **)(*piVar25 + 0x14))(piVar25), dVar40 < dVar35)))) &&
               (pfVar11 = (float *)getBBPFeedback(this,*puVar17),
               local_160 <= (double)(float)(dVar39 - (double)*pfVar11))) {
              cVar27 = (**(code **)(*(int *)this_02 + 0x1a8))(param_2,*puVar17,uVar3 - 0x4f8);
              if (cVar27 == '\0') {
                local_1f0 = 1.0;
              }
              else {
                dVar36 = (double)(float)((double)(float)(dVar39 - (double)local_4f8) / local_158);
                dVar35 = dVar41;
                if ((dVar41 <= dVar36) && (dVar35 = dVar36, dVar44 < dVar36)) {
                  dVar35 = dVar44;
                }
                local_1f0 = -(double)(float)(dVar46 * dVar35 - dVar50);
              }
              if ((param_6 & 0xffffffff) == 0) {
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_3bc);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_3bc,0.0,0.0,0.0);
                piVar15 = *(int **)(*(int *)(local_100 + 4) + 0x20);
                pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
                AIObjectControlInfo::getCameraBasePos(pAVar19,aBStack_3bc);
                pfVar11 = (float *)(**(code **)(*piVar14 + 0x1c))(uVar28);
                ref2::VectorTraits3<float>::getVectorTo(afStack_2a8,(float *)aBStack_3bc,pfVar11);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_308,
                           afStack_2a8);
                local_3b0 = local_308;
                local_3ac = local_304;
                local_3a8 = local_300;
                dVar35 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_3b0);
                dVar36 = (double)ref2::abs((float)(dVar35 - dVar44));
                if (dVar45 <= dVar36) {
                  dVar36 = (double)ref2::abs((float)dVar35);
                  if (dVar45 <= dVar36) {
                    dVar35 = (double)ref2::sqrt((float)dVar35);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,
                               (float)(dVar44 / dVar35));
                  }
                  else {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b0,0.0
                               ,0.0,0.0);
                  }
                }
                piVar15 = *(int **)(*(int *)(local_100 + 4) + 0x20);
                pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar15 + 0x98))(piVar15,5);
                cVar27 = AIObjectControlInfo::validateCameraDirectionYaw(pAVar19,(Vec3 *)&local_3b0)
                ;
                if (cVar27 == '\0') goto LAB_006cc130;
              }
              if (uVar28 == 0xffffffffffffffdc) {
                piVar15 = (int *)0x0;
              }
              else {
                piVar15 = (int *)piVar14[0xb];
              }
              if (piVar15 == (int *)0x0) {
                pfVar11 = (float *)(**(code **)(*piVar14 + 0x1c))(uVar28);
                local_3a4 = *pfVar11;
                local_3a0 = pfVar11[1];
                local_39c = pfVar11[2];
              }
              else {
                (**(code **)(*piVar15 + 0x28))(piVar15,uVar3 - 0x3a4);
              }
              ref2::VectorTraits3<float>::getVectorTo(afStack_29c,&local_458,&local_3a4);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2fc,
                         afStack_29c);
              local_398 = local_2fc;
              local_394 = local_2f8;
              local_390 = local_2f4;
              dVar35 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)&local_398);
              dVar35 = (double)ref2::sqrt((float)dVar35);
              if (dVar35 < dVar46) {
                dVar35 = dVar46;
              }
              fVar1 = (float)(dVar44 / dVar35);
              local_398 = local_398 * fVar1;
              local_394 = local_394 * fVar1;
              local_390 = local_390 * fVar1;
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_398);
              dVar36 = 0.0;
              local_e4 = -1;
              dVar42 = dVar36;
              piVar20 = (int *)(**(code **)(*local_fc + 0x20))();
              lVar33 = uVar3 - 0x260;
              lVar7 = 0;
              for (uVar34 = 0; (uVar34 & 0xffffffff) < (ulonglong)(uint)piVar20[1];
                  uVar34 = uVar34 + 1) {
                piVar2 = *(int **)(*piVar20 + (int)lVar7);
                pfVar11 = (float *)lVar33;
                if (piVar2 == (int *)0x0) {
                  *pfVar11 = (float)dVar40;
                }
                else {
                  iVar18 = (**(code **)(*piVar25 + 0x40))(piVar25);
                  uVar26 = *(uint *)(*(int *)(piVar2[3] + 0x3c) + iVar18 * 4);
                  uStack_234 = uVar26 ^ 0x80000000;
                  dVar37 = (double)(float)((double)(CONCAT44(local_238,uVar26) ^ 0x80000000) -
                                          dVar47);
                  uVar26 = (**(code **)(*piVar2 + 0x28))(piVar2);
                  if (uVar26 == 0xffffffff) {
                    uVar26 = 0x10000;
                  }
                  if ((int)uVar26 < 1) {
                    *pfVar11 = (float)dVar40;
                  }
                  else {
                    uStack_23c = uVar26 ^ 0x80000000;
                    *pfVar11 = (float)(dVar37 / (double)(float)(dVar44 + (double)(float)(dVar48 / (
                                                  double)(float)((double)(CONCAT44(local_240,uVar26)
                                                                         ^ 0x80000000) - dVar47))));
                  }
                  if (dVar42 < (double)*pfVar11) {
                    dVar42 = (double)*pfVar11;
                    local_e4 = (int)uVar34;
                  }
                  if (dVar36 < (double)*(float *)(piVar2[3] + 0x1c)) {
                    dVar36 = (double)*(float *)(piVar2[3] + 0x1c);
                  }
                }
                lVar33 = lVar33 + 4;
                lVar7 = lVar7 + 4;
              }
              if (dVar40 != dVar42) {
                lVar7 = (uVar3 - 0x260) + (uVar34 & 0x3fffffff) * 4;
                uVar4 = 8 - uVar34;
                if ((int)uVar34 < 8) {
                  uVar34 = (uVar4 << 0x20) >> 0x23;
                  if (uVar34 != 0) {
                    do {
                      pfVar11 = (float *)lVar7;
                      *pfVar11 = (float)dVar40;
                      pfVar11[1] = (float)dVar40;
                      pfVar11[2] = (float)dVar40;
                      pfVar11[3] = (float)dVar40;
                      pfVar11[4] = (float)dVar40;
                      pfVar11[5] = (float)dVar40;
                      pfVar11[6] = (float)dVar40;
                      pfVar11[7] = (float)dVar40;
                      lVar7 = lVar7 + 0x20;
                      uVar34 = uVar34 - 1;
                    } while (uVar34 != 0);
                    uVar4 = uVar4 & 7;
                    if (uVar4 == 0) goto LAB_006cb914;
                  }
                  do {
                    *(float *)lVar7 = (float)dVar40;
                    lVar7 = lVar7 + 4;
                    uVar4 = uVar4 - 1;
                  } while (uVar4 != 0);
                }
LAB_006cb914:
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_38c);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_38c,0.0,0.0
                           ,0.0);
                if (piVar15 != (int *)0x0) {
                  puVar21 = (undefined4 *)(**(code **)(*piVar15 + 0x14))(piVar15);
                  local_38c = *puVar21;
                  local_388 = puVar21[1];
                  local_384 = puVar21[2];
                }
                dVar37 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_38c);
                dVar37 = (double)ref2::sqrt((float)dVar37);
                uVar34 = 0;
                if (((param_5[1] & 0x10U) == 0) && ((piVar14[1] & 0x10U) != 0)) {
                  cVar27 = (**(code **)(*local_fc + 0x2c))();
                  if (cVar27 == '\0') {
                    if (((double)(float)(dVar46 * dVar36) < dVar35) || (local_150 < dVar37)) {
                      uVar34 = 1;
                      local_1f8 = 0.0;
                    }
                  }
                  else if (dVar35 < (double)(float)(local_148 * dVar36)) {
                    uVar34 = 1;
                    local_1f8 = 1.0;
                  }
                }
                if ((uVar34 & 0xff) == 0) {
                  if ((piVar15 == (int *)0x0) || (dVar35 <= dVar36)) {
                    if (piVar15 == (int *)0x0) {
                      local_1f8 = 1.0;
                    }
                    else {
                      pBVar22 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                (**(code **)(*piVar15 + 0x14))(piVar15);
                      dVar37 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       getMagnitudeSqr(pBVar22);
                      dVar37 = (double)ref2::sqrt((float)dVar37);
                      local_1f8 = (double)(float)(dVar44 / (double)(float)(dVar46 * dVar37 + dVar44)
                                                 );
                    }
                  }
                  else {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_380);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_380,0.0
                               ,0.0,0.0);
                    if ((param_6 & 0xffffffff) == 0) {
                      dVar37 = 0.0;
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2f0);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2f0,
                                 0.0,0.0,0.0);
                      local_380 = local_2f0;
                      local_37c = local_2ec;
                      local_378 = local_2e8;
                    }
                    else {
                      iVar18 = (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))
                                         (*(int **)(piVar13[1] + 0x20),2);
                      dVar37 = (double)*(float *)(*(int *)(iVar18 + 0x14) + 8);
                      pfVar11 = (float *)(**(code **)(*piVar13 + 0x14))(param_6);
                      local_380 = *pfVar11;
                      local_37c = pfVar11[1];
                      local_378 = pfVar11[2];
                    }
                    iVar18 = (**(code **)(**(int **)(piVar15[1] + 0x20) + 0x98))
                                       (*(int **)(piVar15[1] + 0x20),2);
                    if ((double)(float)((double)*(float *)(*(int *)(iVar18 + 0x14) + 8) - dVar37) <=
                        local_140) {
                      local_1f8 = 0.25;
                    }
                    else {
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                (aBStack_2e4);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                                (aBStack_2e4,0.0,1.0,0.0);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                (aBStack_290,(BaseVector3 *)aBStack_2e4);
                      pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         cross(aBStack_2e4,(BaseVector3 *)aBStack_290,
                                               (BaseVector3 *)&local_398);
                      local_374 = *pfVar11;
                      local_370 = pfVar11[1];
                      local_36c = pfVar11[2];
                      pBVar22 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                (**(code **)(*piVar15 + 0x14))(piVar15);
                      dVar37 = (double)((local_390 * *(float *)(pBVar22 + 8) +
                                        local_398 * *(float *)pBVar22 +
                                        local_394 * *(float *)(pBVar22 + 4)) -
                                       (local_390 * local_378 +
                                       local_398 * local_380 + local_394 * local_37c));
                      if (dVar37 < dVar40) {
                        dVar37 = dVar40;
                      }
                      dVar43 = (double)((local_36c * *(float *)(pBVar22 + 8) +
                                        local_374 * *(float *)pBVar22 +
                                        local_370 * *(float *)(pBVar22 + 4)) -
                                       (local_36c * local_378 +
                                       local_374 * local_380 + local_370 * local_37c));
                      if (dVar43 < dVar40) {
                        dVar43 = dVar40;
                      }
                      dVar38 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       getMagnitudeSqr(pBVar22);
                      dVar38 = (double)ref2::sqrt((float)dVar38);
                      local_1f8 = (double)(float)(local_138 /
                                                 (double)(float)(dVar46 * dVar38 +
                                                                (double)(float)(dVar49 * dVar43 +
                                                                               (double)(float)(
                                                  dVar49 * dVar37 + dVar44))));
                    }
                  }
                }
                if (dVar35 <= (double)(float)(local_130 * dVar36)) {
LAB_006cbd44:
                  dVar37 = local_218;
                  if (((param_6 & 0xffffffff) != 0) && (local_104 != (AIStrategicArea *)0x0)) {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_2d8);
                    pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_3a4,2);
                    dVar38 = (double)*pfVar11;
                    pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_3a4,1);
                    dVar43 = (double)*pfVar11;
                    pfVar11 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       operator[]((
                                                  BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_3a4,0);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              (aBStack_2d8,*pfVar11,(float)dVar43,(float)dVar38);
                    cVar27 = AIStrategicArea::isInside(local_104,aBStack_2d8);
                    if (cVar27 == '\0') {
                      dVar37 = (double)(float)(dVar37 * local_120);
                    }
                  }
                  if (((piVar14[4] & 8U) != 0) &&
                     (cVar27 = vehicleOccupied(*puVar17,iVar31), cVar27 != '\0')) {
                    dVar38 = 0.0;
                    uVar26 = *puVar17;
                    dVar43 = dVar38;
                    local_4e0 = (**(code **)(*(int *)piVar14[8] + 0x88))();
                    if (uVar28 == 0xffffffffffffffdc) {
                      piVar25 = (int *)0x0;
                    }
                    else {
                      piVar25 = (int *)piVar14[9];
                    }
                    uVar34 = (**(code **)(*piVar25 + 0x40))();
                    lVar7 = (uVar34 & 0x3fffffff) << 2;
                    while ((uVar28 & 0xffffffff) != 0) {
                      if (uVar28 == 0xffffffffffffffdc) {
                        iVar18 = 0;
                      }
                      else {
                        iVar18 = *(int *)((int)uVar28 + 0x30);
                      }
                      dVar38 = (double)(float)(dVar38 + (double)*(float *)(iVar12 + *(int *)(iVar18 
                                                  + 8)));
                      uVar34 = (**(code **)(*(int *)this_02 + 0x74))(param_2,this[4]);
                      if ((uVar34 & 0xff) != 0) {
                        uVar34 = (**(code **)(*(int *)this_02 + 0x70))(param_2);
                      }
                      if ((uVar34 & 0xff) != 0) {
                        puVar23 = (uint *)(**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        uVar34 = (ulonglong)((*puVar23 << (int)LZCOUNT(*puVar23 ^ uVar10)) >> 0x1f);
                      }
                      if ((uVar34 & 0xff) != 0) {
                        iVar24 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        local_4a4 = *(undefined4 *)(iVar24 + 8);
                        local_4a8 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        local_4a8 = local_4a8 + 4;
                        while ((cVar27 = std::operator!=(uVar3 - 0x4a4,uVar3 - 0x4a8),
                               cVar27 != '\0' &&
                               (puVar23 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4a4), uVar26 != *puVar23))) {
                          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                          generic_iterator<(__bool8)0>::operator++
                                    ((generic_iterator<(__bool8)0> *)&local_4a4);
                        }
                        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                        generic_iterator<(__bool8)0>::generic_iterator
                                  ((generic_iterator<(__bool8)0> *)&local_4a0,(__bool8 *)&local_4a4)
                        ;
                        lVar33 = (**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]);
                        uVar34 = (((ulonglong)local_4a0 - (lVar33 + 4) |
                                  (lVar33 + 4) - (ulonglong)local_4a0) << 0x20) >> 0x3f;
                      }
                      if ((uVar34 & 0xff) == 0) {
                        fVar1 = 1.0;
                      }
                      else {
                        uVar10 = uVar10 + 1;
                        iVar24 = (**(code **)(*(int *)this_02 + 0xe4))(param_2);
                        fVar1 = *(float *)(iVar24 + 8);
                      }
                      dVar43 = (double)(float)(dVar37 * (double)(fVar1 * *(float *)(iVar8 + (int)
                                                  lVar7) * (*(float *)((int)lVar7 +
                                                                      *(int *)(iVar9 + 8)) +
                                                           *(float *)((int)uVar28 + 0x14) +
                                                           *(float *)(iVar12 + *(int *)(iVar18 + 8))
                                                           )) + dVar43);
                      piVar25 = (int *)(**(code **)(*(int *)piVar14[8] + 0x78))
                                                 ((int *)piVar14[8],uVar3 - 0x4e0);
                      if (piVar25 == (int *)0x0) {
                        uVar26 = 0xffffffff;
                      }
                      else {
                        uVar26 = (**(code **)(*piVar25 + 0x58))(piVar25,uVar5);
                      }
                      uVar28 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                         ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                          *informationManager,uVar26);
                    }
                    dVar36 = (double)(float)(dVar35 / (double)(float)(dVar50 * dVar36));
                    dVar35 = local_128;
                    if (local_128 < dVar36) {
                      dVar35 = dVar36;
                    }
                    if (dVar44 < dVar35) {
                      dVar35 = dVar44;
                    }
                    dVar35 = (double)(float)(dVar43 * (double)(float)(local_120 *
                                                                     (double)(float)(local_1f0 *
                                                                                    (double)(float)(
                                                  local_1f8 *
                                                  (double)(float)(dVar42 * (double)(float)(dVar44 - 
                                                  dVar35))))));
                    uVar26 = BotMain::getHarmlessThrsh(this_02);
                    uStack_234 = uVar26 ^ 0x80000000;
                    if (dVar38 <= (double)(float)((double)(CONCAT44(local_238,uVar26) ^ 0x80000000)
                                                 - dVar47)) {
                      if (local_220 < dVar35) {
                        local_110 = *puVar17;
                        local_f4 = local_e4;
                        local_114 = 1;
                        local_220 = dVar35;
                      }
                    }
                    else {
                      uVar26 = *puVar17;
                      if (local_10c == uVar26) {
                        local_108 = 1;
                        local_210 = dVar35;
                      }
                      if (local_228 < dVar35) {
                        local_228 = dVar35;
                        iVar18 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
                        local_f8 = local_e4;
                        *(uint *)(*(int *)(this + 8) + iVar18 * 4) = uVar26;
                        local_118 = 1;
                      }
                    }
                  }
                }
                else if ((param_6 & 0xffffffff) != 0) {
                  iVar18 = (**(code **)(*piVar14 + 0x1c))(uVar28);
                  dVar37 = (double)*(float *)(iVar18 + 8);
                  pfVar11 = (float *)(**(code **)(*piVar14 + 0x1c))(uVar28);
                  dVar43 = (double)*pfVar11;
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                            (aBStack_460);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                            (aBStack_460,(float)dVar43,(float)dVar37);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                            (aBStack_468);
                  pfVar11 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                     operator[](aBStack_460,1);
                  dVar37 = (double)*pfVar11;
                  pfVar11 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                     operator[](aBStack_460,0);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                            (aBStack_468,*pfVar11,(float)dVar37);
                  iVar18 = (**(code **)(**(int **)(piVar13[1] + 0x20) + 0x98))
                                     (*(int **)(piVar13[1] + 0x20),2);
                  cVar27 = (**(code **)(*local_dc + 0x78))
                                     (local_dc,*(undefined4 *)(*(int *)(iVar18 + 0x14) + 4),
                                      uVar3 - 0x468);
                  if (cVar27 == '\0') goto LAB_006cbd44;
                }
              }
            }
          }
        }
LAB_006cc130:
        puVar17 = puVar17 + 1;
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_3c8);
    }
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    uVar5 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    dVar39 = (double)AIRadio::getMessageStrength(_pAVar51,0x25,uVar5);
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar40 = (double)(float)(dVar39 + 1.0);
    uVar5 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    dVar39 = (double)AIRadio::getMessageStrength(_pAVar51,0x2b,uVar5);
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar40 = (double)(float)(dVar40 * (double)(float)(dVar39 + 1.0));
    uVar5 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
    dVar39 = (double)AIRadio::getMessageStrength(_pAVar51,0x26,uVar5);
    dVar39 = (double)(float)(dVar40 * (double)(float)(1.0 - dVar39));
    if (local_228 <= 0.0) {
      uVar30 = (undefined1)((ulonglong)(LZCOUNT(local_108 & 0xff) << 0x20) >> 0x25);
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar8) = uVar30;
      if (local_220 <= 0.0) {
        (**(code **)(*(int *)this_02 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar39 = 0.0;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) = (float)dVar39;
        uVar29 = 0xffffffff;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 8) + iVar8 * 4) = uVar29;
        dVar39 = 0.0;
      }
      else {
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar8 * 4) = local_110;
        (**(code **)(*(int *)this + 0x38))(this,param_2,local_f4,0,0,local_114 & 0xff);
        dVar40 = (double)DecleiningSlopeCurve::calculate((float)(local_220 + 0.0) * 2.0);
        dVar39 = (double)(float)((double)(float)(dVar39 * local_220) * dVar40);
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) = (float)dVar39;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        (**(code **)(*(int *)this_02 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4),param_2);
        cVar27 = (**(code **)(*(int *)this_02 + 0x74))(param_2,this[4]);
        if (((cVar27 != '\0') &&
            (cVar27 = (**(code **)(*(int *)this_02 + 0x70))(param_2), cVar27 != '\0')) &&
           (piVar13 = (int *)(**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]), *piVar13 == 0))
        {
          iVar8 = (**(code **)(*(int *)this_02 + 0xe4))(param_2);
          dVar39 = (double)*(float *)(iVar8 + 8);
          iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
          *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) =
               (float)((double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4) * dVar39);
        }
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        dVar39 = (double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4);
      }
    }
    else {
      if (((local_108 & 0xff) == 0) ||
         ((double)(float)(local_210 * 1.2000000476837158) <= local_228)) {
        (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        local_108 = 0;
        local_f8 = *(int *)(*(int *)(this + 0x30) + iVar8 * 4);
      }
      else {
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar8 * 4) = local_10c;
        iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 0x30) + iVar8 * 4) = local_ec;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_2,local_f8,0,0,local_118 & 0xff);
      cVar27 = (**(code **)(*(int *)this_02 + 0x74))(param_2,this[4]);
      if (((cVar27 != '\0') &&
          (cVar27 = (**(code **)(*(int *)this_02 + 0x70))(param_2), cVar27 != '\0')) &&
         (piVar13 = (int *)(**(code **)(*(int *)this_02 + 0x50))(param_2,this[4]), *piVar13 == 0)) {
        iVar8 = (**(code **)(*(int *)this_02 + 0xe4))(param_2);
        local_228 = (double)(float)(local_228 * (double)*(float *)(iVar8 + 8));
      }
      uVar30 = (undefined1)((ulonglong)(LZCOUNT(local_108 & 0xff) << 0x20) >> 0x25);
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar8) = uVar30;
      dVar40 = (double)DecleiningSlopeCurve::calculate((float)(local_228 * 2.0));
      dVar39 = (double)(float)((double)(float)(dVar39 * local_230) * dVar40);
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar8 * 4) = (float)dVar39;
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      (**(code **)(*(int *)this_02 + 0x164))
                ((double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4),param_2);
      iVar8 = (**(code **)(*(int *)this_02 + 0xe0))(param_2);
      dVar39 = (double)*(float *)(*(int *)(this + 0x1c) + iVar8 * 4);
    }
  }
  FUN_007a44e8(dVar39);
  return;
}


