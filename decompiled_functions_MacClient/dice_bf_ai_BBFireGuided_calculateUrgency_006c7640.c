/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireGuided::calculateUrgency
 * Entry: 006c7640
 * Naming: semantic
 */


/* dice::bf::ai::BBFireGuided::calculateUrgency(dice::bf::ai::Bot*, __bool8, float,
   dice::bf::ai::Information*, dice::bf::ai::IPIMobile*) */

void __thiscall
dice::bf::ai::BBFireGuided::calculateUrgency
          (undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,int *param_5,
          int *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  BBFireGuided *this;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  char cVar24;
  int iVar13;
  float *pfVar14;
  undefined8 uVar9;
  int iVar15;
  undefined8 uVar10;
  int *piVar16;
  AIStrategicObjectManager *this_00;
  longlong lVar11;
  int iVar17;
  int *piVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  longlong lVar12;
  int *piVar23;
  BotMain *this_01;
  AIRadio *pAVar50;
  undefined1 uVar26;
  ulonglong uVar25;
  uint uVar27;
  int *piVar28;
  ulonglong uVar29;
  undefined4 uVar30;
  ulonglong uVar31;
  uint *puVar32;
  double extraout_f1;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double in_f24;
  double dVar47;
  double dVar48;
  double in_f30;
  double dVar49;
  float local_290;
  __tree_node_base *local_28c;
  __tree_node_base *local_288;
  undefined4 local_284;
  undefined4 local_280;
  float local_27c;
  undefined4 local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  uint *local_264;
  int local_260;
  undefined4 local_25c;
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
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1b0;
  uint uStack_1ac;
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
  double local_118;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  AIStrategicArea *local_fc;
  int *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int *local_e8;
  
  uVar6 = ZEXT48(&stack0x00000000);
  lVar8 = FUN_007a4494();
  this_01 = (BotMain *)param_2;
  this = (BBFireGuided *)lVar8;
  local_1a8 = extraout_f1;
  if ((param_3 & 0xff) == 0) {
    cVar24 = (**(code **)(**(int **)(this + 0xc) + 4))();
    if (cVar24 == '\0') {
      uVar26 = 0;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      dVar38 = 0.0;
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar26;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar38;
    }
    else {
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      uVar27 = *(uint *)(*(int *)(this + 8) + iVar13 * 4);
      if (((uVar27 & 0xffff) == 0) ||
         (piVar23 = (int *)(*informationManager + ((uVar27 & 0xffff) - 1) * 8),
         uVar27 >> 0x10 != (uint)*(ushort *)(piVar23 + 1))) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar23;
      }
      if (iVar13 == 0) {
        uVar26 = 1;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar26;
        (**(code **)(*(int *)this_01 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar38 = 0.0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar38;
      }
      else {
        uVar26 = 0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar26;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        (**(code **)(*(int *)this_01 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4),param_2);
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        dVar38 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
      }
    }
  }
  else {
    local_110 = 0;
    local_10c = 0;
    dVar38 = (double)(**(code **)(*IAITimer::instance + 8))();
    piVar23 = IAIEnvironment::instance;
    iVar13 = (**(code **)(*IAISettings::instance + 0x78))();
    if (60.0 < (float)(dVar38 - (double)*(float *)(this + 0x34))) {
      local_28c = *(__tree_node_base **)(this + 0x40);
      uVar25 = lVar8 + 0x3c;
      while (ZEXT48(local_28c) != (uVar25 & 0xffffffff)) {
        uVar27 = *(uint *)(local_28c + 0xc);
        if (((uVar27 & 0xffff) == 0) ||
           (piVar16 = (int *)(*informationManager + ((uVar27 & 0xffff) - 1) * 8),
           uVar27 >> 0x10 != (uint)*(ushort *)(piVar16 + 1))) {
          iVar5 = 0;
        }
        else {
          iVar5 = *piVar16;
        }
        if (iVar5 == 0) {
          operator_delete(*(void **)(local_28c + 0x10));
          local_288 = local_28c;
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_288);
          std::
          __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                   *)(lVar8 + 0x38),local_28c);
          local_28c = local_288;
        }
        else {
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_28c);
        }
      }
      *(float *)(this + 0x34) = (float)dVar38;
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_5[0xc];
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = (int *)param_5[9];
    }
    if (ZEXT48(param_5) == 0xffffffffffffffdc) {
      local_f8 = (int *)0x0;
    }
    else {
      local_f8 = (int *)param_5[0xd];
    }
    uVar25 = (**(code **)(*piVar16 + 0x40))();
    pfVar14 = (float *)(**(code **)(*param_5 + 0x1c))();
    dVar47 = 0.0;
    local_270 = *pfVar14;
    local_26c = pfVar14[1];
    uVar27 = 0;
    local_268 = pfVar14[2];
    local_108 = 0xffffffff;
    local_f4 = 0xffffffff;
    local_1a0 = 0.0;
    local_190 = 0.0;
    local_f0 = 0xffffffff;
    uVar9 = (**(code **)(*(int *)this_01 + 0xd8))(param_2);
    iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    local_104 = *(uint *)(*(int *)(this + 8) + iVar15 * 4);
    iVar15 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    piVar16 = IAIMain::instance;
    local_100 = 0;
    local_ec = *(undefined4 *)(*(int *)(this + 0x30) + iVar15 * 4);
    local_e8 = IAIPathfinding::instance;
    uVar10 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    piVar16 = (int *)(**(code **)(*piVar16 + 0x30))(piVar16,uVar9);
    iVar15 = (**(code **)(*piVar16 + 0x7c))(piVar16,uVar10);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    lVar11 = AIStrategicObjectManager::getStrategicObject(this_00,iVar15);
    local_fc = (AIStrategicArea *)lVar11;
    if (lVar11 == 0) {
      local_198 = 1.0;
    }
    else {
      local_21c = local_270;
      local_218 = local_26c;
      local_214 = local_268;
      cVar24 = AIStrategicArea::isInside(local_fc,(Vec3 *)&local_21c);
      if (cVar24 == '\0') {
        local_198 = 0.75;
      }
      else {
        local_198 = 1.0;
      }
    }
    local_264 = (uint *)0x0;
    local_260 = 0;
    local_25c = 0;
    (**(code **)(*piVar23 + 0x28))(0x408a900000000000,piVar23,uVar6 - 0x264,param_2);
    local_188 = (double)local_26c;
    dVar42 = 1.0;
    local_180 = (double)local_268;
    dVar43 = 0.0;
    dVar44 = 0.10000000149011612;
    local_148 = 5.0;
    local_158 = 15.0;
    dVar46 = 0.75;
    local_150 = 0.8999999761581421;
    dVar39 = 0.5;
    local_130 = 2.0;
    local_118 = 1.0;
    local_128 = 0.25;
    iVar15 = (int)((uVar25 & 0xffffffff) << 2);
    local_140 = 0.0;
    dVar40 = 4503601774854144.0;
    local_120 = 0.8899999856948853;
    local_138 = 0.0;
    dVar41 = 10.0;
    local_170 = 30.0;
    local_160 = 1.0;
    dVar45 = 1.5;
    local_168 = 0.0;
    local_178 = 20.0;
    for (puVar32 = local_264; puVar32 != local_264 + local_260; puVar32 = puVar32 + 1) {
      uVar19 = *puVar32;
      if (((uVar19 & 0xffff) == 0) ||
         (puVar21 = (uint *)(*informationManager + ((uVar19 & 0xffff) - 1) * 8),
         uVar19 >> 0x10 != (uint)*(ushort *)(puVar21 + 1))) {
        uVar25 = 0;
      }
      else {
        uVar25 = (ulonglong)*puVar21;
      }
      if (uVar25 != 0) {
        piVar23 = (int *)uVar25;
        iVar17 = (**(code **)(*piVar23 + 0x30))(uVar25);
        if ((int)uVar9 != iVar17) {
          if (uVar25 == 0xffffffffffffffdc) {
            piVar16 = (int *)0x0;
          }
          else {
            piVar16 = (int *)piVar23[9];
          }
          if (((((piVar16 != (int *)0x0) && (uVar19 = piVar23[1], (uVar19 & 0x40000) == 0)) &&
               ((uVar19 & 0x200000) == 0)) &&
              (((uVar19 & 0x1000000) == 0 &&
               (dVar33 = (double)(**(code **)(*piVar16 + 0x14))(piVar16), dVar43 < dVar33)))) &&
             (pfVar14 = (float *)getBBPFeedback(this,*puVar32),
             local_178 <= (double)(float)(dVar38 - (double)*pfVar14))) {
            cVar24 = (**(code **)(*(int *)this_01 + 0x1a8))(param_2,*puVar32,uVar6 - 0x290);
            if (cVar24 == '\0') {
              dVar33 = 1.0;
            }
            else {
              dVar34 = (double)(float)((double)(float)(dVar38 - (double)local_290) / local_170);
              dVar33 = local_168;
              if ((local_168 <= dVar34) && (dVar33 = dVar34, local_160 < dVar34)) {
                dVar33 = local_160;
              }
              dVar33 = -(double)(float)(dVar39 * dVar33 - dVar45);
            }
            if (uVar25 == 0xffffffffffffffdc) {
              piVar28 = (int *)0x0;
            }
            else {
              piVar28 = (int *)piVar23[0xb];
            }
            if (piVar28 == (int *)0x0) {
              pfVar14 = (float *)(**(code **)(*piVar23 + 0x1c))(uVar25);
              local_258 = *pfVar14;
              local_254 = pfVar14[1];
              local_250 = pfVar14[2];
            }
            else {
              (**(code **)(*piVar28 + 0x28))(piVar28,uVar6 - 600);
            }
            local_248 = (float)((double)local_254 - local_188);
            local_244 = (float)((double)local_250 - local_180);
            local_24c = local_258 - local_270;
            local_210 = local_24c;
            local_20c = local_248;
            local_208 = local_244;
            dVar35 = (double)_sqrt((double)(local_244 * local_244 +
                                           local_24c * local_24c + local_248 * local_248));
            dVar34 = (double)(float)dVar35;
            if ((double)(float)dVar35 < dVar39) {
              dVar34 = dVar39;
            }
            fVar1 = (float)(dVar42 / dVar34);
            local_24c = local_24c * fVar1;
            local_248 = local_248 * fVar1;
            local_244 = local_244 * fVar1;
            dVar35 = 0.0;
            uVar29 = 0xffffffffffffffff;
            dVar48 = dVar35;
            piVar18 = (int *)(**(code **)(*local_f8 + 0x20))();
            lVar11 = uVar6 - 0x1d0;
            iVar17 = 0;
            uVar10 = 0x43300000;
            for (uVar31 = 0; (uVar31 & 0xffffffff) < (ulonglong)(uint)piVar18[1];
                uVar31 = uVar31 + 1) {
              piVar4 = *(int **)(*piVar18 + iVar17);
              pfVar14 = (float *)lVar11;
              if (piVar4 == (int *)0x0) {
                *pfVar14 = (float)dVar43;
              }
              else {
                iVar22 = (**(code **)(*piVar16 + 0x40))(piVar16);
                uVar19 = *(uint *)(*(int *)(piVar4[3] + 0x3c) + iVar22 * 4);
                local_1b0 = (undefined4)uVar10;
                uStack_1ac = uVar19 ^ 0x80000000;
                dVar36 = (double)(float)((double)(CONCAT44(local_1b0,uVar19) ^ 0x80000000) - dVar40)
                ;
                uVar19 = (**(code **)(*piVar4 + 0x28))(piVar4);
                if (uVar19 == 0xffffffff) {
                  uVar19 = 0x10000;
                }
                if ((int)uVar19 < 1) {
                  *pfVar14 = (float)dVar43;
                }
                else {
                  uStack_1ac = uVar19 ^ 0x80000000;
                  local_1b0 = (undefined4)uVar10;
                  *pfVar14 = (float)(dVar36 / (double)(float)(dVar42 + (double)(float)(dVar41 / (
                                                  double)(float)((double)(CONCAT44(local_1b0,uVar19)
                                                                         ^ 0x80000000) - dVar40))));
                }
                if (dVar48 < (double)*pfVar14) {
                  uVar29 = uVar31;
                  dVar48 = (double)*pfVar14;
                }
                if (dVar35 < (double)*(float *)(piVar4[3] + 0x1c)) {
                  dVar35 = (double)*(float *)(piVar4[3] + 0x1c);
                }
              }
              lVar11 = lVar11 + 4;
              iVar17 = iVar17 + 4;
            }
            if (dVar43 != dVar48) {
              lVar11 = (uVar6 - 0x1d0) + (uVar31 & 0x3fffffff) * 4;
              uVar7 = 8 - uVar31;
              if ((int)uVar31 < 8) {
                uVar31 = (uVar7 << 0x20) >> 0x23;
                if (uVar31 != 0) {
                  do {
                    pfVar14 = (float *)lVar11;
                    *pfVar14 = (float)dVar43;
                    pfVar14[1] = (float)dVar43;
                    pfVar14[2] = (float)dVar43;
                    pfVar14[3] = (float)dVar43;
                    pfVar14[4] = (float)dVar43;
                    pfVar14[5] = (float)dVar43;
                    pfVar14[6] = (float)dVar43;
                    pfVar14[7] = (float)dVar43;
                    lVar11 = lVar11 + 0x20;
                    uVar31 = uVar31 - 1;
                  } while (uVar31 != 0);
                  uVar7 = uVar7 & 7;
                  if (uVar7 == 0) goto LAB_006c8034;
                }
                do {
                  *(float *)lVar11 = (float)dVar43;
                  lVar11 = lVar11 + 4;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
LAB_006c8034:
              local_240 = (float)dVar43;
              local_23c = (float)dVar43;
              local_238 = (float)dVar43;
              if (piVar28 != (int *)0x0) {
                pfVar14 = (float *)(**(code **)(*piVar28 + 0x14))(piVar28);
                local_240 = *pfVar14;
                local_23c = pfVar14[1];
                local_238 = pfVar14[2];
              }
              dVar36 = (double)_sqrt((double)(local_238 * local_238 +
                                             local_240 * local_240 + local_23c * local_23c));
              dVar36 = (double)(float)dVar36;
              uVar31 = 0;
              if (((param_5[1] & 0x10U) == 0) && ((piVar23[1] & 0x10U) != 0)) {
                cVar24 = (**(code **)(*local_f8 + 0x2c))();
                if (cVar24 == '\0') {
                  if (((double)(float)(dVar39 * dVar35) < dVar34) || (local_158 < dVar36)) {
                    in_f30 = 0.0;
                    uVar31 = 1;
                  }
                }
                else if (dVar34 < (double)(float)(local_150 * dVar35)) {
                  in_f30 = 1.0;
                  uVar31 = 1;
                }
              }
              if ((uVar31 & 0xff) == 0) {
                if ((piVar28 == (int *)0x0) || (dVar34 <= dVar35)) {
                  if (piVar28 == (int *)0x0) {
                    in_f30 = 1.0;
                  }
                  else {
                    pfVar14 = (float *)(**(code **)(*piVar28 + 0x14))(piVar28);
                    dVar36 = (double)_sqrt((double)(pfVar14[2] * pfVar14[2] +
                                                   *pfVar14 * *pfVar14 + pfVar14[1] * pfVar14[1]));
                    in_f30 = (double)(float)(dVar42 / (double)(float)(dVar39 * (double)(float)dVar36
                                                                     + dVar42));
                  }
                }
                else {
                  local_234 = (float)dVar43;
                  local_230 = (float)dVar43;
                  dVar36 = dVar43;
                  if (param_6 == (int *)0x0) {
                    local_234 = (float)dVar43;
                    local_230 = (float)dVar43;
                    local_22c = (float)dVar43;
                    local_204 = local_234;
                    local_200 = local_230;
                    local_1fc = local_22c;
                  }
                  else {
                    iVar17 = (**(code **)(**(int **)(param_6[1] + 0x20) + 0x98))
                                       (*(int **)(param_6[1] + 0x20),2);
                    dVar43 = (double)*(float *)(*(int *)(iVar17 + 0x14) + 8);
                    pfVar14 = (float *)(**(code **)(*param_6 + 0x14))();
                    local_234 = *pfVar14;
                    local_230 = pfVar14[1];
                    local_22c = pfVar14[2];
                  }
                  iVar17 = (**(code **)(**(int **)(piVar28[1] + 0x20) + 0x98))
                                     (*(int **)(piVar28[1] + 0x20),2);
                  if ((double)(float)((double)*(float *)(*(int *)(iVar17 + 0x14) + 8) - dVar43) <=
                      local_148) {
                    in_f30 = 0.25;
                    dVar43 = dVar36;
                  }
                  else {
                    local_1e0 = (float)dVar36;
                    local_1dc = (float)dVar42;
                    local_1d8 = (float)dVar36;
                    local_228 = local_1dc * local_244 - local_1d8 * local_248;
                    local_224 = local_1d8 * local_24c - local_1e0 * local_244;
                    local_220 = local_1e0 * local_248 - local_1dc * local_24c;
                    local_1f8 = local_228;
                    local_1f4 = local_224;
                    local_1f0 = local_220;
                    pfVar14 = (float *)(**(code **)(*piVar28 + 0x14))(piVar28);
                    fVar1 = pfVar14[1];
                    fVar2 = *pfVar14;
                    fVar3 = pfVar14[2];
                    dVar43 = (double)((local_244 * fVar3 + local_24c * fVar2 + local_248 * fVar1) -
                                     (local_244 * local_22c +
                                     local_24c * local_234 + local_248 * local_230));
                    if (dVar43 < local_140) {
                      dVar43 = local_140;
                    }
                    dVar49 = (double)((local_220 * fVar3 + local_228 * fVar2 + local_224 * fVar1) -
                                     (local_220 * local_22c +
                                     local_228 * local_234 + local_224 * local_230));
                    if (dVar49 < local_138) {
                      dVar49 = local_138;
                    }
                    dVar37 = (double)_sqrt((double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1));
                    in_f30 = (double)(float)(local_128 /
                                            (double)(float)(dVar39 * (double)(float)dVar37 +
                                                           (double)(float)(local_130 * dVar49 +
                                                                          (double)(float)(local_130 
                                                  * dVar43 + dVar42))));
                    dVar43 = dVar36;
                  }
                }
              }
              if (dVar34 <= (double)(float)(local_120 * dVar35)) {
LAB_006c843c:
                dVar36 = local_198;
                if ((param_6 != (int *)0x0) && (local_fc != (AIStrategicArea *)0x0)) {
                  local_1ec = local_258;
                  local_1e8 = local_254;
                  local_1e4 = local_250;
                  cVar24 = AIStrategicArea::isInside(local_fc,(Vec3 *)&local_1ec);
                  if (cVar24 == '\0') {
                    dVar36 = (double)(float)(dVar36 * dVar46);
                  }
                }
                uVar30 = (undefined4)uVar29;
                if ((piVar23[1] & 0x20000000U) == 0) {
                  if (((piVar23[4] & 8U) != 0) &&
                     (cVar24 = vehicleOccupied(*puVar32,(int)uVar9), cVar24 != '\0')) {
                    dVar37 = 0.0;
                    uVar29 = (ulonglong)*puVar32;
                    dVar49 = dVar37;
                    local_284 = (**(code **)(*(int *)piVar23[8] + 0x88))();
                    if (uVar25 == 0xffffffffffffffdc) {
                      piVar16 = (int *)0x0;
                    }
                    else {
                      piVar16 = (int *)piVar23[9];
                    }
                    uVar31 = (**(code **)(*piVar16 + 0x40))();
                    lVar11 = (uVar31 & 0x3fffffff) << 2;
                    while (uVar25 != 0) {
                      if (uVar25 == 0xffffffffffffffdc) {
                        iVar17 = 0;
                      }
                      else {
                        iVar17 = *(int *)((int)uVar25 + 0x30);
                      }
                      dVar49 = (double)(float)(dVar49 + (double)*(float *)(iVar15 + *(int *)(iVar17 
                                                  + 8)));
                      uVar31 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
                      if ((uVar31 & 0xff) != 0) {
                        uVar31 = (**(code **)(*(int *)this_01 + 0x70))(param_2);
                      }
                      if ((uVar31 & 0xff) != 0) {
                        puVar21 = (uint *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                        uVar31 = (ulonglong)((*puVar21 << (int)LZCOUNT(*puVar21 ^ uVar27)) >> 0x1f);
                      }
                      if ((uVar31 & 0xff) != 0) {
                        iVar22 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                        uVar19 = *(uint *)(iVar22 + 8);
                        lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                        for (; (uVar31 = (ulonglong)uVar19, uVar31 != (lVar12 + 4U & 0xffffffff) &&
                               ((uVar29 & 0xffffffff) != (ulonglong)*(uint *)(uVar19 + 8)));
                            uVar19 = *(uint *)(uVar19 + 4)) {
                        }
                        lVar12 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                        uVar31 = ((uVar31 - (lVar12 + 4) | (lVar12 + 4) - uVar31) << 0x20) >> 0x3f;
                      }
                      if ((uVar31 & 0xff) == 0) {
                        fVar1 = 1.0;
                      }
                      else {
                        uVar27 = uVar27 + 1;
                        iVar22 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
                        fVar1 = *(float *)(iVar22 + 8);
                      }
                      dVar37 = (double)(float)(dVar36 * (double)(fVar1 * *(float *)(iVar13 + (int)
                                                  lVar11) * (*(float *)((int)lVar11 +
                                                                       *(int *)(iVar5 + 8)) +
                                                            *(float *)((int)uVar25 + 0x14) +
                                                            *(float *)(iVar15 + *(int *)(iVar17 + 8)
                                                                      ))) + dVar37);
                      piVar16 = (int *)(**(code **)(*(int *)piVar23[8] + 0x78))
                                                 ((int *)piVar23[8],uVar6 - 0x284);
                      if (piVar16 == (int *)0x0) {
                        uVar29 = 0xffffffffffffffff;
                      }
                      else {
                        uVar29 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar9);
                      }
                      if (((uVar29 & 0xffff) == 0) ||
                         (puVar21 = (uint *)(*informationManager +
                                            (int)(((uVar29 & 0xffff) - 1 & 0xffffffff) << 3)),
                         (uVar29 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar21 + 1))) {
                        uVar25 = 0;
                      }
                      else {
                        uVar25 = (ulonglong)*puVar21;
                      }
                    }
                    dVar35 = (double)(float)(dVar34 / (double)(float)(dVar45 * dVar35));
                    dVar34 = dVar44;
                    if (dVar44 < dVar35) {
                      dVar34 = dVar35;
                    }
                    if (dVar42 < dVar34) {
                      dVar34 = dVar42;
                    }
                    in_f24 = (double)(float)(dVar37 * (double)(float)(dVar46 * (double)(float)(
                                                  dVar33 * (double)(float)(in_f30 * (double)(float)(
                                                  dVar48 * (double)(float)(dVar42 - dVar34))))));
                    uStack_1ac = BotMain::getHarmlessThrsh(this_01);
                    uStack_1ac = uStack_1ac ^ 0x80000000;
                    local_1b0 = 0x43300000;
                    if (dVar49 <= (double)(float)((double)CONCAT44(0x43300000,uStack_1ac) - dVar40))
                    {
                      if (local_1a0 < in_f24) {
                        local_108 = *puVar32;
                        local_10c = 1;
                        local_1a0 = in_f24;
                        local_f0 = uVar30;
                      }
                    }
                    else {
                      uVar19 = *puVar32;
                      if (local_104 == uVar19) {
                        local_100 = 1;
                        local_190 = in_f24;
                      }
                      if (dVar47 < in_f24) {
                        dVar47 = in_f24;
                        iVar17 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
                        *(uint *)(*(int *)(this + 8) + iVar17 * 4) = uVar19;
                        local_110 = 1;
                        local_f4 = uVar30;
                      }
                    }
                  }
                }
                else {
                  if (uVar25 == 0xffffffffffffffdc) {
                    piVar16 = (int *)0x0;
                  }
                  else {
                    piVar16 = (int *)piVar23[9];
                  }
                  uVar29 = (**(code **)(*piVar16 + 0x40))();
                  uVar25 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
                  if ((uVar25 & 0xff) != 0) {
                    uVar25 = (**(code **)(*(int *)this_01 + 0x70))(param_2);
                  }
                  if ((uVar25 & 0xff) != 0) {
                    puVar21 = (uint *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                    uVar25 = (ulonglong)((*puVar21 << (int)LZCOUNT(*puVar21 ^ uVar27)) >> 0x1f);
                  }
                  if ((uVar25 & 0xff) != 0) {
                    iVar17 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                    uVar19 = *(uint *)(iVar17 + 8);
                    lVar11 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                    for (; (uVar25 = (ulonglong)uVar19, uVar25 != (lVar11 + 4U & 0xffffffff) &&
                           (*puVar32 != *(uint *)(uVar19 + 8))); uVar19 = *(uint *)(uVar19 + 4)) {
                    }
                    lVar11 = (**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]);
                    uVar25 = ((uVar25 - (lVar11 + 4) | (lVar11 + 4) - uVar25) << 0x20) >> 0x3f;
                  }
                  if ((uVar25 & 0xff) == 0) {
                    fVar1 = 1.0;
                  }
                  else {
                    uVar27 = uVar27 + 1;
                    iVar17 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
                    fVar1 = *(float *)(iVar17 + 8);
                  }
                  iVar17 = (int)((uVar29 & 0xffffffff) << 2);
                  dVar35 = (double)(float)(dVar34 / (double)(float)(dVar45 * dVar35));
                  dVar34 = dVar44;
                  if (dVar44 < dVar35) {
                    dVar34 = dVar35;
                  }
                  if (local_118 < dVar34) {
                    dVar34 = local_118;
                  }
                  uVar19 = *puVar32;
                  in_f24 = (double)((float)(dVar36 * (double)(fVar1 * *(float *)(iVar13 + iVar17) *
                                                                      (float)piVar23[5] *
                                                                      *(float *)(*(int *)(iVar5 + 8)
                                                                                + iVar17)) + in_f24)
                                   * (float)(dVar46 * (double)(float)(dVar33 * (double)(float)(
                                                  in_f30 * (double)(float)(dVar48 * (double)(float)(
                                                  dVar42 - dVar34))))));
                  if (local_104 == uVar19) {
                    local_100 = 1;
                    local_190 = in_f24;
                  }
                  if (dVar47 < in_f24) {
                    dVar47 = in_f24;
                    iVar17 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
                    *(uint *)(*(int *)(this + 8) + iVar17 * 4) = uVar19;
                    local_110 = 1;
                    local_f4 = uVar30;
                  }
                }
              }
              else if (param_6 != (int *)0x0) {
                iVar17 = (**(code **)(*piVar23 + 0x1c))(uVar25);
                dVar36 = (double)*(float *)(iVar17 + 8);
                puVar20 = (undefined4 *)(**(code **)(*piVar23 + 0x1c))(uVar25);
                local_280 = *puVar20;
                local_27c = (float)dVar36;
                local_274 = (float)dVar36;
                local_278 = local_280;
                iVar17 = (**(code **)(**(int **)(param_6[1] + 0x20) + 0x98))
                                   (*(int **)(param_6[1] + 0x20),2);
                cVar24 = (**(code **)(*local_e8 + 0x78))
                                   (local_e8,*(undefined4 *)(*(int *)(iVar17 + 0x14) + 4),
                                    uVar6 - 0x280);
                if (cVar24 == '\0') goto LAB_006c843c;
              }
            }
          }
        }
      }
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_264);
    _pAVar50 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    uVar9 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar38 = (double)AIRadio::getMessageStrength(_pAVar50,0x25,uVar9);
    _pAVar50 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar43 = (double)(float)(dVar38 + 1.0);
    uVar9 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar38 = (double)AIRadio::getMessageStrength(_pAVar50,0x2b,uVar9);
    _pAVar50 = (AIRadio *)(ulonglong)AIRadio::m_instance;
    dVar43 = (double)(float)(dVar43 * (double)(float)(dVar38 + 1.0));
    uVar9 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
    dVar38 = (double)AIRadio::getMessageStrength(_pAVar50,0x26,uVar9);
    dVar38 = (double)(float)(dVar43 * (double)(float)(1.0 - dVar38));
    if (dVar47 <= 0.0) {
      uVar26 = (undefined1)((ulonglong)(LZCOUNT(local_100 & 0xff) << 0x20) >> 0x25);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar26;
      if (local_1a0 <= 0.0) {
        (**(code **)(*(int *)this_01 + 0x7c))(param_2,0xffffffffffffffff);
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar38 = 0.0;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar38;
        uVar30 = 0xffffffff;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4) = uVar30;
        dVar38 = 0.0;
      }
      else {
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar13 * 4) = local_108;
        (**(code **)(*(int *)this + 0x38))(lVar8,param_2,local_f0,0,0,local_10c & 0xff);
        dVar47 = (double)DecleiningSlopeCurve::calculate((float)(local_1a0 + 0.0) * 2.0);
        dVar38 = (double)(float)((double)(float)(dVar38 * local_1a0) * dVar47);
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar38;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        (**(code **)(*(int *)this_01 + 0x164))
                  ((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4),param_2);
        cVar24 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
        if (((cVar24 != '\0') &&
            (cVar24 = (**(code **)(*(int *)this_01 + 0x70))(param_2), cVar24 != '\0')) &&
           (piVar23 = (int *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]), *piVar23 == 0))
        {
          iVar13 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
          dVar38 = (double)*(float *)(iVar13 + 8);
          iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
          *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) =
               (float)((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4) * dVar38);
        }
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        dVar38 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
      }
    }
    else {
      if (((local_100 & 0xff) == 0) || ((double)(float)(local_190 * 1.2000000476837158) <= dVar47))
      {
        (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        local_100 = 0;
        local_f4 = *(undefined4 *)(*(int *)(this + 0x30) + iVar13 * 4);
      }
      else {
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(uint *)(*(int *)(this + 8) + iVar13 * 4) = local_104;
        iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(this + 0x30) + iVar13 * 4) = local_ec;
      }
      (**(code **)(*(int *)this + 0x38))(lVar8,param_2,local_f4,0,0,local_110 & 0xff);
      cVar24 = (**(code **)(*(int *)this_01 + 0x74))(param_2,this[4]);
      if (((cVar24 != '\0') &&
          (cVar24 = (**(code **)(*(int *)this_01 + 0x70))(param_2), cVar24 != '\0')) &&
         (piVar23 = (int *)(**(code **)(*(int *)this_01 + 0x50))(param_2,this[4]), *piVar23 == 0)) {
        iVar13 = (**(code **)(*(int *)this_01 + 0xe4))(param_2);
        dVar47 = (double)(float)(dVar47 * (double)*(float *)(iVar13 + 8));
      }
      uVar26 = (undefined1)((ulonglong)(LZCOUNT(local_100 & 0xff) << 0x20) >> 0x25);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar26;
      dVar47 = (double)DecleiningSlopeCurve::calculate((float)(dVar47 * 2.0));
      dVar38 = (double)(float)((double)(float)(dVar38 * local_1a8) * dVar47);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar38;
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      (**(code **)(*(int *)this_01 + 0x164))
                ((double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4),param_2);
      iVar13 = (**(code **)(*(int *)this_01 + 0xe0))(param_2);
      dVar38 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
    }
  }
  FUN_007a44e0(dVar38);
  return;
}


