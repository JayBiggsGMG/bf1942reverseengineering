/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire::calculateUrgency
 * Entry: 006c0f44
 * Naming: semantic
 */


/* dice::bf::ai::BBFire::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBFire::calculateUrgency(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  bool bVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  BBFire *this;
  char cVar29;
  int iVar13;
  undefined8 uVar10;
  int iVar14;
  int iVar15;
  undefined8 uVar11;
  int *piVar16;
  AIStrategicObjectManager *this_00;
  longlong lVar12;
  float *pfVar17;
  int *piVar18;
  AIObjectControlInfo *pAVar19;
  int *piVar20;
  AIPlayer *pAVar21;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  BotMain *this_01;
  AIRadio *pAVar54;
  ulonglong uVar30;
  undefined4 *puVar31;
  undefined1 uVar33;
  undefined4 uVar32;
  uint uVar34;
  int *piVar35;
  ulonglong uVar36;
  IPIUnit *this_02;
  ulonglong uVar37;
  double extraout_f1;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double in_f17;
  double dVar47;
  double dVar48;
  double in_f23;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  uint local_330;
  uint local_32c;
  uint local_328;
  uint local_324;
  float local_320;
  BBFire *local_31c;
  BBFire *local_318;
  undefined4 local_314;
  int local_310;
  undefined4 local_30c;
  int local_308;
  int local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  float local_294;
  float local_290;
  float local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  undefined4 local_1f8;
  uint uStack_1f4;
  undefined4 local_1f0;
  uint uStack_1ec;
  longlong local_1e8;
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
  int local_128;
  uint local_124;
  AIStrategicArea *local_120;
  int *local_11c;
  int local_118;
  int local_114;
  int *local_110;
  undefined4 local_10c;
  int local_108;
  int *local_104;
  int *local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  uint local_f0;
  float *local_ec;
  uint local_e8;
  
  uVar7 = ZEXT48(&stack0x00000000);
  this = (BBFire *)FUN_007a4498();
  local_1f8 = 0x43300000;
  uVar30 = ZEXT48(&informationManager);
  puVar31 = &informationManager;
  local_1f0 = 0x43300000;
  this_01 = (BotMain *)param_2;
  local_1e0 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    cVar29 = (**(code **)(**(int **)(this + 0xc) + 4))();
    if (cVar29 == '\0') {
      uVar33 = 0;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      dVar44 = 0.0;
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar44;
    }
    else {
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      uVar34 = *(uint *)(*(int *)(this + 8) + iVar13 * 4);
      if (((uVar34 & 0xffff) == 0) ||
         (piVar16 = (int *)(*(int *)*puVar31 + ((uVar34 & 0xffff) - 1) * 8),
         uVar34 >> 0x10 != (uint)*(ushort *)(piVar16 + 1))) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar16;
      }
      if (iVar13 == 0) {
        uVar33 = 1;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
        (**(code **)(*(int *)this_01 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar44 = 0.0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar44;
      }
      else {
        uVar33 = 0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        (**(code **)(*(int *)this_01 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4),param_2);
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        dVar44 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
      }
    }
  }
  else {
    dVar44 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_100 = IAIEnvironment::instance;
    local_f4 = (**(code **)(*IAISettings::instance + 0x78))();
    if (60.0 < (float)(dVar44 - (double)*(float *)(this + 0x34))) {
      local_31c = *(BBFire **)(this + 0x40);
      while (local_31c != this + 0x3c) {
        uVar34 = *(uint *)(local_31c + 0xc);
        if (((uVar34 & 0xffff) == 0) ||
           (piVar16 = (int *)(*(int *)*(undefined4 *)uVar30 + ((uVar34 & 0xffff) - 1) * 8),
           uVar34 >> 0x10 != (uint)*(ushort *)(piVar16 + 1))) {
          iVar13 = 0;
        }
        else {
          iVar13 = *piVar16;
        }
        if (iVar13 == 0) {
          operator_delete(*(void **)(local_31c + 0x10));
          local_318 = local_31c;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_318);
          std::
          __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                   *)(this + 0x38),local_31c);
          local_31c = local_318;
        }
        else {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_31c);
        }
      }
      *(float *)(this + 0x34) = (float)dVar44;
    }
    uVar10 = (**(code **)(*(int *)this_01 + 0xd8))(param_2);
    local_f0 = (**(code **)(*(int *)this_01 + 0xd0))(param_2);
    if (((local_f0 & 0xffff) == 0) ||
       (puVar31 = (undefined4 *)(*(int *)*(undefined4 *)uVar30 + ((local_f0 & 0xffff) - 1) * 8),
       local_f0 >> 0x10 != (uint)*(ushort *)(puVar31 + 1))) {
      local_104 = (int *)0x0;
    }
    else {
      local_104 = (int *)*puVar31;
    }
    local_ec = (float *)(**(code **)(*local_104 + 0x1c))();
    if (((local_104[1] & 0x40U) == 0) && ((local_104[1] & 0x10U) == 0)) {
      dVar38 = (double)(**(code **)(*local_100 + 0xb4))((double)*local_ec,(double)local_ec[2]);
      dVar39 = (double)(**(code **)(*local_100 + 0x9c))((double)*local_ec,(double)local_ec[2]);
      if (0.75 < (float)(dVar38 - dVar39)) {
        uVar33 = 1;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
        (**(code **)(*(int *)this_01 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar44 = 0.0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar44;
        goto LAB_006c31a8;
      }
    }
    if (ZEXT48(local_104) == 0xffffffffffffffdc) {
      iVar13 = 0;
    }
    else {
      iVar13 = local_104[0xc];
    }
    if (ZEXT48(local_104) == 0xffffffffffffffdc) {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = (int *)local_104[9];
    }
    if (ZEXT48(local_104) == 0xffffffffffffffdc) {
      local_11c = (int *)0x0;
    }
    else {
      local_11c = (int *)local_104[0xd];
    }
    if (ZEXT48(local_104) == 0xffffffffffffffdc) {
      local_118 = 0;
    }
    else {
      local_118 = local_104[0xe];
    }
    if (ZEXT48(local_104) == 0xffffffffffffffdc) {
      piVar35 = (int *)0x0;
    }
    else {
      piVar35 = (int *)local_104[0xb];
    }
    piVar26 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
    iVar14 = (**(code **)(*piVar26 + 0x98))(piVar26,3);
    local_e8 = (uint)*(byte *)(*(int *)(iVar14 + 8) + 0x16);
    iVar14 = (**(code **)(*piVar16 + 0x40))(piVar16);
    if ((local_e8 & 0xff) == 0) {
      iVar28 = 0;
    }
    else {
      pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_01 + 0xb4))(param_2);
      piVar16 = (int *)AIPlayer::getSoldier(pAVar21);
      uVar37 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar10);
      if (((uVar37 & 0xffff) == 0) ||
         (puVar24 = (uint *)(*(int *)*(undefined4 *)uVar30 +
                            (int)(((uVar37 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar37 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar24 + 1))) {
        uVar37 = 0;
      }
      else {
        uVar37 = (ulonglong)*puVar24;
      }
      if (uVar37 == 0xffffffffffffffdc) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = *(int **)((int)uVar37 + 0x24);
      }
      iVar28 = (**(code **)(*piVar16 + 0x40))();
    }
    dVar38 = 0.0;
    local_114 = -1;
    uVar34 = 0;
    local_1d8 = 0.0;
    iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    local_128 = *(int *)(*(int *)(this + 8) + iVar15 * 4);
    iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    piVar16 = IAIMain::instance;
    local_124 = 0;
    local_10c = *(undefined4 *)(*(int *)(this + 0x30) + iVar15 * 4);
    uVar11 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    piVar16 = (int *)(**(code **)(*piVar16 + 0x30))(piVar16,uVar10);
    iVar15 = (**(code **)(*piVar16 + 0x7c))(piVar16,uVar11);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    lVar12 = AIStrategicObjectManager::getStrategicObject(this_00,iVar15);
    local_120 = (AIStrategicArea *)lVar12;
    if (lVar12 == 0) {
      local_1c8 = 1.0;
    }
    else {
      local_268 = local_ec[2];
      local_26c = local_ec[1];
      local_270 = *local_ec;
      cVar29 = AIStrategicArea::isInside(local_120,(Vec3 *)&local_270);
      if (cVar29 == '\0') {
        local_1c8 = 0.75;
      }
      else {
        local_1c8 = 1.0;
      }
    }
    local_300 = 0;
    local_2fc = 0;
    local_2f8 = 0;
    local_310 = local_104[8];
    local_330 = local_330 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (uVar7 - 0x300,uVar7 - 0x310,local_330);
    local_30c = 0;
    local_32c = local_32c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (uVar7 - 0x300,uVar7 - 0x30c,local_32c);
    iVar15 = (**(code **)(*(int *)this_01 + 0x88))(param_2);
    local_fc = *(int *)(iVar15 + 8);
    dVar39 = 0.0;
    local_148 = 1.5;
    dVar53 = 0.5;
    dVar50 = 1.0;
    local_140 = 0.10000000149011612;
    local_138 = 16777216.0;
    dVar46 = 4503601774854144.0;
    local_130 = 0.33000001311302185;
    local_168 = 5.0;
    local_f8 = iVar28 << 2;
    dVar52 = 10.0;
    local_198 = 0.75;
    local_150 = 0.0;
    dVar51 = 20.0;
    iVar14 = iVar14 * 4;
    local_190 = 0.8999999761581421;
    local_188 = 0.0;
    local_178 = 2.0;
    local_180 = 0.0;
    local_170 = 0.25;
    local_1b0 = 0.0;
    local_1a0 = 0.05000000074505806;
    local_1a8 = 0.5;
    local_1b8 = 30.0;
    while (iVar28 = (**(code **)(*(int *)this_01 + 0x88))(param_2), local_fc != iVar28 + 4) {
      puVar24 = *(uint **)(local_fc + 8);
      uVar27 = *puVar24;
      if (((uVar27 & 0xffff) == 0) ||
         (puVar23 = (uint *)(*(int *)*(undefined4 *)uVar30 + ((uVar27 & 0xffff) - 1) * 8),
         uVar27 >> 0x10 != (uint)*(ushort *)(puVar23 + 1))) {
        uVar37 = 0;
      }
      else {
        uVar37 = (ulonglong)*puVar23;
      }
      if (uVar37 != 0) {
        piVar16 = (int *)uVar37;
        iVar28 = (**(code **)(*piVar16 + 0x30))(uVar37);
        iVar15 = (int)uVar10;
        if (iVar15 != iVar28) {
          if (uVar37 == 0xffffffffffffffdc) {
            piVar26 = (int *)0x0;
          }
          else {
            piVar26 = (int *)piVar16[9];
          }
          if ((((piVar26 != (int *)0x0) && (uVar27 = piVar16[1], (uVar27 & 0x40000) == 0)) &&
              (((uVar27 & 0x200000) == 0 &&
               (((uVar27 & 0x1000000) == 0 &&
                (dVar40 = (double)(**(code **)(*piVar26 + 0x14))(piVar26), dVar39 < dVar40)))))) &&
             ((*(char *)(puVar24 + 10) == '\0' || (-1 < (int)puVar24[0xc])))) {
            pfVar17 = (float *)getBBPFeedback(this,*puVar24);
            if ((double)(float)(dVar44 - (double)*pfVar17) < dVar51) {
              if (piVar35 == (int *)0x0) {
                dVar40 = 0.0;
              }
              else {
                dVar40 = (double)(**(code **)(*piVar35 + 0x1c))(piVar35);
              }
              if ((piVar16[4] & 4U) != 0) {
                if (uVar37 == 0xffffffffffffffdc) {
                  piVar18 = (int *)0x0;
                }
                else {
                  piVar18 = (int *)piVar16[0xb];
                }
                dVar41 = (double)(**(code **)(*piVar18 + 0x1c))();
                dVar40 = (double)(float)(dVar40 + dVar41);
              }
              if (dVar40 < local_178) goto LAB_006c2dd8;
              dVar40 = (double)(**(code **)(*IAITimer::instance + 8))();
              BotMain::setHadPrecisionTimeStamp(this_01,(float)dVar40);
            }
            cVar29 = (**(code **)(*(int *)this_01 + 0x1a8))(param_2,*puVar24,uVar7 - 800);
            if (cVar29 == '\0') {
              local_1d0 = 1.0;
            }
            else {
              dVar41 = (double)(float)((double)(float)(dVar44 - (double)local_320) / local_1b8);
              dVar40 = local_1b0;
              if ((local_1b0 <= dVar41) && (dVar40 = dVar41, dVar50 < dVar41)) {
                dVar40 = dVar50;
              }
              local_1d0 = -(double)(float)(dVar53 * dVar40 - local_148);
            }
            if (uVar37 == 0xffffffffffffffdc) {
              piVar18 = (int *)0x0;
            }
            else {
              piVar18 = (int *)piVar16[0xb];
            }
            if (piVar18 == (int *)0x0) {
              local_2ec = (float)puVar24[9];
              local_2f0 = (float)puVar24[8];
              local_2f4 = (float)puVar24[7];
            }
            else {
              (**(code **)(*piVar18 + 0x28))(piVar18,uVar7 - 0x2f4);
            }
            local_2e4 = local_2f0 - local_ec[1];
            local_2e8 = local_2f4 - *local_ec;
            local_2e0 = local_2ec - local_ec[2];
            local_264 = local_2e8;
            local_260 = local_2e4;
            local_25c = local_2e0;
            dVar40 = (double)_sqrt((double)(local_2e0 * local_2e0 +
                                           local_2e8 * local_2e8 + local_2e4 * local_2e4));
            dVar40 = (double)(float)dVar40;
            if (dVar39 != dVar40) {
              fVar1 = (float)(dVar50 / dVar40);
              local_2e8 = local_2e8 * fVar1;
              local_2e4 = local_2e4 * fVar1;
              local_2e0 = local_2e0 * fVar1;
            }
            if (dVar40 < local_1a8) {
              dVar40 = local_1a8;
            }
            if (*(char *)(puVar24 + 5) == '\0') {
              dVar41 = 1.0;
              local_1c0 = 1.0;
              if (piVar35 == (int *)0x0) {
                local_2dc = (float)dVar39;
                local_2d8 = (float)dVar39;
                local_2d4 = (float)dVar39;
                piVar20 = *(int **)(*(int *)(local_118 + 4) + 0x20);
                pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar20 + 0x98))(piVar20,5);
                AIObjectControlInfo::getCameraBasePos(pAVar19,(Vec3 *)&local_2dc);
                local_2d0 = (float)dVar39;
                local_2cc = (float)dVar39;
                local_2c8 = (float)dVar39;
                pBVar22 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                          (**(code **)(*piVar16 + 0x28))(uVar37);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),1);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x10,2);
                dVar47 = (double)(float)((double)*pfVar17 * dVar48);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),0);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22,2);
                dVar47 = (double)(float)((double)*pfVar17 * dVar48 + dVar47);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),2);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x20,2);
                dVar48 = (double)(float)((double)*pfVar17 * dVar48 + dVar47);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x30,2);
                dVar47 = (double)(float)((double)*pfVar17 + dVar48);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),1);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x10,1);
                dVar42 = (double)(float)((double)*pfVar17 * dVar48);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),0);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22,1);
                dVar42 = (double)(float)((double)*pfVar17 * dVar48 + dVar42);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),2);
                dVar48 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x20,1);
                dVar48 = (double)(float)((double)*pfVar17 * dVar48 + dVar42);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x30,1);
                dVar48 = (double)(float)((double)*pfVar17 + dVar48);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),1);
                dVar42 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x10,0);
                dVar45 = (double)(float)((double)*pfVar17 * dVar42);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),0);
                dVar42 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22,0);
                dVar45 = (double)(float)((double)*pfVar17 * dVar42 + dVar45);
                pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                   operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>> *
                                              )(puVar24 + 1),2);
                dVar42 = (double)*pfVar17;
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x20,0);
                dVar42 = (double)(float)((double)*pfVar17 * dVar42 + dVar45);
                pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                   operator[](pBVar22 + 0x30,0);
                ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2d0,
                           (float)((double)*pfVar17 + dVar42),(float)dVar48,(float)dVar47);
                local_254 = local_2cc;
                local_258 = local_2d0;
                local_250 = local_2c8;
                piVar20 = *(int **)(*(int *)(local_118 + 4) + 0x20);
                pAVar19 = (AIObjectControlInfo *)(**(code **)(*piVar20 + 0x98))(piVar20,5);
                cVar29 = AIObjectControlInfo::validateCameraDirectionByPos
                                   (pAVar19,(Pos3 *)&local_258);
                if (cVar29 == '\0') goto LAB_006c2dd8;
              }
            }
            else {
              if (piVar35 == (int *)0x0) goto LAB_006c2dd8;
              dVar41 = 1.0;
              local_1c0 = (double)(1.0 / (float)(local_1a0 *
                                                 (double)(float)(dVar44 - (double)(float)puVar24[6])
                                                + 1.0));
            }
            dVar48 = 0.0;
            local_108 = -1;
            dVar47 = dVar48;
            piVar20 = (int *)(**(code **)(*local_11c + 0x20))();
            lVar12 = uVar7 - 0x218;
            iVar28 = 0;
            puVar23 = puVar24;
            for (uVar36 = 0; (uVar36 & 0xffffffff) < (ulonglong)(uint)piVar20[1];
                uVar36 = uVar36 + 1) {
              piVar4 = *(int **)(*piVar20 + iVar28);
              pfVar17 = (float *)lVar12;
              if (piVar4 == (int *)0x0) {
                *pfVar17 = (float)dVar39;
              }
              else {
                iVar25 = (**(code **)(*piVar26 + 0x40))(piVar26);
                uVar27 = *(uint *)(*(int *)(piVar4[3] + 0x3c) + iVar25 * 4);
                uStack_1f4 = uVar27 ^ 0x80000000;
                dVar42 = (double)(float)((double)(CONCAT44(local_1f8,uVar27) ^ 0x80000000) - dVar46)
                ;
                uVar27 = (**(code **)(*piVar4 + 0x28))(piVar4);
                if (uVar27 == 0xffffffff) {
                  uVar27 = 0x10000;
                }
                if ((int)uVar27 < 1) {
                  *pfVar17 = (float)dVar39;
                }
                else {
                  uStack_1ec = uVar27 ^ 0x80000000;
                  *pfVar17 = (float)(dVar42 / (double)(float)(dVar41 + (double)((float)(dVar51 * (
                                                  double)((float)puVar23[0xd] - (float)puVar23[0x15]
                                                         ) + dVar52) /
                                                  (float)((double)(CONCAT44(local_1f0,uVar27) ^
                                                                  0x80000000) - dVar46))));
                }
                if (dVar47 < (double)*pfVar17) {
                  dVar47 = (double)*pfVar17;
                  local_110 = piVar4;
                  local_108 = (int)uVar36;
                }
                if (dVar48 < (double)*(float *)(piVar4[3] + 0x1c)) {
                  dVar48 = (double)*(float *)(piVar4[3] + 0x1c);
                }
              }
              puVar23 = puVar23 + 1;
              lVar12 = lVar12 + 4;
              iVar28 = iVar28 + 4;
            }
            if (dVar39 != dVar47) {
              lVar12 = (uVar7 - 0x218) + (uVar36 & 0x3fffffff) * 4;
              uVar8 = 8 - uVar36;
              if ((int)uVar36 < 8) {
                uVar36 = (uVar8 << 0x20) >> 0x23;
                if (uVar36 != 0) {
                  do {
                    pfVar17 = (float *)lVar12;
                    *pfVar17 = (float)dVar39;
                    pfVar17[1] = (float)dVar39;
                    pfVar17[2] = (float)dVar39;
                    pfVar17[3] = (float)dVar39;
                    pfVar17[4] = (float)dVar39;
                    pfVar17[5] = (float)dVar39;
                    pfVar17[6] = (float)dVar39;
                    pfVar17[7] = (float)dVar39;
                    lVar12 = lVar12 + 0x20;
                    uVar36 = uVar36 - 1;
                  } while (uVar36 != 0);
                  uVar8 = uVar8 & 7;
                  if (uVar8 == 0) goto LAB_006c1eb8;
                }
                do {
                  *(float *)lVar12 = (float)dVar39;
                  lVar12 = lVar12 + 4;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
LAB_006c1eb8:
              local_2c4 = (float)dVar39;
              local_2c0 = (float)dVar39;
              local_2bc = (float)dVar39;
              if (piVar18 != (int *)0x0) {
                pfVar17 = (float *)(**(code **)(*piVar18 + 0x14))(piVar18);
                local_2c4 = *pfVar17;
                local_2c0 = pfVar17[1];
                local_2bc = pfVar17[2];
              }
              dVar42 = (double)_sqrt((double)(local_2bc * local_2bc +
                                             local_2c4 * local_2c4 + local_2c0 * local_2c0));
              dVar45 = (double)(float)dVar42;
              bVar5 = false;
              dVar42 = local_1c8;
              if (((piVar35 != (int *)0x0) && ((local_104[1] & 0x10U) == 0)) &&
                 (local_120 != (AIStrategicArea *)0x0)) {
                local_24c = local_2f4;
                local_248 = local_2f0;
                local_244 = local_2ec;
                cVar29 = AIStrategicArea::isInside(local_120,(Vec3 *)&local_24c);
                if (cVar29 == '\0') {
                  dVar42 = (double)(float)(dVar42 * local_198);
                }
              }
              if ((piVar16[1] & 0x10U) != 0) {
                cVar29 = (**(code **)(*local_11c + 0x2c))();
                if (cVar29 == '\0') {
                  if (((double)(float)(dVar53 * dVar48) < dVar40) || (local_168 < dVar45)) {
                    bVar5 = true;
                    in_f23 = 0.0;
                  }
                }
                else if (dVar40 < (double)(float)(local_190 * dVar48)) {
                  bVar5 = true;
                  in_f23 = dVar41;
                }
              }
              if (!bVar5) {
                if ((piVar18 == (int *)0x0) || (dVar40 <= dVar48)) {
                  if (piVar18 == (int *)0x0) {
                    dVar42 = 0.5;
                    in_f23 = dVar41;
                  }
                  else {
                    pfVar17 = (float *)(**(code **)(*piVar18 + 0x14))(piVar18);
                    dVar42 = dVar53;
                    dVar53 = (double)_sqrt((double)(pfVar17[2] * pfVar17[2] +
                                                   *pfVar17 * *pfVar17 + pfVar17[1] * pfVar17[1]));
                    in_f23 = (double)(float)(dVar50 / (double)(float)(dVar42 * (double)(float)dVar53
                                                                     + dVar50));
                    dVar53 = dVar42;
                  }
                }
                else {
                  local_2b8 = (float)dVar39;
                  local_2b4 = (float)dVar39;
                  dVar45 = dVar39;
                  if (piVar35 == (int *)0x0) {
                    local_2b8 = (float)dVar39;
                    local_2b4 = (float)dVar39;
                    local_2b0 = (float)dVar39;
                    local_240 = local_2b8;
                    local_23c = local_2b4;
                    local_238 = local_2b0;
                  }
                  else {
                    iVar28 = (**(code **)(**(int **)(piVar35[1] + 0x20) + 0x98))
                                       (*(int **)(piVar35[1] + 0x20),2);
                    dVar39 = (double)*(float *)(*(int *)(iVar28 + 0x14) + 8);
                    pfVar17 = (float *)(**(code **)(*piVar35 + 0x14))(piVar35);
                    local_2b8 = *pfVar17;
                    local_2b4 = pfVar17[1];
                    local_2b0 = pfVar17[2];
                  }
                  iVar28 = (**(code **)(**(int **)(piVar18[1] + 0x20) + 0x98))
                                     (*(int **)(piVar18[1] + 0x20),2);
                  if ((double)(float)((double)*(float *)(*(int *)(iVar28 + 0x14) + 8) - dVar39) <=
                      local_168) {
                    in_f23 = 0.25;
                    dVar39 = dVar45;
                  }
                  else {
                    local_228 = (float)dVar45;
                    local_224 = (float)dVar41;
                    local_220 = (float)dVar45;
                    local_2ac = local_224 * local_2e0 - local_220 * local_2e4;
                    local_2a8 = local_220 * local_2e8 - local_228 * local_2e0;
                    local_2a4 = local_228 * local_2e4 - local_224 * local_2e8;
                    local_234 = local_2ac;
                    local_230 = local_2a8;
                    local_22c = local_2a4;
                    pfVar17 = (float *)(**(code **)(*piVar18 + 0x14))(piVar18);
                    fVar1 = pfVar17[1];
                    fVar2 = *pfVar17;
                    fVar3 = pfVar17[2];
                    dVar39 = (double)((local_2e0 * fVar3 + local_2e8 * fVar2 + local_2e4 * fVar1) -
                                     (local_2e0 * local_2b0 +
                                     local_2e8 * local_2b8 + local_2e4 * local_2b4));
                    if (dVar39 < local_188) {
                      dVar39 = local_188;
                    }
                    dVar49 = (double)((local_2a4 * fVar3 + local_2ac * fVar2 + local_2a8 * fVar1) -
                                     (local_2a4 * local_2b0 +
                                     local_2ac * local_2b8 + local_2a8 * local_2b4));
                    if (dVar49 < local_180) {
                      dVar49 = local_180;
                    }
                    dVar43 = (double)_sqrt((double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1));
                    in_f23 = (double)(float)(local_170 /
                                            (double)(float)(dVar53 * (double)(float)dVar43 +
                                                           (double)(float)(local_178 * dVar49 +
                                                                          (double)(float)(local_178 
                                                  * dVar39 + dVar41))));
                    dVar39 = dVar45;
                  }
                }
              }
              if (dVar40 <= dVar48) {
                if (piVar35 == (int *)0x0) {
                  pAVar21 = (AIPlayer *)(**(code **)(*(int *)this_01 + 0xb4))(param_2);
                  iVar28 = AIPlayer::getCameraTransformation(pAVar21);
                  local_298 = *(undefined4 *)(iVar28 + 0x38);
                  local_29c = *(undefined4 *)(iVar28 + 0x34);
                  local_2a0 = *(undefined4 *)(iVar28 + 0x30);
                  local_288 = 0;
                  local_284 = 0;
                  local_280 = 0;
                  local_308 = local_104[8];
                  local_328 = local_328 & 0xffffff;
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                            (uVar7 - 0x288,uVar7 - 0x308,local_328);
                  local_304 = piVar16[8];
                  local_324 = local_324 & 0xffffff;
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                            (uVar7 - 0x288,uVar7 - 0x304,local_324);
                  pBVar22 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                            (**(code **)(*piVar16 + 0x28))(uVar37);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),1);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x10,2);
                  dVar49 = (double)(float)((double)*pfVar17 * dVar45);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),0);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22,2);
                  dVar49 = (double)(float)((double)*pfVar17 * dVar45 + dVar49);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),2);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x20,2);
                  dVar45 = (double)(float)((double)*pfVar17 * dVar45 + dVar49);
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x30,2);
                  local_160 = (double)(float)((double)*pfVar17 + dVar45);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),1);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x10,1);
                  dVar49 = (double)(float)((double)*pfVar17 * dVar45);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),0);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22,1);
                  dVar49 = (double)(float)((double)*pfVar17 * dVar45 + dVar49);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),2);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x20,1);
                  dVar45 = (double)(float)((double)*pfVar17 * dVar45 + dVar49);
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x30,1);
                  local_158 = (double)(float)((double)*pfVar17 + dVar45);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),1);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x10,0);
                  dVar49 = (double)(float)((double)*pfVar17 * dVar45);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),0);
                  dVar45 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22,0);
                  dVar45 = (double)(float)((double)*pfVar17 * dVar45 + dVar49);
                  pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::
                                     operator[]((BaseVector3<float,dice::ref2::VectorTraits3<float>>
                                                 *)(puVar24 + 1),2);
                  dVar49 = (double)*pfVar17;
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x20,0);
                  dVar45 = (double)(float)((double)*pfVar17 * dVar49 + dVar45);
                  pfVar17 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::
                                     operator[](pBVar22 + 0x30,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_294,
                             (float)((double)*pfVar17 + dVar45),(float)local_158,(float)local_160);
                  if (piVar18 != (int *)0x0) {
                    (**(code **)(*piVar18 + 0x2c))(dVar44,piVar18);
                    pfVar17 = (float *)(**(code **)(*piVar16 + 0x1c))(uVar37);
                    local_28c = local_28c + (local_274 - pfVar17[2]);
                    local_290 = local_290 + (local_278 - pfVar17[1]);
                    local_294 = local_294 + (local_27c - *pfVar17);
                  }
                  uVar36 = (**(code **)(*(int *)this_01 + 0xc))(param_2);
                  cVar29 = (**(code **)(*local_100 + 0x54))
                                     (0x3fe6666660000000,local_100,uVar7 - 0x2a0,uVar7 - 0x294,
                                      uVar7 - 0x288,((-uVar36 | uVar36) << 0x20) >> 0x3f);
                  if (cVar29 != '\0') {
                    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                               &local_288);
                    goto LAB_006c2dd8;
                  }
                  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)
                             &local_288);
                }
              }
              else if ((piVar35 == (int *)0x0) ||
                      (iVar28 = (**(code **)(**(int **)(piVar35[1] + 0x20) + 0x98))
                                          (*(int **)(piVar35[1] + 0x20),2),
                      (float)(local_168 * (double)*(float *)(*(int *)(iVar28 + 0x14) + 8)) <
                      (float)(dVar40 - dVar48))) goto LAB_006c2dd8;
              if ((piVar16[1] & 0x20000000U) == 0) {
                if (((piVar16[4] & 8U) != 0) &&
                   (cVar29 = vehicleOccupied(*puVar24,iVar15), cVar29 != '\0')) {
                  dVar49 = 0.0;
                  uVar36 = (ulonglong)*puVar24;
                  dVar45 = dVar49;
                  local_314 = (**(code **)(*(int *)piVar16[8] + 0x88))();
                  if (uVar37 == 0xffffffffffffffdc) {
                    piVar26 = (int *)0x0;
                  }
                  else {
                    piVar26 = (int *)piVar16[9];
                  }
                  iVar28 = (**(code **)(*piVar26 + 0x40))();
                  uVar27 = local_e8 & 0xff;
                  while (uVar37 != 0) {
                    if (uVar37 == 0xffffffffffffffdc) {
                      this_02 = (IPIUnit *)0x0;
                    }
                    else {
                      this_02 = *(IPIUnit **)((int)uVar37 + 0x30);
                    }
                    uVar8 = IPIUnit::getOccupiedObject(this_02,iVar15);
                    if ((uVar8 + 0x10000 & 0xffffffff) != 0xffff) {
                      if (((uVar8 & 0xffff) == 0) ||
                         (puVar24 = (uint *)(*(int *)*(undefined4 *)uVar30 +
                                            (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
                         (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar24 + 1))) {
                        uVar8 = 0;
                      }
                      else {
                        uVar8 = (ulonglong)*puVar24;
                      }
                      if (uVar8 != 0) {
                        if (uVar8 == 0xffffffffffffffdc) {
                          this_02 = (IPIUnit *)0x0;
                        }
                        else {
                          this_02 = *(IPIUnit **)((int)uVar8 + 0x30);
                        }
                      }
                    }
                    dVar45 = (double)(float)(dVar45 + (double)*(float *)(iVar14 + *(int *)(this_02 +
                                                                                          8)));
                    uVar8 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
                    dVar43 = dVar41;
                    if ((uVar8 & 0xff) != 0) {
                      uVar8 = (**(code **)(*(int *)this_01 + 0x70))(param_2);
                      dVar43 = dVar41;
                    }
                    if ((uVar8 & 0xff) != 0) {
                      puVar24 = (uint *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                      uVar8 = (ulonglong)((*puVar24 << (int)LZCOUNT(*puVar24 ^ uVar34)) >> 0x1f);
                    }
                    if ((uVar8 & 0xff) != 0) {
                      iVar25 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                      uVar6 = *(uint *)(iVar25 + 8);
                      lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                      for (; (uVar8 = (ulonglong)uVar6, uVar8 != (lVar12 + 4U & 0xffffffff) &&
                             ((uVar36 & 0xffffffff) != (ulonglong)*(uint *)(uVar6 + 8)));
                          uVar6 = *(uint *)(uVar6 + 4)) {
                      }
                      lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                      uVar8 = ((uVar8 - (lVar12 + 4) | (lVar12 + 4) - uVar8) << 0x20) >> 0x3f;
                    }
                    dVar41 = dVar43;
                    if ((uVar8 & 0xff) != 0) {
                      uVar34 = uVar34 + 1;
                      iVar25 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
                      dVar43 = (double)*(float *)(iVar25 + 8);
                    }
                    if (uVar27 == 0) {
                      fVar1 = *(float *)(iVar14 + *(int *)(this_02 + 8));
                    }
                    else {
                      fVar1 = *(float *)(iVar14 + *(int *)(this_02 + 8));
                      fVar2 = *(float *)(local_f8 + *(int *)(this_02 + 8));
                      if (fVar1 < fVar2) {
                        fVar1 = fVar2;
                      }
                    }
                    uVar6 = (uint)fVar1;
                    local_1e8 = (longlong)(int)uVar6;
                    uStack_1ec = uVar6 ^ 0x80000000;
                    dVar49 = (double)(float)(dVar42 * (double)(float)(dVar43 * (double)(*(float *)(
                                                  local_f4 + iVar28 * 4) *
                                                  ((float)((double)(CONCAT44(local_1f0,uVar6) ^
                                                                   0x80000000) - dVar46) +
                                                   *(float *)((int)uVar37 + 0x14) +
                                                  *(float *)(iVar28 * 4 + *(int *)(iVar13 + 8))))) +
                                            dVar49);
                    piVar26 = (int *)(**(code **)(*(int *)piVar16[8] + 0x78))
                                               ((int *)piVar16[8],uVar7 - 0x314);
                    if (piVar26 == (int *)0x0) {
                      uVar36 = 0xffffffffffffffff;
                    }
                    else {
                      uVar36 = (**(code **)(*piVar26 + 0x58))(piVar26,uVar10);
                    }
                    if (((uVar36 & 0xffff) == 0) ||
                       (puVar24 = (uint *)(*(int *)*(undefined4 *)uVar30 +
                                          (int)(((uVar36 & 0xffff) - 1 & 0xffffffff) << 3)),
                       (uVar36 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar24 + 1))) {
                      uVar37 = 0;
                    }
                    else {
                      uVar37 = (ulonglong)*puVar24;
                    }
                  }
                  dVar43 = (double)(float)(dVar41 - (double)(float)(dVar40 / (double)(float)(
                                                  local_148 * dVar48)));
                  dVar48 = dVar39;
                  if (dVar39 < dVar43) {
                    dVar48 = dVar43;
                  }
                  dVar43 = (double)*(float *)(local_110[3] + 0x18);
                  uVar37 = (ulonglong)local_f0 + (uVar36 & 0x7fffffff) * 2;
                  uVar36 = (uVar37 & 0xffff) * 0x5e30;
                  dVar40 = (double)(float)((double)(float)(local_140 *
                                                           (double)(float)((double)*(float *)(
                                                  local_110[3] + 0x1c) - dVar43) + dVar43) / dVar40)
                  ;
                  uVar27 = (uint)uVar37 & 0x7fffffff;
                  *(uint *)(this + 0x44) = uVar27;
                  uVar27 = ((int)uVar36 >> 0x10) + ((int)uVar27 >> 0x10) * 0x5e30;
                  dVar48 = (double)(float)(dVar49 * (double)(float)(dVar42 * (double)(float)(
                                                  local_1d0 *
                                                  (double)(float)(in_f23 * (double)(float)(local_1c0
                                                                                          * (double)
                                                  (float)(dVar47 * dVar48))))));
                  lVar12 = (uVar36 & 0xffff) + ((ulonglong)uVar27 & 0x7fff) * 0x10000 +
                           (longlong)((int)uVar27 >> 0xf);
                  uVar37 = lVar12 - 0x7fffffff;
                  if ((longlong)uVar37 < 0) {
                    uVar37 = lVar12 - 0x100000000;
                  }
                  uVar36 = (uVar37 & 0xffff) * 0x661f;
                  uVar27 = ((int)uVar36 >> 0x10) + ((int)uVar37 >> 0x10) * 0x661f;
                  lVar12 = (uVar36 & 0xffff) + ((ulonglong)uVar27 & 0x7fff) * 0x10000 +
                           (longlong)((int)uVar27 >> 0xf);
                  lVar9 = lVar12 + -0x7fffffff;
                  if (lVar9 < 0) {
                    lVar9 = lVar12 + -0x100000000;
                  }
                  *(int *)(this + 0x44) = (int)lVar9;
                  uVar27 = ((int)lVar9 >> 7 | 1U) + 1;
                  uStack_1f4 = uVar27 ^ 0x80000000;
                  dVar41 = (double)CustomCurve::calculate
                                             ((double)(float)(dVar41 * (double)(float)((double)(
                                                  float)((double)(CONCAT44(local_1f8,uVar27) ^
                                                                 0x80000000) - dVar46) / local_138)
                                                  + dVar39),*(undefined4 *)(this + 0x48),uVar36,1);
                  in_f17 = (double)(float)((double)(float)(dVar48 * dVar41) * dVar40);
                  uVar27 = BotMain::getHarmlessThrsh(this_01);
                  uStack_1ec = uVar27 ^ 0x80000000;
                  if (dVar45 <= (double)(float)((double)(CONCAT44(local_1f0,uVar27) ^ 0x80000000) -
                                               dVar46)) {
                    in_f17 = (double)(float)(in_f17 * local_130);
                  }
                  if ((piVar16[4] & 8U) != 0) {
                    iVar28 = **(int **)(local_fc + 8);
                    if (local_128 == iVar28) {
                      local_124 = 1;
                      local_1d8 = in_f17;
                    }
                    if (dVar38 < in_f17) {
                      dVar38 = in_f17;
                      iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
                      local_114 = local_108;
                      *(int *)(*(int *)(this + 8) + iVar15 * 4) = iVar28;
                    }
                  }
                }
              }
              else {
                if (uVar37 == 0xffffffffffffffdc) {
                  piVar26 = (int *)0x0;
                }
                else {
                  piVar26 = (int *)piVar16[9];
                }
                iVar28 = (**(code **)(*piVar26 + 0x40))();
                uVar37 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
                if ((uVar37 & 0xff) != 0) {
                  uVar37 = (**(code **)(*(int *)this_01 + 0x70))(param_2);
                }
                if ((uVar37 & 0xff) != 0) {
                  puVar23 = (uint *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                  uVar37 = (ulonglong)((*puVar23 << (int)LZCOUNT(*puVar23 ^ uVar34)) >> 0x1f);
                }
                if ((uVar37 & 0xff) != 0) {
                  iVar15 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                  uVar27 = *(uint *)(iVar15 + 8);
                  lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                  for (; (uVar37 = (ulonglong)uVar27, uVar37 != (lVar12 + 4U & 0xffffffff) &&
                         (*puVar24 != *(uint *)(uVar27 + 8))); uVar27 = *(uint *)(uVar27 + 4)) {
                  }
                  lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                  uVar37 = ((uVar37 - (lVar12 + 4) | (lVar12 + 4) - uVar37) << 0x20) >> 0x3f;
                }
                dVar45 = dVar41;
                if ((uVar37 & 0xff) != 0) {
                  uVar34 = uVar34 + 1;
                  iVar15 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
                  dVar41 = (double)*(float *)(iVar15 + 8);
                }
                fVar1 = (float)piVar16[5];
                fVar2 = *(float *)(*(int *)(iVar13 + 8) + iVar28 * 4);
                fVar3 = *(float *)(local_f4 + iVar28 * 4);
                dVar49 = (double)(float)(dVar45 - (double)(float)(dVar40 / (double)(float)(local_148
                                                                                          * dVar48))
                                        );
                dVar48 = local_150;
                if (local_150 < dVar49) {
                  dVar48 = dVar49;
                }
                dVar49 = (double)*(float *)(local_110[3] + 0x18);
                uVar37 = (ulonglong)local_f0 + ((ulonglong)*puVar24 & 0x7fffffff) * 2;
                uVar27 = (uint)uVar37 & 0x7fffffff;
                uVar37 = (uVar37 & 0xffff) * 0x5e30;
                dVar40 = (double)(float)((double)(float)(local_140 *
                                                         (double)(float)((double)*(float *)(
                                                  local_110[3] + 0x1c) - dVar49) + dVar49) / dVar40)
                ;
                *(uint *)(this + 0x44) = uVar27;
                uVar27 = ((int)uVar37 >> 0x10) + ((int)uVar27 >> 0x10) * 0x5e30;
                lVar12 = (uVar37 & 0xffff) + ((ulonglong)uVar27 & 0x7fff) * 0x10000 +
                         (longlong)((int)uVar27 >> 0xf);
                dVar41 = (double)((float)(dVar42 * (double)(float)(dVar41 * (double)(fVar3 * fVar1 *
                                                                                             fVar2))
                                         + in_f17) *
                                 (float)(dVar42 * (double)(float)(local_1d0 *
                                                                 (double)(float)(in_f23 * (double)(
                                                  float)(local_1c0 *
                                                        (double)(float)(dVar47 * dVar48))))));
                uVar37 = lVar12 - 0x7fffffff;
                if ((longlong)uVar37 < 0) {
                  uVar37 = lVar12 - 0x100000000;
                }
                uVar36 = (uVar37 & 0xffff) * 0x661f;
                uVar27 = ((int)uVar36 >> 0x10) + ((int)uVar37 >> 0x10) * 0x661f;
                lVar12 = (uVar36 & 0xffff) + ((ulonglong)uVar27 & 0x7fff) * 0x10000 +
                         (longlong)((int)uVar27 >> 0xf);
                lVar9 = lVar12 + -0x7fffffff;
                if (lVar9 < 0) {
                  lVar9 = lVar12 + -0x100000000;
                }
                *(int *)(this + 0x44) = (int)lVar9;
                uVar27 = ((int)lVar9 >> 7 | 1U) + 1;
                uStack_1f4 = uVar27 ^ 0x80000000;
                dVar48 = (double)CustomCurve::calculate
                                           ((double)(float)(dVar45 * (double)(float)((double)(float)
                                                  ((double)(CONCAT44(local_1f8,uVar27) ^ 0x80000000)
                                                  - dVar46) / local_138) + dVar39),
                                            *(undefined4 *)(this + 0x48),uVar36,1);
                in_f17 = (double)(float)((double)(float)(dVar41 * dVar48) * dVar40);
                iVar28 = **(int **)(local_fc + 8);
                if (local_128 == iVar28) {
                  local_124 = 1;
                  local_1d8 = in_f17;
                }
                if (dVar38 < in_f17) {
                  dVar38 = in_f17;
                  iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
                  local_114 = local_108;
                  *(int *)(*(int *)(this + 8) + iVar15 * 4) = iVar28;
                }
              }
            }
          }
        }
      }
LAB_006c2dd8:
      local_fc = *(int *)(local_fc + 4);
    }
    _pAVar54 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    uVar10 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar44 = (double)AIRadio::getMessageStrength(_pAVar54,0x25,uVar10);
    _pAVar54 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar39 = (double)(float)(dVar44 + 1.0);
    uVar10 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar44 = (double)AIRadio::getMessageStrength(_pAVar54,0x2b,uVar10);
    _pAVar54 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar39 = (double)(float)(dVar39 * (double)(float)(dVar44 + 1.0));
    uVar10 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar44 = (double)AIRadio::getMessageStrength(_pAVar54,0x26,uVar10);
    dVar44 = (double)(float)(dVar39 * (double)(float)(1.0 - dVar44));
    if (dVar38 <= 0.0) {
      uVar33 = (undefined1)((ulonglong)(LZCOUNT(local_124 & 0xff) << 0x20) >> 0x25);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
      (**(code **)(*(int *)this_01 + 0x7c))(param_2,0xffffffffffffffff);
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
      dVar44 = 0.0;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar44;
      uVar32 = 0xffffffff;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = uVar32;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_300);
      dVar44 = 0.0;
    }
    else {
      if (((local_124 & 0xff) == 0) || ((double)(float)(local_1d8 * 1.2000000476837158) <= dVar38))
      {
        (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        local_124 = 0;
        local_114 = *(int *)(*(int *)(this + 0x30) + iVar13 * 4);
      }
      else {
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(int *)(*(int *)(this + 8) + iVar13 * 4) = local_128;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 0x30) + iVar13 * 4) = local_10c;
      }
      (**(code **)(*(int *)this + 0x38))(this,param_2,local_114,0,0);
      cVar29 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
      if (((cVar29 != '\0') &&
          (cVar29 = (**(code **)(*(int *)this_01 + 0x70))(param_2), cVar29 != '\0')) &&
         (piVar16 = (int *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]), *piVar16 == 0)) {
        iVar13 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
        dVar38 = (double)(float)(dVar38 * (double)*(float *)(iVar13 + 8));
      }
      uVar33 = (undefined1)((ulonglong)(LZCOUNT(local_124 & 0xff) << 0x20) >> 0x25);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar33;
      dVar38 = (double)DecleiningSlopeCurve::calculate((float)(dVar38 * 2.0));
      dVar44 = (double)(float)((double)(float)(dVar44 * local_1e0) * dVar38);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar44;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      (**(code **)(*(int *)this_01 + 0x164))
                ((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4),param_2);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      dVar44 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_300);
    }
  }
LAB_006c31a8:
  FUN_007a44e4(dVar44);
  return;
}


