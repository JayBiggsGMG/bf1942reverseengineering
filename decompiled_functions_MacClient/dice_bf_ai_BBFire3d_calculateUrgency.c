/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire3d::calculateUrgency
 * Entry: 006c3684
 * Naming: semantic
 */


/* dice::bf::ai::BBFire3d::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBFire3d::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  BBFire3d *this;
  char cVar28;
  int iVar11;
  uint uVar12;
  ulonglong uVar7;
  float *pfVar13;
  undefined8 uVar8;
  int iVar14;
  undefined8 uVar9;
  int *piVar15;
  AIStrategicObjectManager *this_00;
  longlong lVar10;
  AIPlayer *this_01;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_02;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar25;
  uint *puVar26;
  int iVar27;
  BotMain *this_03;
  AIRadio *pAVar51;
  undefined1 uVar30;
  undefined4 uVar29;
  int *piVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  double dVar35;
  double extraout_f1;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double in_f19;
  double in_f23;
  double in_f25;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  uint local_520;
  uint local_51c;
  uint local_518;
  uint local_514;
  float local_510;
  __tree_node_base *local_50c;
  __tree_node_base *local_508;
  int local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  __tree_node_base *local_4f4;
  __tree_node_base *local_4f0;
  int local_4ec;
  undefined4 local_4e8;
  int local_4e4;
  int local_4e0;
  int local_4dc;
  undefined4 local_4d8;
  uint local_4d4;
  int local_4d0;
  undefined4 local_4cc;
  uint local_4c8;
  int local_4c4;
  uint *local_4c0;
  int local_4bc;
  undefined4 local_4b8;
  uint local_4b4;
  int local_4b0;
  undefined4 local_4ac;
  uint local_4a8;
  int local_4a4;
  undefined4 local_4a0;
  uint local_49c;
  uint *local_498 [4];
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_478 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_470 [8];
  float local_468;
  float local_464;
  float local_460;
  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
  a_Stack_45c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_450 [12];
  float local_444;
  float local_440;
  float local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_414 [12];
  float local_408;
  float local_404;
  float local_400;
  __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
  a_Stack_3fc [12];
  BaseVector3 aBStack_3f0 [12];
  __vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1> a_Stack_3e4 [12];
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_39c [12];
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_378 [12];
  float local_36c;
  float local_368;
  float local_364;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_360 [12];
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_33c [12];
  float afStack_330 [3];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_324 [12];
  float afStack_318 [3];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_30c [76];
  undefined4 local_2c0;
  uint uStack_2bc;
  undefined4 local_2b8;
  uint uStack_2b4;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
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
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  int *local_110;
  int *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  AIStrategicArea *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int local_e8;
  uint local_e4;
  
  uVar4 = ZEXT48(&stack0x00000000);
  this = (BBFire3d *)FUN_007a4494();
  local_2c0 = 0x43300000;
  local_2b8 = 0x43300000;
  this_03 = (BotMain *)param_2;
  local_2b0 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    cVar28 = (**(code **)(**(int **)(this + 0xc) + 4))();
    if (cVar28 == '\0') {
      uVar30 = 0;
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      dVar41 = 0.0;
      *(undefined1 *)(*(int *)(this + 0x24) + iVar11) = uVar30;
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) = (float)dVar41;
    }
    else {
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      iVar11 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                         ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                          *(uint *)(*(int *)(this + 8) + iVar11 * 4));
      if (iVar11 == 0) {
        uVar30 = 1;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar11) = uVar30;
        (**(code **)(*(int *)this_03 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar41 = 0.0;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) = (float)dVar41;
      }
      else {
        uVar30 = 0;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar11) = uVar30;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        (**(code **)(*(int *)this_03 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4),param_2);
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        dVar41 = (double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4);
      }
    }
  }
  else {
    dVar41 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_f4 = IAIEnvironment::instance;
    if (60.0 < (float)(dVar41 - (double)*(float *)(this + 0x34))) {
      std::
      __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::begin();
      __ZNSt18__map_do_transformIjPN4dice2bf2ai8BBFire3d11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKNSt14__tree_deleterIS8_IS9_mESt20__base_value_compareIjmS7_ESaISQ_EE18__generic_iteratorILu7__bool80EEE
                (uVar4 - 0x50c,uVar4 - 0x494);
      while( true ) {
        std::
        __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
        ::end();
        __ZNSt18__map_do_transformIjPN4dice2bf2ai8BBFire3d11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKNSt14__tree_deleterIS8_IS9_mESt20__base_value_compareIjmS7_ESaISQ_EE18__generic_iteratorILu7__bool80EEE
                  (uVar4 - 0x4f0,uVar4 - 0x48c);
        if (local_50c == local_4f0) break;
        iVar11 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                           ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                            *(uint *)(local_50c + 0xc));
        if (iVar11 == 0) {
          operator_delete(*(void **)(local_50c + 0x10));
          local_508 = local_50c;
          __ZNSt18__map_do_transformIjPN4dice2bf2ai8BBFire3d11BBPFeedbackESt4lessIjESaISt4pairIKjS5_EELu7__bool81EE18__generic_iteratorILu7__bool80EEC1ERKSO_
                    (uVar4 - 0x4f8,uVar4 - 0x508);
          std::
          __map_do_transform<unsigned_int,dice::bf::ai::BBFire3d::BBPFeedback*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>,(__bool8)1>
          ::__generic_iterator<(__bool8)0>::operator++((__generic_iterator<(__bool8)0> *)&local_508)
          ;
          local_4f4 = local_50c;
          __ZNSt14__tree_deleterISt4pairIKjmESt20__base_value_compareIjmSt4lessIjEESaIS2_EE18__generic_iteratorILu7__bool80EEC1ERKSK_
                    (uVar4 - 0x490,uVar4 - 0x4f4);
          std::
          __tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase((__tree<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                   *)(this + 0x38),uVar4 - 0x490);
          local_50c = local_508;
        }
        else {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_50c);
        }
      }
      *(float *)(this + 0x34) = (float)dVar41;
    }
    uVar12 = (**(code **)(*(int *)this_03 + 0xd0))(param_2);
    uVar7 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                      ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar12);
    local_f0 = (int *)uVar7;
    if (uVar7 == 0xffffffffffffffdc) {
      iVar11 = 0;
    }
    else {
      iVar11 = local_f0[0xc];
    }
    if ((uVar7 & 0xffffffff) == 0xffffffffffffffdc) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)local_f0[9];
    }
    if ((uVar7 & 0xffffffff) == 0xffffffffffffffdc) {
      local_110 = (int *)0x0;
    }
    else {
      local_110 = (int *)local_f0[0xd];
    }
    if ((uVar7 & 0xffffffff) == 0xffffffffffffffdc) {
      local_10c = (int *)0x0;
    }
    else {
      local_10c = (int *)local_f0[0xb];
    }
    uVar7 = (**(code **)(*piVar15 + 0x40))();
    pfVar13 = (float *)(**(code **)(*local_f0 + 0x1c))();
    local_468 = *pfVar13;
    local_464 = pfVar13[1];
    local_120 = 0xffffffff;
    dVar35 = 0.0;
    local_11c = 0xffffffff;
    uVar12 = 0;
    local_108 = 0xffffffff;
    local_460 = pfVar13[2];
    local_298 = 0.0;
    local_104 = 0xffffffff;
    local_2a8 = 0.0;
    local_2a0 = 0.0;
    local_290 = 0.0;
    local_100 = 0xffffffff;
    uVar8 = (**(code **)(*(int *)this_03 + 0xd8))(param_2);
    iVar14 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    local_118 = *(uint *)(*(int *)(this + 8) + iVar14 * 4);
    iVar14 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    local_fc = *(undefined4 *)(*(int *)(this + 0x30) + iVar14 * 4);
    local_114 = 0;
    std::
    __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
    ::__vec_constructor(a_Stack_45c);
    local_4ec = local_f0[8];
    local_520 = local_520 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (uVar4 - 0x45c,uVar4 - 0x4ec,local_520);
    local_4e8 = 0;
    local_51c = local_51c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (uVar4 - 0x45c,uVar4 - 0x4e8,local_51c);
    local_ec = IAIPathfinding::instance;
    local_e8 = (**(code **)(*IAISettings::instance + 0x78))();
    piVar15 = IAIMain::instance;
    uVar9 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    piVar15 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,uVar8);
    iVar14 = (**(code **)(*piVar15 + 0x7c))(piVar15,uVar9);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    lVar10 = AIStrategicObjectManager::getStrategicObject(this_00,iVar14);
    local_f8 = (AIStrategicArea *)lVar10;
    if (lVar10 == 0) {
      local_280 = 1.0;
    }
    else {
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_39c);
      pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_468,2);
      dVar43 = (double)*pfVar13;
      pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_468,1);
      dVar42 = (double)*pfVar13;
      pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_468,0);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                (aBStack_39c,*pfVar13,(float)dVar42,(float)dVar43);
      cVar28 = AIStrategicArea::isInside(local_f8,aBStack_39c);
      if (cVar28 == '\0') {
        local_280 = 0.75;
      }
      else {
        local_280 = 1.0;
      }
    }
    (**(code **)(*(int *)this_03 + 0x88))(param_2);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::begin();
    __ZNSt4listIPN4dice2bf2ai3Bot13SpottedObjectESaIS5_EE16generic_iteratorILu7__bool81EEC1ENSt14__list_deleterIPKvSaISM_EE16generic_iteratorILu7__bool81EEE
              (uVar4 - 0x504,local_488);
    dVar50 = 0.0;
    local_1d8 = 3.0;
    local_1f8 = 0.0;
    dVar42 = 0.5;
    local_1e8 = 1.5;
    local_1e0 = 1.0;
    local_1d0 = 0.33000001311302185;
    dVar45 = 4503601774854144.0;
    local_200 = 0.75;
    dVar47 = 20.0;
    local_238 = 5.0;
    local_250 = 0.05000000074505806;
    dVar49 = 1.0;
    local_248 = 15.0;
    local_1f0 = 1.0;
    dVar48 = 10.0;
    local_240 = 0.8999999761581421;
    local_230 = 0.0;
    dVar43 = 2.0;
    local_220 = 0.25;
    local_228 = 0.0;
    local_218 = 0.8899999856948853;
    local_268 = 1.0;
    local_278 = 30.0;
    local_270 = 0.0;
    local_258 = 0.5;
    local_260 = 1.5;
    while( true ) {
      (**(code **)(*(int *)this_03 + 0x88))(param_2);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::end();
      __ZNSt4listIPN4dice2bf2ai3Bot13SpottedObjectESaIS5_EE16generic_iteratorILu7__bool81EEC1ENSt14__list_deleterIPKvSaISM_EE16generic_iteratorILu7__bool81EEE
                (uVar4 - 0x4c4,local_484);
      iVar16 = (int)uVar8;
      iVar14 = (int)((uVar7 & 0x3fffffff) << 2);
      if (local_504 == local_4c4) break;
      puVar17 = *(uint **)(local_504 + 8);
      uVar34 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                         ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                          *puVar17);
      if (uVar34 != 0) {
        piVar15 = (int *)uVar34;
        iVar19 = (**(code **)(*piVar15 + 0x30))();
        if (iVar16 != iVar19) {
          uVar9 = (**(code **)(*(int *)this_03 + 0xd8))(param_2);
          iVar19 = (**(code **)(*(int *)piVar15[8] + 0x8c))();
          if (iVar19 == 0) {
            uVar21 = 0xffffffff;
          }
          else {
            piVar20 = (int *)(**(code **)(*(int *)piVar15[8] + 0x8c))();
            uVar21 = (**(code **)(*piVar20 + 0x58))(piVar20,uVar9);
          }
          local_e4 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                               ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager
                                ,uVar21);
          if (uVar34 == 0xffffffffffffffdc) {
            piVar20 = (int *)0x0;
          }
          else {
            piVar20 = (int *)piVar15[9];
          }
          if (((((piVar20 != (int *)0x0) && (uVar21 = piVar15[1], (uVar21 & 0x40000) == 0)) &&
               ((uVar21 & 0x200000) == 0)) &&
              (((uVar21 & 0x1000000) == 0 &&
               (dVar36 = (double)(**(code **)(*piVar20 + 0x14))(piVar20), dVar50 < dVar36)))) &&
             (pfVar13 = (float *)getBBPFeedback(this,*puVar17),
             dVar47 <= (double)(float)(dVar41 - (double)*pfVar13))) {
            cVar28 = (**(code **)(*(int *)this_03 + 0x1a8))(param_2,*puVar17,uVar4 - 0x510);
            if (cVar28 == '\0') {
              local_288 = 1.0;
            }
            else {
              dVar37 = (double)(float)((double)(float)(dVar41 - (double)local_510) / local_278);
              dVar36 = local_270;
              if ((local_270 <= dVar37) && (dVar36 = dVar37, local_268 < dVar37)) {
                dVar36 = local_268;
              }
              local_288 = -(double)(float)(dVar42 * dVar36 - local_260);
            }
            if ((ulonglong)local_e4 == 0xffffffffffffffdc) {
              piVar31 = (int *)0x0;
            }
            else {
              piVar31 = *(int **)(local_e4 + 0x2c);
            }
            if (piVar31 == (int *)0x0) {
              pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),2);
              dVar37 = (double)*pfVar13;
              pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),1);
              dVar36 = (double)*pfVar13;
              pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                            (puVar17 + 7),0);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        (aBStack_450,*pfVar13,(float)dVar36,(float)dVar37);
            }
            else {
              (**(code **)(*piVar31 + 0x28))(piVar31,uVar4 - 0x450);
            }
            ref2::VectorTraits3<float>::getVectorTo(afStack_330,&local_468,(float *)aBStack_450);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_390,afStack_330
                      );
            local_444 = local_390;
            local_440 = local_38c;
            local_43c = local_388;
            dVar36 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                             getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                             &local_444);
            dVar36 = (double)ref2::sqrt((float)dVar36);
            if (dVar36 < local_258) {
              dVar36 = local_258;
            }
            fVar1 = (float)(dVar49 / dVar36);
            local_444 = local_444 * fVar1;
            local_440 = local_440 * fVar1;
            local_43c = local_43c * fVar1;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_444);
            dVar37 = 0.0;
            uVar33 = 0xffffffffffffffff;
            dVar46 = dVar37;
            piVar22 = (int *)(**(code **)(*local_110 + 0x20))();
            lVar10 = uVar4 - 0x300;
            iVar19 = 0;
            puVar26 = puVar17;
            for (uVar6 = 0; (uVar6 & 0xffffffff) < (ulonglong)(uint)piVar22[1]; uVar6 = uVar6 + 1) {
              piVar2 = *(int **)(*piVar22 + iVar19);
              pfVar13 = (float *)lVar10;
              if (piVar2 == (int *)0x0) {
                *pfVar13 = (float)dVar50;
              }
              else {
                iVar18 = (**(code **)(*piVar20 + 0x40))(piVar20);
                uVar21 = *(uint *)(*(int *)(piVar2[3] + 0x3c) + iVar18 * 4);
                uStack_2bc = uVar21 ^ 0x80000000;
                dVar40 = (double)(float)((double)(CONCAT44(local_2c0,uVar21) ^ 0x80000000) - dVar45)
                ;
                uVar21 = (**(code **)(*piVar2 + 0x28))(piVar2);
                if (uVar21 == 0xffffffff) {
                  uVar21 = 0x10000;
                }
                if ((int)uVar21 < 1) {
                  *pfVar13 = (float)dVar50;
                }
                else {
                  uStack_2b4 = uVar21 ^ 0x80000000;
                  *pfVar13 = (float)(dVar40 / (double)(float)(dVar49 + (double)((float)(dVar47 * (
                                                  double)((float)puVar26[0xd] - (float)puVar26[0x15]
                                                         ) + dVar48) /
                                                  (float)((double)(CONCAT44(local_2b8,uVar21) ^
                                                                  0x80000000) - dVar45))));
                }
                if (dVar46 < (double)*pfVar13) {
                  uVar33 = uVar6;
                  dVar46 = (double)*pfVar13;
                }
                if (dVar37 < (double)*(float *)(piVar2[3] + 0x1c)) {
                  dVar37 = (double)*(float *)(piVar2[3] + 0x1c);
                }
              }
              puVar26 = puVar26 + 1;
              lVar10 = lVar10 + 4;
              iVar19 = iVar19 + 4;
            }
            if (dVar50 != dVar46) {
              lVar10 = (uVar4 - 0x300) + (uVar6 & 0x3fffffff) * 4;
              uVar5 = 8 - uVar6;
              if ((int)uVar6 < 8) {
                uVar6 = (uVar5 << 0x20) >> 0x23;
                if (uVar6 != 0) {
                  do {
                    pfVar13 = (float *)lVar10;
                    *pfVar13 = (float)dVar50;
                    pfVar13[1] = (float)dVar50;
                    pfVar13[2] = (float)dVar50;
                    pfVar13[3] = (float)dVar50;
                    pfVar13[4] = (float)dVar50;
                    pfVar13[5] = (float)dVar50;
                    pfVar13[6] = (float)dVar50;
                    pfVar13[7] = (float)dVar50;
                    lVar10 = lVar10 + 0x20;
                    uVar6 = uVar6 - 1;
                  } while (uVar6 != 0);
                  uVar5 = uVar5 & 7;
                  if (uVar5 == 0) goto LAB_006c41d4;
                }
                do {
                  *(float *)lVar10 = (float)dVar50;
                  lVar10 = lVar10 + 4;
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
LAB_006c41d4:
              if (*(char *)(puVar17 + 5) == '\0') {
                fVar1 = 1.0;
              }
              else {
                fVar1 = (float)(dVar49 / (double)(float)(local_250 *
                                                         (double)(float)(dVar41 - (double)(float)
                                                  puVar17[6]) + dVar49));
              }
              dVar40 = (double)fVar1;
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_438);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_438,0.0,0.0,
                         0.0);
              if (piVar31 != (int *)0x0) {
                puVar23 = (undefined4 *)(**(code **)(*piVar31 + 0x14))(piVar31);
                local_438 = *puVar23;
                local_434 = puVar23[1];
                local_430 = puVar23[2];
              }
              dVar38 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)&local_438);
              dVar38 = (double)ref2::sqrt((float)dVar38);
              bVar3 = false;
              if (((local_f0[1] & 0x10U) == 0) && ((*(uint *)(local_e4 + 4) & 0x10) != 0)) {
                cVar28 = (**(code **)(*local_110 + 0x2c))();
                if (cVar28 == '\0') {
                  if (((double)(float)(dVar42 * dVar37) < dVar36) || (local_248 < dVar38)) {
                    in_f23 = 0.0;
                    bVar3 = true;
                  }
                }
                else if (dVar36 < (double)(float)(local_240 * dVar37)) {
                  in_f23 = 1.0;
                  bVar3 = true;
                }
              }
              if (!bVar3) {
                if ((piVar31 == (int *)0x0) || (dVar36 <= dVar37)) {
                  if (piVar31 == (int *)0x0) {
                    in_f23 = 1.0;
                  }
                  else {
                    pBVar25 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              (**(code **)(*piVar31 + 0x14))(piVar31);
                    dVar38 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     getMagnitudeSqr(pBVar25);
                    dVar38 = (double)ref2::sqrt((float)dVar38);
                    in_f23 = (double)(float)(dVar49 / (double)(float)(dVar42 * dVar38 + dVar49));
                  }
                }
                else {
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_42c);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_42c,0.0,
                             0.0,0.0);
                  if (local_10c == (int *)0x0) {
                    dVar38 = 0.0;
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_384);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_384,0.0
                               ,0.0,0.0);
                    local_42c = local_384;
                    local_428 = local_380;
                    local_424 = local_37c;
                  }
                  else {
                    iVar19 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                                       (*(int **)(local_10c[1] + 0x20),2);
                    dVar38 = (double)*(float *)(*(int *)(iVar19 + 0x14) + 8);
                    pfVar13 = (float *)(**(code **)(*local_10c + 0x14))();
                    local_42c = *pfVar13;
                    local_428 = pfVar13[1];
                    local_424 = pfVar13[2];
                  }
                  iVar19 = (**(code **)(**(int **)(piVar31[1] + 0x20) + 0x98))
                                     (*(int **)(piVar31[1] + 0x20),2);
                  if ((double)(float)((double)*(float *)(*(int *)(iVar19 + 0x14) + 8) - dVar38) <=
                      local_238) {
                    in_f23 = 0.25;
                  }
                  else {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_378);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              (aBStack_378,0.0,1.0,0.0);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              (aBStack_324,(BaseVector3 *)aBStack_378);
                    pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       cross(aBStack_378,(BaseVector3 *)aBStack_324,
                                             (BaseVector3 *)&local_444);
                    local_420 = *pfVar13;
                    local_41c = pfVar13[1];
                    local_418 = pfVar13[2];
                    pBVar25 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                              (**(code **)(*piVar31 + 0x14))(piVar31);
                    dVar38 = (double)((local_43c * *(float *)(pBVar25 + 8) +
                                      local_444 * *(float *)pBVar25 +
                                      local_440 * *(float *)(pBVar25 + 4)) -
                                     (local_43c * local_424 +
                                     local_444 * local_42c + local_440 * local_428));
                    if (dVar38 < local_230) {
                      dVar38 = local_230;
                    }
                    dVar44 = (double)((local_418 * *(float *)(pBVar25 + 8) +
                                      local_420 * *(float *)pBVar25 +
                                      local_41c * *(float *)(pBVar25 + 4)) -
                                     (local_418 * local_424 +
                                     local_420 * local_42c + local_41c * local_428));
                    if (dVar44 < local_228) {
                      dVar44 = local_228;
                    }
                    dVar39 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     getMagnitudeSqr(pBVar25);
                    dVar39 = (double)ref2::sqrt((float)dVar39);
                    in_f23 = (double)(float)(local_220 /
                                            (double)(float)(dVar42 * dVar39 +
                                                           (double)(float)(dVar43 * dVar44 +
                                                                          (double)(float)(dVar43 * 
                                                  dVar38 + dVar49))));
                  }
                }
              }
              if ((dVar36 <= (double)(float)(local_218 * dVar37)) && (local_10c == (int *)0x0)) {
                this_01 = (AIPlayer *)(**(code **)(*(int *)this_03 + 0xb4))(param_2);
                iVar19 = AIPlayer::getCameraTransformation(this_01);
                pBVar25 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar19 + 0x30);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar25,2);
                dVar44 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar25,1);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](pBVar25,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_414,*pfVar13,(float)dVar38,(float)dVar44);
                std::
                __vec_constructor<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>,(__bool8)1>
                ::__vec_constructor(a_Stack_3fc);
                local_4e4 = local_f0[8];
                local_518 = local_518 & 0xffffff;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (uVar4 - 0x3fc,uVar4 - 0x4e4,local_518);
                local_4e0 = piVar15[8];
                local_514 = local_514 & 0xffffff;
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                          (uVar4 - 0x3fc,uVar4 - 0x4e0,local_514);
                this_02 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                          (**(code **)(*piVar15 + 0x28))(uVar34);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),1);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x10,2);
                dVar44 = (double)(float)((double)*pfVar13 * dVar38);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),0);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02,2);
                dVar44 = (double)(float)((double)*pfVar13 * dVar38 + dVar44);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),2);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x20,2);
                dVar38 = (double)(float)((double)*pfVar13 * dVar38 + dVar44);
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x30,2);
                local_210 = (double)(float)((double)*pfVar13 + dVar38);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),1);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x10,1);
                dVar44 = (double)(float)((double)*pfVar13 * dVar38);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),0);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02,1);
                dVar44 = (double)(float)((double)*pfVar13 * dVar38 + dVar44);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),2);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x20,1);
                dVar38 = (double)(float)((double)*pfVar13 * dVar38 + dVar44);
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x30,1);
                local_208 = (double)(float)((double)*pfVar13 + dVar38);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),1);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x10,0);
                dVar44 = (double)(float)((double)*pfVar13 * dVar38);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),0);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02,0);
                dVar38 = (double)(float)((double)*pfVar13 * dVar38 + dVar44);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar17 + 1),2);
                dVar44 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x20,0);
                dVar38 = (double)(float)((double)*pfVar13 * dVar44 + dVar38);
                pfVar13 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](this_02 + 0x30,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_408,
                           (float)((double)*pfVar13 + dVar38),(float)local_208,(float)local_210);
                if (piVar31 != (int *)0x0) {
                  (**(code **)(*piVar31 + 0x2c))(dVar41,piVar31);
                  (**(code **)(*piVar15 + 0x1c))(uVar34);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_36c,
                             aBStack_3f0);
                  local_408 = local_408 + local_36c;
                  local_404 = local_404 + local_368;
                  local_400 = local_400 + local_364;
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_408);
                }
                uVar6 = (**(code **)(*(int *)this_03 + 0xc))(param_2);
                cVar28 = (**(code **)(*local_f4 + 0x54))
                                   (0x3fe6666660000000,local_f4,uVar4 - 0x414,uVar4 - 0x408,
                                    uVar4 - 0x3fc,((-uVar6 | uVar6) << 0x20) >> 0x3f);
                if (cVar28 != '\0') {
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                             a_Stack_3fc);
                  goto LAB_006c501c;
                }
                std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                          ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_3fc
                          );
              }
              in_f19 = local_280;
              if (((local_10c != (int *)0x0) && ((local_f0[1] & 0x10U) == 0)) &&
                 (local_f8 != (AIStrategicArea *)0x0)) {
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_360);
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_450,2);
                dVar44 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_450,1);
                dVar38 = (double)*pfVar13;
                pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[](aBStack_450,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_360,*pfVar13,(float)dVar38,(float)dVar44);
                cVar28 = AIStrategicArea::isInside(local_f8,aBStack_360);
                if (cVar28 == '\0') {
                  in_f19 = (double)(float)(in_f19 * local_200);
                }
              }
              if ((piVar15[1] & 0x20000000U) == 0) {
                if (((piVar15[4] & 8U) != 0) &&
                   (cVar28 = vehicleOccupied(*puVar17,iVar16), cVar28 != '\0')) {
                  dVar44 = 0.0;
                  uVar21 = *puVar17;
                  dVar38 = dVar44;
                  local_500 = (**(code **)(*(int *)piVar15[8] + 0x88))();
                  if (uVar34 == 0xffffffffffffffdc) {
                    piVar20 = (int *)0x0;
                  }
                  else {
                    piVar20 = (int *)piVar15[9];
                  }
                  iVar16 = (**(code **)(*piVar20 + 0x40))();
                  while (uVar29 = (undefined4)uVar33, (uVar34 & 0xffffffff) != 0) {
                    if (uVar34 == 0xffffffffffffffdc) {
                      iVar19 = 0;
                    }
                    else {
                      iVar19 = *(int *)((int)uVar34 + 0x30);
                    }
                    dVar38 = (double)(float)(dVar38 + (double)*(float *)(iVar14 + *(int *)(iVar19 + 
                                                  8)));
                    uVar6 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
                    if ((uVar6 & 0xff) != 0) {
                      uVar6 = (**(code **)(*(int *)this_03 + 0x70))(param_2);
                    }
                    if ((uVar6 & 0xff) != 0) {
                      puVar17 = (uint *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      uVar6 = (ulonglong)((*puVar17 << (int)LZCOUNT(*puVar17 ^ uVar12)) >> 0x1f);
                    }
                    if ((uVar6 & 0xff) != 0) {
                      iVar18 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      local_4cc = *(undefined4 *)(iVar18 + 8);
                      local_4d0 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      local_4d0 = local_4d0 + 4;
                      while ((cVar28 = std::operator!=(uVar4 - 0x4cc,uVar4 - 0x4d0), cVar28 != '\0'
                             && (puVar17 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4cc), uVar21 != *puVar17))) {
                        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                        generic_iterator<(__bool8)0>::operator++
                                  ((generic_iterator<(__bool8)0> *)&local_4cc);
                      }
                      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                      generic_iterator<(__bool8)0>::generic_iterator
                                ((generic_iterator<(__bool8)0> *)&local_4c8,(__bool8 *)&local_4cc);
                      lVar10 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      uVar6 = (((ulonglong)local_4c8 - (lVar10 + 4) |
                               (lVar10 + 4) - (ulonglong)local_4c8) << 0x20) >> 0x3f;
                    }
                    if ((uVar6 & 0xff) == 0) {
                      fVar1 = 1.0;
                    }
                    else {
                      uVar12 = uVar12 + 1;
                      iVar18 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
                      fVar1 = *(float *)(iVar18 + 8);
                    }
                    dVar44 = (double)(float)(in_f19 * (double)(fVar1 * *(float *)(local_e8 +
                                                                                 iVar16 * 4) *
                                                                       (*(float *)(iVar16 * 4 +
                                                                                  *(int *)(iVar11 + 
                                                  8)) + *(float *)((int)uVar34 + 0x14) +
                                                        *(float *)(iVar14 + *(int *)(iVar19 + 8))))
                                            + dVar44);
                    piVar20 = (int *)(**(code **)(*(int *)piVar15[8] + 0x78))
                                               ((int *)piVar15[8],uVar4 - 0x500);
                    if (piVar20 == (int *)0x0) {
                      uVar21 = 0xffffffff;
                    }
                    else {
                      uVar21 = (**(code **)(*piVar20 + 0x58))(piVar20,uVar8);
                    }
                    uVar34 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                       ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                        *informationManager,uVar21);
                  }
                  if ((*(uint *)(local_e4 + 4) & 0x10) == 0) {
                    dVar36 = (double)(float)(dVar36 / (local_1d8 * dVar37));
                    if (dVar49 < dVar36) {
                      dVar36 = dVar49;
                    }
                  }
                  else {
                    dVar37 = (double)(float)(local_1e0 - dVar36 / (local_1e8 * dVar37));
                    dVar36 = dVar50;
                    if (dVar50 < dVar37) {
                      dVar36 = dVar37;
                    }
                    cVar28 = (**(code **)(*local_110 + 0x2c))();
                    if (cVar28 != '\0') {
                      dVar44 = (double)(float)(dVar44 * dVar43);
                    }
                  }
                  iVar14 = (**(code **)(*local_f0 + 0x28))();
                  dVar39 = (double)(float)(dVar49 + (double)(local_43c * *(float *)(iVar14 + 0x28) +
                                                            local_444 * *(float *)(iVar14 + 0x20) +
                                                            local_440 * *(float *)(iVar14 + 0x24)));
                  dVar37 = dVar42;
                  if (dVar42 < dVar39) {
                    dVar37 = dVar39;
                  }
                  dVar36 = (double)(float)(dVar44 * (double)(float)(local_288 *
                                                                   (double)(float)(in_f23 * (double)
                                                  (float)(dVar40 * (double)(float)(dVar46 * (double)
                                                  (float)(dVar36 * (double)(float)(dVar42 * dVar37))
                                                  )))));
                  uVar21 = BotMain::getHarmlessThrsh(this_03);
                  uStack_2bc = uVar21 ^ 0x80000000;
                  if (dVar38 <= (double)(float)((double)(CONCAT44(local_2c0,uVar21) ^ 0x80000000) -
                                               dVar45)) {
                    dVar36 = (double)(float)(dVar36 * local_1d0);
                  }
                  if ((piVar15[4] & 8U) != 0) {
                    uVar21 = **(uint **)(local_504 + 8);
                    if (local_118 == uVar21) {
                      local_114 = 1;
                      local_290 = dVar36;
                    }
                    if (dVar35 < dVar36) {
                      iVar14 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
                      *(uint *)(*(int *)(this + 8) + iVar14 * 4) = uVar21;
                      dVar35 = dVar36;
                      local_108 = uVar29;
                    }
                  }
                }
              }
              else {
                uVar6 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
                if ((uVar6 & 0xff) != 0) {
                  uVar6 = (**(code **)(*(int *)this_03 + 0x70))(param_2);
                }
                if ((uVar6 & 0xff) != 0) {
                  puVar26 = (uint *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                  uVar6 = (ulonglong)((*puVar26 << (int)LZCOUNT(*puVar26 ^ uVar12)) >> 0x1f);
                }
                uVar29 = (undefined4)uVar33;
                if ((uVar6 & 0xff) != 0) {
                  iVar14 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                  local_4d8 = *(undefined4 *)(iVar14 + 8);
                  local_4dc = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                  local_4dc = local_4dc + 4;
                  while( true ) {
                    cVar28 = std::operator!=(uVar4 - 0x4d8,uVar4 - 0x4dc);
                    uVar29 = (undefined4)uVar33;
                    if (cVar28 == '\0') break;
                    puVar26 = (uint *)std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                      ::generic_iterator<(__bool8)0>::operator*
                                                ((generic_iterator<(__bool8)0> *)&local_4d8);
                    uVar29 = (undefined4)uVar33;
                    if (*puVar17 == *puVar26) break;
                    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                    generic_iterator<(__bool8)0>::operator++
                              ((generic_iterator<(__bool8)0> *)&local_4d8);
                  }
                  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                  generic_iterator<(__bool8)0>::generic_iterator
                            ((generic_iterator<(__bool8)0> *)&local_4d4,(__bool8 *)&local_4d8);
                  lVar10 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                  uVar6 = (((ulonglong)local_4d4 - (lVar10 + 4) |
                           (lVar10 + 4) - (ulonglong)local_4d4) << 0x20) >> 0x3f;
                }
                if ((uVar6 & 0xff) == 0) {
                  fVar1 = 1.0;
                }
                else {
                  uVar12 = uVar12 + 1;
                  iVar14 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
                  fVar1 = *(float *)(iVar14 + 8);
                }
                dVar38 = (double)fVar1;
                if (uVar34 == 0xffffffffffffffdc) {
                  piVar20 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)piVar15[9];
                }
                iVar14 = (**(code **)(*piVar20 + 0x40))();
                dVar38 = (double)(float)(in_f19 * (double)(float)(dVar38 * (double)(*(float *)(
                                                  local_e8 + iVar14 * 4) *
                                                  (float)piVar15[5] *
                                                  *(float *)(*(int *)(iVar11 + 8) + iVar14 * 4))));
                if ((*(uint *)(local_e4 + 4) & 0x10) == 0) {
                  dVar36 = (double)(float)(dVar36 / (local_1d8 * dVar37));
                  if (local_1f0 < dVar36) {
                    dVar36 = local_1f0;
                  }
                }
                else {
                  dVar37 = (double)(float)(local_1e0 - dVar36 / (local_1e8 * dVar37));
                  dVar36 = local_1f8;
                  if (local_1f8 < dVar37) {
                    dVar36 = dVar37;
                  }
                  cVar28 = (**(code **)(*local_110 + 0x2c))();
                  if (cVar28 != '\0') {
                    dVar38 = (double)(float)(dVar38 * dVar43);
                  }
                }
                iVar14 = (**(code **)(*local_f0 + 0x28))();
                dVar44 = (double)(float)(dVar49 + (double)(local_43c * *(float *)(iVar14 + 0x28) +
                                                          local_444 * *(float *)(iVar14 + 0x20) +
                                                          local_440 * *(float *)(iVar14 + 0x24)));
                dVar37 = dVar42;
                if (dVar42 < dVar44) {
                  dVar37 = dVar44;
                }
                uVar21 = **(uint **)(local_504 + 8);
                dVar36 = (double)(float)(dVar38 * (double)(float)(local_288 *
                                                                 (double)(float)(in_f23 * (double)(
                                                  float)(dVar40 * (double)(float)(dVar46 * (double)(
                                                  float)(dVar36 * (double)(float)(dVar42 * dVar37)))
                                                  ))));
                if (local_118 == uVar21) {
                  local_114 = 1;
                  local_290 = dVar36;
                }
                if (dVar35 < dVar36) {
                  iVar14 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
                  *(uint *)(*(int *)(this + 8) + iVar14 * 4) = uVar21;
                  dVar35 = dVar36;
                  local_108 = uVar29;
                }
              }
            }
          }
        }
      }
LAB_006c501c:
      local_504 = *(int *)(local_504 + 4);
    }
    if ((local_114 & 0xff) == 0) {
      std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
      __vec_constructor(a_Stack_3e4);
      (**(code **)(*IAIEnvironment::instance + 0x28))
                (0xbff0000000000000,IAIEnvironment::instance,uVar4 - 0x3e4,param_2);
      local_480 = std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
                  begin(a_Stack_3e4);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__pointer2iterator(&local_4c0);
      dVar42 = 0.0;
      dVar48 = 1.0;
      dVar45 = 0.5;
      local_140 = 1.0;
      local_158 = 1.0;
      local_128 = 3.0;
      dVar43 = 4503599627370496.0;
      local_138 = 1.5;
      local_130 = 1.0;
      dVar49 = 10.0;
      local_148 = 3.0;
      local_188 = 5.0;
      local_160 = 0.0;
      dVar50 = 4503601774854144.0;
      local_198 = 15.0;
      local_150 = 0.5;
      dVar47 = 2.0;
      local_190 = 0.8999999761581421;
      local_180 = 0.0;
      local_170 = 0.25;
      local_178 = 0.0;
      local_168 = 0.8899999856948853;
      local_1b0 = 1.0;
      local_1c0 = 30.0;
      local_1b8 = 0.0;
      local_1a8 = 1.5;
      local_1a0 = 0.5;
      local_1c8 = 20.0;
      puVar17 = local_4c0;
      while( true ) {
        local_47c = std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::
                    end(a_Stack_3e4);
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__pointer2iterator(local_498);
        if (puVar17 == local_498[0]) break;
        uVar7 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                          ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,
                           *puVar17);
        if ((uVar7 != 0) &&
           (iVar19 = (**(code **)(*(int *)this_03 + 0x8c))(param_2,*puVar17), iVar19 == 0)) {
          piVar15 = (int *)uVar7;
          iVar19 = (**(code **)(*piVar15 + 0x30))(uVar7);
          if (iVar16 != iVar19) {
            uVar9 = (**(code **)(*(int *)this_03 + 0xd8))(param_2);
            iVar19 = (**(code **)(*(int *)piVar15[8] + 0x8c))();
            if (iVar19 == 0) {
              uVar21 = 0xffffffff;
            }
            else {
              piVar20 = (int *)(**(code **)(*(int *)piVar15[8] + 0x8c))();
              uVar21 = (**(code **)(*piVar20 + 0x58))(piVar20,uVar9);
            }
            lVar10 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                               ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager
                                ,uVar21);
            if (uVar7 == 0xffffffffffffffdc) {
              iVar19 = 0;
              piVar20 = (int *)0x0;
            }
            else {
              iVar19 = piVar15[0xc];
              piVar20 = (int *)piVar15[9];
            }
            if (((((piVar20 != (int *)0x0) && (uVar21 = piVar15[1], (uVar21 & 0x40000) == 0)) &&
                 ((uVar21 & 0x200000) == 0)) &&
                (((uVar21 & 0x1000000) == 0 &&
                 (dVar36 = (double)(**(code **)(*piVar20 + 0x14))(piVar20), dVar42 < dVar36)))) &&
               (pfVar13 = (float *)getBBPFeedback(this,*puVar17),
               local_1c8 <= (double)(float)(dVar41 - (double)*pfVar13))) {
              cVar28 = (**(code **)(*(int *)this_03 + 0x1a8))(param_2,*puVar17,uVar4 - 0x510);
              if (cVar28 == '\0') {
                dVar36 = 1.0;
              }
              else {
                dVar37 = (double)(float)((double)(float)(dVar41 - (double)local_510) / local_1c0);
                dVar36 = local_1b8;
                if ((local_1b8 <= dVar37) && (dVar36 = dVar37, local_1b0 < dVar37)) {
                  dVar36 = local_1b0;
                }
                dVar36 = -(double)(float)(dVar45 * dVar36 - local_1a8);
              }
              iVar18 = (int)lVar10;
              if (lVar10 == -0x24) {
                piVar31 = (int *)0x0;
              }
              else {
                piVar31 = *(int **)(iVar18 + 0x2c);
              }
              if (piVar31 == (int *)0x0) {
                pfVar13 = (float *)(**(code **)(*piVar15 + 0x1c))(uVar7);
                local_3d8 = *pfVar13;
                local_3d4 = pfVar13[1];
                local_3d0 = pfVar13[2];
              }
              else {
                (**(code **)(*piVar31 + 0x28))(piVar31,uVar4 - 0x3d8);
              }
              ref2::VectorTraits3<float>::getVectorTo(afStack_318,&local_468,&local_3d8);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_354,
                         afStack_318);
              local_3cc = local_354;
              local_3c8 = local_350;
              local_3c4 = local_34c;
              dVar37 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                               getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                *)&local_3cc);
              dVar37 = (double)ref2::sqrt((float)dVar37);
              if (dVar37 < local_1a0) {
                dVar37 = local_1a0;
              }
              fVar1 = (float)(dVar48 / dVar37);
              local_3cc = local_3cc * fVar1;
              local_3c8 = local_3c8 * fVar1;
              local_3c4 = local_3c4 * fVar1;
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::clip
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3cc);
              dVar46 = 0.0;
              uVar34 = 0xffffffffffffffff;
              dVar40 = dVar46;
              piVar22 = (int *)(**(code **)(*local_110 + 0x20))();
              lVar32 = uVar4 - 0x2e0;
              lVar10 = 0;
              for (uVar33 = 0; (uVar33 & 0xffffffff) < (ulonglong)(uint)piVar22[1];
                  uVar33 = uVar33 + 1) {
                piVar2 = *(int **)(*piVar22 + (int)lVar10);
                pfVar13 = (float *)lVar32;
                if (piVar2 == (int *)0x0) {
                  *pfVar13 = (float)dVar42;
                }
                else {
                  iVar24 = (**(code **)(*piVar20 + 0x40))(piVar20);
                  uVar21 = *(uint *)(*(int *)(piVar2[3] + 0x3c) + iVar24 * 4);
                  uStack_2b4 = uVar21 ^ 0x80000000;
                  dVar38 = (double)(float)((double)(CONCAT44(local_2b8,uVar21) ^ 0x80000000) -
                                          dVar50);
                  uVar21 = (**(code **)(*piVar2 + 0x28))(piVar2);
                  if (uVar21 == 0xffffffff) {
                    uVar21 = 0x10000;
                  }
                  if ((int)uVar21 < 1) {
                    *pfVar13 = (float)dVar42;
                  }
                  else {
                    uStack_2bc = uVar21 ^ 0x80000000;
                    *pfVar13 = (float)(dVar38 / (double)(float)(dVar48 + (double)(float)(dVar49 / (
                                                  double)(float)((double)(CONCAT44(local_2c0,uVar21)
                                                                         ^ 0x80000000) - dVar50))));
                  }
                  if (dVar46 < (double)*pfVar13) {
                    uVar34 = uVar33;
                    dVar46 = (double)*pfVar13;
                  }
                  if (dVar40 < (double)*(float *)(piVar2[3] + 0x1c)) {
                    dVar40 = (double)*(float *)(piVar2[3] + 0x1c);
                  }
                }
                lVar32 = lVar32 + 4;
                lVar10 = lVar10 + 4;
              }
              if (dVar42 != dVar46) {
                lVar10 = (uVar4 - 0x2e0) + (uVar33 & 0x3fffffff) * 4;
                uVar6 = 8 - uVar33;
                if ((int)uVar33 < 8) {
                  uVar33 = (uVar6 << 0x20) >> 0x23;
                  if (uVar33 != 0) {
                    do {
                      pfVar13 = (float *)lVar10;
                      *pfVar13 = (float)dVar42;
                      pfVar13[1] = (float)dVar42;
                      pfVar13[2] = (float)dVar42;
                      pfVar13[3] = (float)dVar42;
                      pfVar13[4] = (float)dVar42;
                      pfVar13[5] = (float)dVar42;
                      pfVar13[6] = (float)dVar42;
                      pfVar13[7] = (float)dVar42;
                      lVar10 = lVar10 + 0x20;
                      uVar33 = uVar33 - 1;
                    } while (uVar33 != 0);
                    uVar6 = uVar6 & 7;
                    if (uVar6 == 0) goto LAB_006c55f8;
                  }
                  do {
                    *(float *)lVar10 = (float)dVar42;
                    lVar10 = lVar10 + 4;
                    uVar6 = uVar6 - 1;
                  } while (uVar6 != 0);
                }
LAB_006c55f8:
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c0,0.0,0.0
                           ,0.0);
                if (piVar31 != (int *)0x0) {
                  puVar23 = (undefined4 *)(**(code **)(*piVar31 + 0x14))(piVar31);
                  local_3c0 = *puVar23;
                  local_3bc = puVar23[1];
                  local_3b8 = puVar23[2];
                }
                dVar38 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                 getMagnitudeSqr((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                  *)&local_3c0);
                dVar38 = (double)ref2::sqrt((float)dVar38);
                uVar33 = 0;
                if (((local_f0[1] & 0x10U) == 0) && ((*(uint *)(iVar18 + 4) & 0x10) != 0)) {
                  cVar28 = (**(code **)(*local_110 + 0x2c))();
                  if (cVar28 == '\0') {
                    if (((double)(float)(dVar45 * dVar40) < dVar37) || (local_198 < dVar38)) {
                      in_f25 = 0.0;
                      uVar33 = 1;
                    }
                  }
                  else if (dVar37 < (double)(float)(local_190 * dVar40)) {
                    in_f25 = 1.0;
                    uVar33 = 1;
                  }
                }
                if ((uVar33 & 0xff) == 0) {
                  if ((piVar31 == (int *)0x0) || (dVar37 <= dVar40)) {
                    if (piVar31 == (int *)0x0) {
                      in_f25 = 1.0;
                    }
                    else {
                      pBVar25 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                (**(code **)(*piVar31 + 0x14))(piVar31);
                      dVar38 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       getMagnitudeSqr(pBVar25);
                      dVar38 = (double)ref2::sqrt((float)dVar38);
                      in_f25 = (double)(float)(dVar48 / (double)(float)(dVar45 * dVar38 + dVar48));
                    }
                  }
                  else {
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b4);
                    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3b4,0.0
                               ,0.0,0.0);
                    if (local_10c == (int *)0x0) {
                      dVar38 = 0.0;
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_348);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_348,
                                 0.0,0.0,0.0);
                      local_3b4 = local_348;
                      local_3b0 = local_344;
                      local_3ac = local_340;
                    }
                    else {
                      iVar24 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                                         (*(int **)(local_10c[1] + 0x20),2);
                      dVar38 = (double)*(float *)(*(int *)(iVar24 + 0x14) + 8);
                      pfVar13 = (float *)(**(code **)(*local_10c + 0x14))();
                      local_3b4 = *pfVar13;
                      local_3b0 = pfVar13[1];
                      local_3ac = pfVar13[2];
                    }
                    iVar24 = (**(code **)(**(int **)(piVar31[1] + 0x20) + 0x98))
                                       (*(int **)(piVar31[1] + 0x20),2);
                    if ((double)(float)((double)*(float *)(*(int *)(iVar24 + 0x14) + 8) - dVar38) <=
                        local_188) {
                      in_f25 = 0.25;
                    }
                    else {
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                (aBStack_33c);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                                (aBStack_33c,0.0,1.0,0.0);
                      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                                (aBStack_30c,(BaseVector3 *)aBStack_33c);
                      pfVar13 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                         cross(aBStack_33c,(BaseVector3 *)aBStack_30c,
                                               (BaseVector3 *)&local_3cc);
                      local_3a8 = *pfVar13;
                      local_3a4 = pfVar13[1];
                      local_3a0 = pfVar13[2];
                      pBVar25 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                (**(code **)(*piVar31 + 0x14))(piVar31);
                      dVar38 = (double)((local_3c4 * *(float *)(pBVar25 + 8) +
                                        local_3cc * *(float *)pBVar25 +
                                        local_3c8 * *(float *)(pBVar25 + 4)) -
                                       (local_3c4 * local_3ac +
                                       local_3cc * local_3b4 + local_3c8 * local_3b0));
                      if (dVar38 < local_180) {
                        dVar38 = local_180;
                      }
                      dVar44 = (double)((local_3a0 * *(float *)(pBVar25 + 8) +
                                        local_3a8 * *(float *)pBVar25 +
                                        local_3a4 * *(float *)(pBVar25 + 4)) -
                                       (local_3a0 * local_3ac +
                                       local_3a8 * local_3b4 + local_3a4 * local_3b0));
                      if (dVar44 < local_178) {
                        dVar44 = local_178;
                      }
                      dVar39 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                       getMagnitudeSqr(pBVar25);
                      dVar39 = (double)ref2::sqrt((float)dVar39);
                      in_f25 = (double)(float)(local_170 /
                                              (double)(float)(dVar45 * dVar39 +
                                                             (double)(float)(dVar47 * dVar44 +
                                                                            (double)(float)(dVar47 *
                                                                                            dVar38 +
                                                                                           dVar48)))
                                              );
                    }
                  }
                }
                if (dVar37 <= (double)(float)(local_168 * dVar40)) {
LAB_006c5a28:
                  uVar29 = (undefined4)uVar34;
                  if ((piVar15[1] & 0x20000000U) == 0) {
                    if (((piVar15[1] & 0x80000U) == 0) &&
                       ((iVar19 == 0 || (cVar28 = vehicleOccupied(*puVar17,iVar16), cVar28 != '\0'))
                       )) {
                      if ((piVar15[4] & 8U) != 0) {
                        dVar44 = 0.0;
                        uVar21 = *puVar17;
                        dVar38 = dVar44;
                        local_4fc = (**(code **)(*(int *)piVar15[8] + 0x88))();
                        while ((uVar7 & 0xffffffff) != 0) {
                          iVar19 = (int)uVar7;
                          if (uVar7 == 0xffffffffffffffdc) {
                            iVar24 = 0;
                            piVar20 = (int *)0x0;
                          }
                          else {
                            iVar24 = *(int *)(iVar19 + 0x30);
                            piVar20 = *(int **)(iVar19 + 0x24);
                          }
                          dVar38 = (double)(float)(dVar38 + (double)*(float *)(iVar14 + *(int *)(
                                                  iVar24 + 8)));
                          uVar7 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
                          if ((uVar7 & 0xff) != 0) {
                            uVar7 = (**(code **)(*(int *)this_03 + 0x70))(param_2);
                          }
                          if ((uVar7 & 0xff) != 0) {
                            puVar26 = (uint *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4])
                            ;
                            uVar7 = (ulonglong)
                                    ((*puVar26 << (int)LZCOUNT(*puVar26 ^ uVar12)) >> 0x1f);
                          }
                          if ((uVar7 & 0xff) != 0) {
                            iVar27 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                            local_4a0 = *(undefined4 *)(iVar27 + 8);
                            local_4a4 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                            local_4a4 = local_4a4 + 4;
                            while ((cVar28 = std::operator!=(uVar4 - 0x4a0,uVar4 - 0x4a4),
                                   cVar28 != '\0' &&
                                   (puVar26 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4a0), uVar21 != *puVar26))) {
                              std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                              generic_iterator<(__bool8)0>::operator++
                                        ((generic_iterator<(__bool8)0> *)&local_4a0);
                            }
                            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                            generic_iterator<(__bool8)0>::generic_iterator
                                      ((generic_iterator<(__bool8)0> *)&local_49c,
                                       (__bool8 *)&local_4a0);
                            lVar10 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                            uVar7 = (((ulonglong)local_49c - (lVar10 + 4) |
                                     (lVar10 + 4) - (ulonglong)local_49c) << 0x20) >> 0x3f;
                          }
                          uVar21 = (uint)uVar7;
                          if ((uVar7 & 0xff) != 0) {
                            uVar12 = uVar12 + 1;
                          }
                          iVar27 = (**(code **)(*piVar20 + 0x40))(piVar20);
                          uStack_2b4 = uVar21 & 0xff;
                          if ((double)((float)((double)(CONCAT44(local_2b8,uVar21) &
                                                       0xffffffff000000ff) - dVar43) *
                                      *(float *)(iVar19 + 0x14) *
                                      (*(float *)(iVar14 + *(int *)(iVar24 + 8)) +
                                      *(float *)(*(int *)(iVar11 + 8) + iVar27 * 4))) == dVar42) {
                            fVar1 = 1.0;
                          }
                          else {
                            iVar19 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
                            fVar1 = *(float *)(iVar19 + 8);
                          }
                          dVar44 = (double)(float)(dVar44 + (double)fVar1);
                          piVar20 = (int *)(**(code **)(*(int *)piVar15[8] + 0x78))
                                                     ((int *)piVar15[8],uVar4 - 0x4fc);
                          if (piVar20 == (int *)0x0) {
                            uVar21 = 0xffffffff;
                          }
                          else {
                            uVar21 = (**(code **)(*piVar20 + 0x58))(piVar20,uVar8);
                          }
                          uVar7 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::lookUp
                                            ((SpHandlePool<dice::bf::ai::Information,65535> *)
                                             *informationManager,uVar21);
                        }
                        if ((*(uint *)(iVar18 + 4) & 0x10) == 0) {
                          dVar37 = (double)(float)(dVar37 / (local_128 * dVar40));
                          if (dVar48 < dVar37) {
                            dVar37 = dVar48;
                          }
                        }
                        else {
                          dVar40 = (double)(float)(local_130 - dVar37 / (local_138 * dVar40));
                          dVar37 = dVar42;
                          if (dVar42 < dVar40) {
                            dVar37 = dVar40;
                          }
                        }
                        iVar19 = (**(code **)(*local_f0 + 0x28))();
                        dVar39 = (double)(float)(dVar48 + (double)(local_3c4 *
                                                                   *(float *)(iVar19 + 0x28) +
                                                                  local_3cc *
                                                                  *(float *)(iVar19 + 0x20) +
                                                                  local_3c8 *
                                                                  *(float *)(iVar19 + 0x24)));
                        dVar40 = dVar45;
                        if (dVar45 < dVar39) {
                          dVar40 = dVar39;
                        }
                        dVar36 = (double)(float)(dVar44 * (double)(float)(dVar36 * (double)(float)(
                                                  in_f25 * (double)(float)(dVar46 * (double)(float)(
                                                  dVar37 * (double)(float)(dVar45 * dVar40))))));
                        uVar21 = BotMain::getHarmlessThrsh(this_03);
                        uStack_2bc = uVar21 ^ 0x80000000;
                        if ((double)(float)((double)(CONCAT44(local_2c0,uVar21) ^ 0x80000000) -
                                           dVar50) < dVar38) {
                          if ((piVar15[4] & 8U) != 0) {
                            uVar21 = *puVar17;
                            if (local_118 == uVar21) {
                              local_114 = 1;
                              local_290 = dVar36;
                            }
                            if (dVar35 < dVar36) {
                              iVar19 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
                              *(uint *)(*(int *)(this + 8) + iVar19 * 4) = uVar21;
                              dVar35 = dVar36;
                              local_108 = uVar29;
                            }
                          }
                        }
                        else if (local_2a0 < dVar36) {
                          local_11c = *puVar17;
                          local_2a0 = dVar36;
                          local_100 = uVar29;
                        }
                      }
                    }
                    else {
                      dVar36 = (double)(float)(dVar37 / (double)(float)(local_148 * dVar40));
                      if (local_140 < dVar36) {
                        dVar36 = local_140;
                      }
                      iVar19 = (**(code **)(*local_f0 + 0x28))();
                      dVar40 = (double)(float)(dVar48 + (double)(local_3c4 *
                                                                 *(float *)(iVar19 + 0x28) +
                                                                local_3cc *
                                                                *(float *)(iVar19 + 0x20) +
                                                                local_3c8 *
                                                                *(float *)(iVar19 + 0x24)));
                      dVar37 = dVar45;
                      if (dVar45 < dVar40) {
                        dVar37 = dVar40;
                      }
                      dVar36 = (double)(float)(dVar46 * (double)((float)(dVar36 * (double)(float)(
                                                  dVar45 * dVar37)) * (float)piVar15[5]));
                      uVar7 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
                      if ((uVar7 & 0xff) != 0) {
                        uVar7 = (**(code **)(*(int *)this_03 + 0x70))(param_2);
                      }
                      if ((uVar7 & 0xff) != 0) {
                        puVar26 = (uint *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                        uVar7 = (ulonglong)((*puVar26 << (int)LZCOUNT(*puVar26 ^ uVar12)) >> 0x1f);
                      }
                      if ((uVar7 & 0xff) != 0) {
                        iVar19 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                        local_4ac = *(undefined4 *)(iVar19 + 8);
                        local_4b0 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                        local_4b0 = local_4b0 + 4;
                        while ((cVar28 = std::operator!=(uVar4 - 0x4ac,uVar4 - 0x4b0),
                               cVar28 != '\0' &&
                               (puVar26 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4ac), *puVar17 != *puVar26))) {
                          std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                          generic_iterator<(__bool8)0>::operator++
                                    ((generic_iterator<(__bool8)0> *)&local_4ac);
                        }
                        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                        generic_iterator<(__bool8)0>::generic_iterator
                                  ((generic_iterator<(__bool8)0> *)&local_4a8,(__bool8 *)&local_4ac)
                        ;
                        lVar10 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                        uVar7 = (((ulonglong)local_4a8 - (lVar10 + 4) |
                                 (lVar10 + 4) - (ulonglong)local_4a8) << 0x20) >> 0x3f;
                      }
                      if ((uVar7 & 0xff) != 0) {
                        uVar12 = uVar12 + 1;
                      }
                      if ((uVar7 & 0xff) != 0) {
                        iVar19 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
                        dVar36 = (double)(float)(dVar36 * (double)*(float *)(iVar19 + 8));
                      }
                      local_298 = (double)(float)(local_298 + dVar36);
                      if (local_2a8 < dVar36) {
                        local_120 = *puVar17;
                        local_2a8 = dVar36;
                        local_104 = uVar29;
                      }
                    }
                  }
                  else {
                    uVar34 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
                    if ((uVar34 & 0xff) != 0) {
                      uVar34 = (**(code **)(*(int *)this_03 + 0x70))(param_2);
                    }
                    if ((uVar34 & 0xff) != 0) {
                      puVar26 = (uint *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      uVar34 = (ulonglong)((*puVar26 << (int)LZCOUNT(*puVar26 ^ uVar12)) >> 0x1f);
                    }
                    if ((uVar34 & 0xff) != 0) {
                      iVar19 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      local_4b8 = *(undefined4 *)(iVar19 + 8);
                      local_4bc = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      local_4bc = local_4bc + 4;
                      while ((cVar28 = std::operator!=(uVar4 - 0x4b8,uVar4 - 0x4bc), cVar28 != '\0'
                             && (puVar26 = (uint *)std::
                                                  __list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                                  ::generic_iterator<(__bool8)0>::operator*
                                                            ((generic_iterator<(__bool8)0> *)
                                                             &local_4b8), *puVar17 != *puVar26))) {
                        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                        generic_iterator<(__bool8)0>::operator++
                                  ((generic_iterator<(__bool8)0> *)&local_4b8);
                      }
                      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
                      generic_iterator<(__bool8)0>::generic_iterator
                                ((generic_iterator<(__bool8)0> *)&local_4b4,(__bool8 *)&local_4b8);
                      lVar10 = (**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]);
                      uVar34 = (((ulonglong)local_4b4 - (lVar10 + 4) |
                                (lVar10 + 4) - (ulonglong)local_4b4) << 0x20) >> 0x3f;
                    }
                    if ((uVar34 & 0xff) == 0) {
                      fVar1 = 1.0;
                    }
                    else {
                      uVar12 = uVar12 + 1;
                      iVar19 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
                      fVar1 = *(float *)(iVar19 + 8);
                    }
                    dVar38 = (double)fVar1;
                    if (uVar7 == 0xffffffffffffffdc) {
                      piVar20 = (int *)0x0;
                    }
                    else {
                      piVar20 = (int *)piVar15[9];
                    }
                    iVar19 = (**(code **)(*piVar20 + 0x40))();
                    dVar38 = (double)(float)(in_f19 * (double)(float)(dVar38 * (double)(*(float *)(
                                                  local_e8 + iVar19 * 4) *
                                                  (float)piVar15[5] *
                                                  *(float *)(*(int *)(iVar11 + 8) + iVar19 * 4))));
                    if ((*(uint *)(iVar18 + 4) & 0x10) == 0) {
                      dVar37 = (double)(float)(dVar37 / (local_128 * dVar40));
                      if (local_158 < dVar37) {
                        dVar37 = local_158;
                      }
                    }
                    else {
                      dVar40 = (double)(float)(local_130 - dVar37 / (local_138 * dVar40));
                      dVar37 = local_160;
                      if (local_160 < dVar40) {
                        dVar37 = dVar40;
                      }
                      cVar28 = (**(code **)(*local_110 + 0x2c))();
                      if (cVar28 != '\0') {
                        dVar38 = (double)(float)(dVar38 * dVar47);
                      }
                    }
                    iVar19 = (**(code **)(*local_f0 + 0x28))();
                    dVar44 = (double)(float)(dVar48 + (double)(local_3c4 * *(float *)(iVar19 + 0x28)
                                                              + local_3cc *
                                                                *(float *)(iVar19 + 0x20) +
                                                                local_3c8 *
                                                                *(float *)(iVar19 + 0x24)));
                    dVar40 = local_150;
                    if (local_150 < dVar44) {
                      dVar40 = dVar44;
                    }
                    uVar21 = *puVar17;
                    dVar36 = (double)(float)(dVar38 * (double)(float)(dVar36 * (double)(float)(
                                                  in_f25 * (double)(float)(dVar46 * (double)(float)(
                                                  dVar37 * (double)(float)(dVar45 * dVar40))))));
                    if (local_118 == uVar21) {
                      local_114 = 1;
                      local_290 = dVar36;
                    }
                    if (dVar35 < dVar36) {
                      iVar19 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
                      *(uint *)(*(int *)(this + 8) + iVar19 * 4) = uVar21;
                      dVar35 = dVar36;
                      local_108 = uVar29;
                    }
                  }
                }
                else if (local_10c != (int *)0x0) {
                  iVar24 = (**(code **)(*piVar15 + 0x1c))(uVar7);
                  dVar38 = (double)*(float *)(iVar24 + 8);
                  pfVar13 = (float *)(**(code **)(*piVar15 + 0x1c))(uVar7);
                  dVar44 = (double)*pfVar13;
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                            (aBStack_470);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                            (aBStack_470,(float)dVar44,(float)dVar38);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                            (aBStack_478);
                  pfVar13 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                     operator[](aBStack_470,1);
                  dVar38 = (double)*pfVar13;
                  pfVar13 = (float *)ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::
                                     operator[](aBStack_470,0);
                  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                            (aBStack_478,*pfVar13,(float)dVar38);
                  iVar24 = (**(code **)(**(int **)(local_10c[1] + 0x20) + 0x98))
                                     (*(int **)(local_10c[1] + 0x20),2);
                  cVar28 = (**(code **)(*local_ec + 0x78))
                                     (local_ec,*(undefined4 *)(*(int *)(iVar24 + 0x14) + 4),
                                      uVar4 - 0x478);
                  if (cVar28 == '\0') goto LAB_006c5a28;
                }
              }
            }
          }
        }
        puVar17 = puVar17 + 1;
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_3e4);
    }
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    uVar8 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    dVar41 = (double)AIRadio::getMessageStrength(_pAVar51,0x25,uVar8);
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar42 = (double)(float)(dVar41 + 1.0);
    uVar8 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    dVar41 = (double)AIRadio::getMessageStrength(_pAVar51,0x2b,uVar8);
    _pAVar51 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar42 = (double)(float)(dVar42 * (double)(float)(dVar41 + 1.0));
    uVar8 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
    dVar41 = (double)AIRadio::getMessageStrength(_pAVar51,0x26,uVar8);
    dVar41 = (double)(float)(dVar42 * (double)(float)(1.0 - dVar41));
    if (dVar35 <= 0.0) {
      uVar30 = (undefined1)((ulonglong)(LZCOUNT(local_114 & 0xff) << 0x20) >> 0x25);
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar11) = uVar30;
      if (local_2a0 <= 0.0) {
        if (local_298 <= 0.0) {
          (**(code **)(*(int *)this_03 + 0x7c))(param_2,0xffffffffffffffff);
          (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
          dVar41 = 0.0;
          iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
          *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) = (float)dVar41;
          uVar29 = 0xffffffff;
          iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
          *(undefined4 *)(*(int *)(this + 8) + iVar11 * 4) = uVar29;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_45c);
          dVar41 = 0.0;
          goto LAB_006c68f4;
        }
        dVar35 = local_298;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar11 * 4) = local_120;
        (**(code **)(*(int *)this + 0x38))(this,param_2,local_104,1,1);
      }
      else {
        dVar35 = local_2a0;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar11 * 4) = local_11c;
        (**(code **)(*(int *)this + 0x38))(this,param_2,local_100,0,0);
      }
      dVar42 = (double)DecleiningSlopeCurve::calculate((float)(local_2a0 + local_298) * 2.0);
      dVar41 = (double)(float)((double)(float)(dVar41 * dVar35) * dVar42);
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) = (float)dVar41;
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      (**(code **)(*(int *)this_03 + 0x164))
                ((double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4),param_2);
      cVar28 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
      if (((cVar28 != '\0') &&
          (cVar28 = (**(code **)(*(int *)this_03 + 0x70))(param_2), cVar28 != '\0')) &&
         (piVar15 = (int *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]), *piVar15 == 0)) {
        iVar11 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
        dVar41 = (double)*(float *)(iVar11 + 8);
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) =
             (float)((double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4) * dVar41);
      }
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      dVar41 = (double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_45c);
    }
    else {
      if (((local_114 & 0xff) == 0) || ((double)(float)(local_290 * 1.2000000476837158) <= dVar35))
      {
        (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        local_114 = 0;
        local_108 = *(undefined4 *)(*(int *)(this + 0x30) + iVar11 * 4);
      }
      else {
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar11 * 4) = local_118;
        iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 0x30) + iVar11 * 4) = local_fc;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_2,local_108,0,0);
      cVar28 = (**(code **)(*(int *)this_03 + 0x74))(param_2,this[4]);
      if (((cVar28 != '\0') &&
          (cVar28 = (**(code **)(*(int *)this_03 + 0x70))(param_2), cVar28 != '\0')) &&
         (piVar15 = (int *)(**(code **)(*(int *)this_03 + 0x50))(param_2,this[4]), *piVar15 == 0)) {
        iVar11 = (**(code **)(*(int *)this_03 + 0xe4))(param_2);
        dVar35 = (double)(float)(dVar35 * (double)*(float *)(iVar11 + 8));
      }
      uVar30 = (undefined1)((ulonglong)(LZCOUNT(local_114 & 0xff) << 0x20) >> 0x25);
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar11) = uVar30;
      dVar35 = (double)DecleiningSlopeCurve::calculate((float)(dVar35 * 2.0));
      dVar41 = (double)(float)((double)(float)(dVar41 * local_2b0) * dVar35);
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar11 * 4) = (float)dVar41;
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      (**(code **)(*(int *)this_03 + 0x164))
                ((double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4),param_2);
      iVar11 = (**(code **)(*(int *)this_03 + 0xe0))(param_2);
      dVar41 = (double)*(float *)(*(int *)(this + 0x1c) + iVar11 * 4);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)a_Stack_45c);
    }
  }
LAB_006c68f4:
  FUN_007a44e0(dVar41);
  return;
}


