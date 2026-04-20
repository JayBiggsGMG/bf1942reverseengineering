/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::handleUpdate
 * Entry: 0008979c
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::ref2::world::Emitter::handleUpdate(float, unsigned int) */

void __thiscall dice::ref2::world::Emitter::handleUpdate(Emitter *this,float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  ICompositeObject *pIVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  BaseVector3 *pBVar15;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar16;
  int *piVar17;
  float *pfVar18;
  ulonglong uVar6;
  ulonglong in_r5;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  double dVar22;
  double extraout_f1;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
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
  float local_35c;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  string asStack_324 [12];
  float local_318;
  float local_314;
  float local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  string asStack_2ac [12];
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_264 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_258 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_24c [12];
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  Debug aDStack_1c0 [32];
  ostream aoStack_1a0 [120];
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  
  pIVar7 = (ICompositeObject *)FUN_007a4494((double)param_1,this,param_2);
  if (((((in_r5 & 4) == 0) && (iVar12 = *(int *)(pIVar7 + 0x4c), iVar12 != 0)) &&
      ((mDebugNoParticles == '\0' || (*(char *)(iVar12 + 0x462) != '\0')))) &&
     ((dVar32 = extraout_f1, piVar8 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1),
      *(char *)(iVar12 + 0x462) == '\0' || (piVar8 != (int *)0x0)))) {
    piVar9 = (int *)getRootParent(pIVar7);
    piVar3 = (int *)piVar9[0x18];
    uVar19 = ZEXT48(piVar3);
    if (0.0 < (double)*(float *)(pIVar7 + 0x110)) {
      fVar1 = (float)((double)*(float *)(pIVar7 + 0x110) - dVar32);
      dVar22 = (double)fVar1;
      *(float *)(pIVar7 + 0x110) = fVar1;
      if (0.0 <= dVar22) goto LAB_0008af68;
      dVar32 = (double)(float)(dVar32 + dVar22);
      *(float *)(pIVar7 + 0x110) = 0.0;
    }
    if (0.0 <= (double)*(float *)(pIVar7 + 0x118)) {
      *(float *)(pIVar7 + 0x118) = (float)((double)*(float *)(pIVar7 + 0x118) + dVar32);
    }
    else {
      *(float *)(pIVar7 + 0x118) = 0.0;
    }
    if ((*(float *)(pIVar7 + 0x114) <= *(float *)(pIVar7 + 0x118)) ||
       (*(float *)(pIVar7 + 0x114) == 0.0)) {
      if (*(char *)(iVar12 + 0x175) == '\0') {
        (**(code **)(*(int *)pIVar7 + 0x94))(pIVar7,1,0);
        goto LAB_0008af68;
      }
      uVar20 = uVar19;
      if (*(char *)(iVar12 + 0x198) == '\0') {
        dVar22 = (double)Random::getContinuousRandom
                                   ((Random *)(double)*(float *)(iVar12 + 400),
                                    (double)*(float *)(iVar12 + 0x194),&Rand,
                                    *(undefined4 *)(iVar12 + 0x18c));
      }
      else {
        dVar22 = (double)Random::getUniform((Random *)&Rand);
        if (dVar22 <= 0.5) {
          fVar1 = -1.0;
        }
        else {
          fVar1 = 1.0;
        }
        dVar37 = (double)fVar1;
        dVar22 = (double)Random::getContinuousRandom
                                   ((Random *)(double)*(float *)(iVar12 + 400),
                                    (double)*(float *)(iVar12 + 0x194),&Rand,
                                    *(undefined4 *)(iVar12 + 0x18c));
        dVar22 = (double)(float)(dVar22 * dVar37);
      }
      *(float *)(pIVar7 + 0x110) = (float)dVar22;
      if (*(char *)(iVar12 + 0x1ac) == '\0') {
        dVar22 = (double)Random::getContinuousRandom
                                   ((Random *)(double)*(float *)(iVar12 + 0x1a4),
                                    (double)*(float *)(iVar12 + 0x1a8),&Rand,
                                    *(undefined4 *)(iVar12 + 0x1a0));
      }
      else {
        dVar22 = (double)Random::getUniform((Random *)&Rand);
        if (dVar22 <= 0.5) {
          fVar1 = -1.0;
        }
        else {
          fVar1 = 1.0;
        }
        dVar37 = (double)fVar1;
        dVar22 = (double)Random::getContinuousRandom
                                   ((Random *)(double)*(float *)(iVar12 + 0x1a4),
                                    (double)*(float *)(iVar12 + 0x1a8),&Rand,
                                    *(undefined4 *)(iVar12 + 0x1a0));
        dVar22 = (double)(float)(dVar22 * dVar37);
      }
      *(float *)(pIVar7 + 0x114) = (float)dVar22;
      if ((float)dVar22 < 0.01) {
        *(float *)(pIVar7 + 0x114) = 0.01;
      }
      *(float *)(pIVar7 + 0x118) = 0.0;
      if ((uVar20 & 0xffffffff) == 0) {
        dVar22 = (double)calcInvItensity((EmitterTemplate *)pIVar7,0.0);
        *(float *)(pIVar7 + 0x11c) = (float)dVar22;
      }
      else {
        iVar10 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
        local_30c = *(undefined4 *)(iVar10 + 0x30);
        local_308 = *(undefined4 *)(iVar10 + 0x34);
        local_304 = *(undefined4 *)(iVar10 + 0x38);
        (**(code **)(*(int *)uVar20 + 0x74))(&local_318,uVar20,&local_30c);
        dVar22 = (double)_sqrt((double)(local_310 * local_310 +
                                       local_318 * local_318 + local_314 * local_314));
        dVar22 = (double)calcInvItensity((EmitterTemplate *)pIVar7,(float)dVar22);
        *(float *)(pIVar7 + 0x11c) = (float)dVar22;
      }
    }
    uVar20 = 0;
    if ((*(int *)(pIVar7 + 300) != 0) &&
       ((*(int *)(pIVar7 + 0x130) == 0 ||
        (uVar11 = (**(code **)(*rend::renderer + 0x150))(), *(uint *)(pIVar7 + 0x130) < uVar11)))) {
      uVar20 = 1;
    }
    if (*(float *)(pIVar7 + 0x10c) <= 0.0) {
      if (*(char *)(iVar12 + 0x45f) != '\0') {
        uVar20 = 1;
      }
    }
    else if (*(char *)(iVar12 + 0x460) != '\0') {
      uVar20 = 1;
    }
    if ((uVar20 & 0xff) == 0) {
      local_354 = 0.0;
      local_350 = 0.0;
      local_34c = 0.0;
      if (*(char *)(iVar12 + 0x37c) == '\0') {
        puVar14 = (undefined8 *)(**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
        local_240 = *puVar14;
        local_238 = puVar14[1];
        local_230 = puVar14[2];
        local_228 = puVar14[3];
        local_220 = puVar14[4];
        local_218 = puVar14[5];
        local_210 = puVar14[6];
        local_208 = puVar14[7];
      }
      else {
        piVar13 = (int *)(**(code **)(*objectManager + 0x70))();
        puVar14 = (undefined8 *)(**(code **)(*piVar13 + 0x38))();
        local_240 = *puVar14;
        local_238 = puVar14[1];
        local_230 = puVar14[2];
        local_228 = puVar14[3];
        local_220 = puVar14[4];
        local_218 = puVar14[5];
        local_210 = puVar14[6];
        local_208 = puVar14[7];
      }
      iVar10 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
      local_348 = *(float *)(iVar10 + 0x30);
      dVar22 = 1.0;
      dVar37 = (double)(float)(1.0 / dVar32);
      local_344 = *(float *)(iVar10 + 0x34);
      local_340 = *(float *)(iVar10 + 0x38);
      local_33c = local_348 - *(float *)(pIVar7 + 0x120);
      local_338 = local_344 - *(float *)(pIVar7 + 0x124);
      local_334 = local_340 - *(float *)(pIVar7 + 0x128);
      dVar32 = 0.0;
      local_2e8 = local_33c;
      local_2e4 = local_338;
      local_2e0 = local_334;
      if (*(float *)(pIVar7 + 0x11c) <= *(float *)(pIVar7 + 0x118)) {
        local_108 = 0.95;
        local_e8 = -180.0;
        local_128 = (double)local_33c;
        dVar38 = (double)local_334;
        local_f8 = 0.0;
        dVar39 = (double)local_338;
        local_110 = 0.0;
        local_100 = 0.0;
        local_f0 = 0.0;
        local_120 = 0.0;
        uVar20 = 0x947b;
        dVar45 = 0.5;
        dVar44 = 2.0;
        dVar42 = 57.2957763671875;
        dVar43 = 180.0;
        dVar40 = -1.0;
        dVar41 = 360.0;
        local_118 = 0.20000000298023224;
        dVar46 = dVar32;
        while (*(float *)(pIVar7 + 0x11c) <= *(float *)(pIVar7 + 0x118)) {
          if (*(char *)(iVar12 + 0x3dc) == '\0') {
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3d4),
                                        (double)*(float *)(iVar12 + 0x3d8),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3d0));
          }
          else {
            dVar23 = (double)Random::getUniform((Random *)&Rand);
            if (dVar23 <= dVar45) {
              fVar1 = -1.0;
            }
            else {
              fVar1 = 1.0;
            }
            dVar33 = (double)fVar1;
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3d4),
                                        (double)*(float *)(iVar12 + 0x3d8),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3d0));
            dVar23 = (double)(float)(dVar23 * dVar33);
          }
          local_34c = (float)((double)local_218._0_4_ * dVar23);
          local_350 = (float)((double)local_220._4_4_ * dVar23);
          local_354 = (float)((double)local_220._0_4_ * dVar23);
          if (*(char *)(iVar12 + 0x3f0) == '\0') {
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 1000),
                                        (double)*(float *)(iVar12 + 0x3ec),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3e4));
          }
          else {
            dVar23 = (double)Random::getUniform((Random *)&Rand);
            if (dVar23 <= dVar45) {
              fVar1 = -1.0;
            }
            else {
              fVar1 = 1.0;
            }
            dVar33 = (double)fVar1;
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 1000),
                                        (double)*(float *)(iVar12 + 0x3ec),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3e4));
            dVar23 = (double)(float)(dVar23 * dVar33);
          }
          local_34c = local_34c + (float)((double)local_228._0_4_ * dVar23);
          local_350 = local_350 + (float)((double)local_230._4_4_ * dVar23);
          local_354 = local_354 + (float)((double)local_230._0_4_ * dVar23);
          if (*(char *)(iVar12 + 0x404) == '\0') {
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3fc),
                                        (double)*(float *)(iVar12 + 0x400),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3f8));
          }
          else {
            dVar23 = (double)Random::getUniform((Random *)&Rand);
            if (dVar23 <= dVar45) {
              fVar1 = -1.0;
            }
            else {
              fVar1 = 1.0;
            }
            dVar33 = (double)fVar1;
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3fc),
                                        (double)*(float *)(iVar12 + 0x400),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3f8));
            dVar23 = (double)(float)(dVar23 * dVar33);
          }
          dVar31 = (double)(float)(dVar46 * dVar37);
          local_34c = local_34c + (float)((double)local_238._0_4_ * dVar23);
          local_350 = local_350 + (float)((double)local_240._4_4_ * dVar23);
          local_354 = local_354 + (float)((double)local_240._0_4_ * dVar23);
          dVar23 = dVar39 * dVar31;
          dVar33 = dVar38 * dVar31;
          dVar31 = local_128 * dVar31;
          fVar1 = *(float *)(pIVar7 + 0x120);
          fVar4 = *(float *)(pIVar7 + 0x124);
          fVar5 = *(float *)(pIVar7 + 0x128);
          if (*(char *)(iVar12 + 0x3a0) == '\0') {
            dVar24 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x398),
                                        (double)*(float *)(iVar12 + 0x39c),&Rand,
                                        *(undefined4 *)(iVar12 + 0x394));
          }
          else {
            dVar24 = (double)Random::getUniform((Random *)&Rand);
            if (dVar24 <= dVar45) {
              fVar2 = -1.0;
            }
            else {
              fVar2 = 1.0;
            }
            dVar34 = (double)fVar2;
            dVar24 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x398),
                                        (double)*(float *)(iVar12 + 0x39c),&Rand,
                                        *(undefined4 *)(iVar12 + 0x394));
            dVar24 = (double)(float)(dVar24 * dVar34);
          }
          dVar34 = (double)local_218._0_4_;
          dVar27 = (double)local_220._4_4_;
          dVar29 = (double)local_220._0_4_;
          if (*(char *)(iVar12 + 0x3b4) == '\0') {
            dVar25 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3ac),
                                        (double)*(float *)(iVar12 + 0x3b0),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3a8));
          }
          else {
            dVar25 = (double)Random::getUniform((Random *)&Rand);
            if (dVar25 <= dVar45) {
              fVar2 = -1.0;
            }
            else {
              fVar2 = 1.0;
            }
            dVar35 = (double)fVar2;
            dVar25 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3ac),
                                        (double)*(float *)(iVar12 + 0x3b0),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3a8));
            dVar25 = (double)(float)(dVar25 * dVar35);
          }
          dVar35 = (double)local_228._0_4_;
          dVar28 = (double)local_230._4_4_;
          dVar30 = (double)local_230._0_4_;
          if (*(char *)(iVar12 + 0x3c8) == '\0') {
            dVar26 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3c0),
                                        (double)*(float *)(iVar12 + 0x3c4),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3bc));
          }
          else {
            dVar26 = (double)Random::getUniform((Random *)&Rand);
            if (dVar26 <= dVar45) {
              fVar2 = -1.0;
            }
            else {
              fVar2 = 1.0;
            }
            dVar36 = (double)fVar2;
            dVar26 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x3c0),
                                        (double)*(float *)(iVar12 + 0x3c4),&Rand,
                                        *(undefined4 *)(iVar12 + 0x3bc));
            dVar26 = (double)(float)(dVar26 * dVar36);
          }
          local_35c = fVar4 + (float)dVar23 + (float)(dVar27 * dVar24) + (float)(dVar28 * dVar25) +
                      (float)((double)local_240._4_4_ * dVar26) +
                      (float)((double)local_350 * dVar46);
          fVar1 = fVar1 + (float)dVar31 + (float)(dVar29 * dVar24) + (float)(dVar30 * dVar25) +
                  (float)((double)local_240._0_4_ * dVar26) + (float)((double)local_354 * dVar46);
          fVar4 = fVar5 + (float)dVar33 + (float)(dVar34 * dVar24) + (float)(dVar35 * dVar25) +
                  (float)((double)local_238._0_4_ * dVar26) + (float)((double)local_34c * dVar46);
          if (*(char *)(iVar12 + 0x454) == '\0') {
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x44c),
                                        (double)*(float *)(iVar12 + 0x450),&Rand,
                                        *(undefined4 *)(iVar12 + 0x448));
          }
          else {
            dVar23 = (double)Random::getUniform((Random *)&Rand);
            if (dVar23 <= dVar45) {
              fVar5 = -1.0;
            }
            else {
              fVar5 = 1.0;
            }
            dVar33 = (double)fVar5;
            dVar23 = (double)Random::getContinuousRandom
                                       ((Random *)(double)*(float *)(iVar12 + 0x44c),
                                        (double)*(float *)(iVar12 + 0x450),&Rand,
                                        *(undefined4 *)(iVar12 + 0x448));
            dVar23 = (double)(float)(dVar23 * dVar33);
          }
          if (*(char *)(iVar12 + 0x45e) == '\0') {
            if (local_120 != dVar23) {
              uVar21 = BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
              rotateAboutLine<float>(dVar23,&local_240,uVar21);
            }
            if (*(char *)(iVar12 + 0x461) != '\0') {
              if (*(int *)(pIVar7 + 0x134) == 0) {
                local_2dc = (float)dVar32;
                local_2d8 = (float)dVar22;
                local_2d4 = (float)dVar32;
                local_230 = CONCAT44(local_2dc,local_2d8);
                local_228 = CONCAT44(local_2d4,local_228._4_4_);
                iVar10 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_230);
                if ((iVar10 == 0) &&
                   (iVar10 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_220), iVar10 == 0)) {
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_240,
                             (BaseVector3 *)&local_230,(BaseVector3 *)&local_220);
                  iVar10 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_240);
                  if (iVar10 == 0) {
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_220,
                               (BaseVector3 *)&local_240,(BaseVector3 *)&local_230);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_220);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_230,
                               (BaseVector3 *)&local_220,(BaseVector3 *)&local_240);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_230);
                  }
                }
              }
              dVar33 = (double)(**(code **)(*geom::terrainBase + 0x5c))(0,0);
              local_35c = (float)(local_118 + dVar33);
            }
          }
          local_210 = CONCAT44(fVar1,local_35c);
          local_208 = CONCAT44(fVar4,local_208._4_4_);
          piVar13 = *(int **)(pIVar7 + 0x134);
          if (piVar13 == (int *)0x0) {
            if (*(char *)(iVar12 + 0x462) == '\0') {
              piVar13 = (int *)(**(code **)(**(int **)(pIVar7 + 300) + 0x2c))();
              (**(code **)(*piVar13 + 0x3c))(piVar13,&local_240);
              (**(code **)(*piVar13 + 0xc))(piVar13);
            }
            else {
              piVar13 = piVar8;
              if (piVar8 != (int *)0x0) {
                piVar13 = piVar8 + -0x44;
              }
              local_2cc = local_35c;
              local_2d0 = fVar1;
              local_2c8 = fVar4;
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
              pBVar15 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)&local_240,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_264,pBVar15);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        (aBStack_24c,0.0,1.0,0.0);
              pBVar15 = (BaseVector3 *)BaseMatrix4<float>::at((BaseMatrix4<float> *)&local_240,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        (aBStack_258,pBVar15,(BaseVector3 *)aBStack_24c);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_258);
              dVar33 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (aBStack_264,(BaseVector3 *)aBStack_258);
              if (dVar22 < dVar33) {
                dVar33 = dVar22;
              }
              if (dVar33 < dVar40) {
                dVar33 = dVar40;
              }
              dVar33 = (double)acos((float)dVar33);
              dVar33 = (double)(float)(dVar43 - (double)(float)(dVar33 * dVar42));
              pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,0);
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (pBVar16,1);
              if ((double)*pfVar18 < local_110) {
                dVar33 = -dVar33;
              }
              pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
              pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                           (pBVar16,1);
              dVar31 = (double)abs(*pfVar18);
              if (local_108 <= dVar31) {
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,1);
                dVar31 = (double)asin(*pfVar18);
                dVar31 = -dVar31;
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,1);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,2);
                dVar24 = (double)*pfVar18;
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,1);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,0);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_264,*pfVar18,0.0,(float)dVar24);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_264);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (aBStack_264,2);
                dVar24 = (double)acos(*pfVar18);
                dVar34 = (double)(float)(dVar31 * dVar42);
                dVar31 = (double)(float)(dVar24 * dVar42);
                if (dVar34 < local_f8) {
                  dVar31 = (double)(float)(dVar31 + dVar43);
                }
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (aBStack_264,0);
                if ((double)*pfVar18 < local_f0) {
                  dVar31 = (double)(float)(dVar41 - dVar31);
                }
              }
              else {
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,1);
                dVar31 = (double)asin(*pfVar18);
                dVar31 = -dVar31;
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,2);
                dVar24 = (double)*pfVar18;
                pBVar16 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_240,2);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (pBVar16,0);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                          (aBStack_264,*pfVar18,0.0,(float)dVar24);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_264);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (aBStack_264,2);
                dVar24 = (double)acos(*pfVar18);
                dVar34 = (double)(float)(dVar31 * dVar42);
                dVar31 = (double)(float)(dVar24 * dVar42);
                pfVar18 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                             (aBStack_264,0);
                if ((double)*pfVar18 < local_100) {
                  dVar31 = (double)(float)(dVar41 - dVar31);
                }
              }
              if (dVar43 < dVar31) {
                dVar31 = (double)(float)(dVar31 - dVar41);
              }
              if (dVar31 < local_e8) {
                dVar31 = (double)(float)(dVar31 + dVar41);
              }
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2b8,
                         (float)dVar31,(float)dVar34,(float)dVar33);
              local_2c4 = local_2b8;
              local_2c0 = local_2b4;
              local_2bc = local_2b0;
              piVar13 = (int *)(**(code **)(*piVar13 + 0x50))
                                         (piVar13,*(undefined4 *)(pIVar7 + 300),local_2d0,local_2cc,
                                          local_2c8);
            }
            if (((dVar40 != (double)*(float *)(pIVar7 + 0x10c)) &&
                (piVar17 = (int *)piVar13[0x17], piVar17 != (int *)0x0)) &&
               (piVar17 = (int *)(**(code **)(*piVar17 + 8))(piVar17,0xf0e2bbfa),
               piVar17 != (int *)0x0)) {
              (**(code **)(*piVar17 + 0xc))((double)*(float *)(pIVar7 + 0x10c));
            }
            if (*(char *)(iVar12 + 0x45e) != '\0') {
              if (piVar13 == (int *)0x0) {
                piVar17 = (int *)0x0;
              }
              else {
                piVar17 = (int *)(**(code **)(*piVar13 + 8))(piVar13,&DAT_0000c378);
              }
              if ((piVar17 != (int *)0x0) &&
                 (iVar10 = (**(code **)(*(int *)piVar13[0x13] + 0xc))(), iVar10 != 0x94a0)) {
                (**(code **)(*(int *)pIVar7 + 0x78))(pIVar7,piVar17);
                if (piVar17[0x14] == 0) {
                  std::string::string(asStack_2ac,"");
                  std::string::string(asStack_324,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (aDStack_1c0,4,asStack_2ac,0,asStack_324);
                  std::operator<<(aoStack_1a0,"Emitter add child on non composite object");
                  Debug::~Debug(aDStack_1c0);
                  std::string::~string(asStack_324);
                  std::string::~string(asStack_2ac);
                }
                puVar14 = (undefined8 *)(**(code **)(*piVar17 + 0x6c))(piVar17);
                local_200 = *puVar14;
                local_1f8 = puVar14[1];
                local_1f0 = puVar14[2];
                local_1e8 = puVar14[3];
                local_1e0 = puVar14[4];
                local_1d8 = puVar14[5];
                local_1d0 = puVar14[6];
                local_1c8 = puVar14[7];
                uVar21 = BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_200,2);
                rotateAboutLine<float>(dVar23,&local_200,uVar21);
                (**(code **)(*piVar17 + 0x70))(piVar17,&local_200);
              }
            }
            iVar10 = (**(code **)(*(int *)piVar13[0x13] + 0xc))();
            if (iVar10 == 0x94a0) {
              *(int **)(pIVar7 + 0x134) = piVar13;
            }
            if (((*(char *)(iVar12 + 0x45c) != '\0') &&
                (piVar17 = (int *)(**(code **)(*piVar9 + 0x20))(piVar9,&DAT_0000c4a4,&DAT_0000c4a4),
                piVar17 != (int *)0x0)) &&
               ((iVar10 = (**(code **)(*(int *)piVar13[0x13] + 0xc))(), iVar10 == 0x9480 &&
                (section_00001158.segname[piVar13[0x13] + 0x2c] != '\0')))) {
              dVar23 = (double)(**(code **)(*piVar17 + 0x14))(piVar17);
              dVar33 = (double)(**(code **)(*piVar17 + 0x1c))(piVar17);
              piVar13[0x49] = (int)(float)(dVar22 - (double)(float)(dVar33 / dVar23));
            }
          }
          if (*(int *)(pIVar7 + 0x134) == 0) {
            if (((piVar13 != (int *)0x0) &&
                (piVar17 = (int *)piVar13[0x18], *(char *)(iVar12 + 0x45d) == '\0')) &&
               (piVar17 != (int *)0x0)) {
              if ((*(char *)(iVar12 + 0x176) != '\0') && (uVar19 != 0)) {
                dVar23 = (double)*(float *)(iVar12 + 0x178);
                uVar21 = (**(code **)(*piVar17 + 0x2c))(piVar17);
                (**(code **)(*piVar3 + 0x74))(&local_288,uVar19,uVar21);
                local_34c = local_34c + (float)((double)local_280 * dVar23);
                local_350 = local_350 + (float)((double)local_284 * dVar23);
                local_354 = local_354 + (float)((double)local_288 * dVar23);
                dVar23 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
                local_350 = -(float)((double)(float)(dVar44 / (double)_g_simulationFps) * dVar23 -
                                    (double)local_350);
              }
              (**(code **)(*piVar17 + 0x40))(piVar17,&local_354);
              if ((piVar13[1] & 0x4000000U) == 0) {
                if (*(char *)(iVar12 + 0x418) == '\0') {
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x410),
                                              (double)*(float *)(iVar12 + 0x414),&Rand,
                                              *(undefined4 *)(iVar12 + 0x40c));
                }
                else {
                  dVar23 = (double)Random::getUniform((Random *)&Rand);
                  if (dVar23 <= dVar45) {
                    fVar1 = -1.0;
                  }
                  else {
                    fVar1 = 1.0;
                  }
                  dVar33 = (double)fVar1;
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x410),
                                              (double)*(float *)(iVar12 + 0x414),&Rand,
                                              *(undefined4 *)(iVar12 + 0x40c));
                  dVar23 = (double)(float)(dVar23 * dVar33);
                }
                local_34c = (float)((double)local_218._0_4_ * dVar23);
                local_350 = (float)((double)local_220._4_4_ * dVar23);
                local_354 = (float)((double)local_220._0_4_ * dVar23);
                if (*(char *)(iVar12 + 0x42c) == '\0') {
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x424),
                                              (double)*(float *)(iVar12 + 0x428),&Rand,
                                              *(undefined4 *)(iVar12 + 0x420));
                }
                else {
                  dVar23 = (double)Random::getUniform((Random *)&Rand);
                  if (dVar23 <= dVar45) {
                    fVar1 = -1.0;
                  }
                  else {
                    fVar1 = 1.0;
                  }
                  dVar33 = (double)fVar1;
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x424),
                                              (double)*(float *)(iVar12 + 0x428),&Rand,
                                              *(undefined4 *)(iVar12 + 0x420));
                  dVar23 = (double)(float)(dVar23 * dVar33);
                }
                local_34c = local_34c + (float)((double)local_228._0_4_ * dVar23);
                local_350 = local_350 + (float)((double)local_230._4_4_ * dVar23);
                local_354 = local_354 + (float)((double)local_230._0_4_ * dVar23);
                if (*(char *)(iVar12 + 0x440) == '\0') {
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x438),
                                              (double)*(float *)(iVar12 + 0x43c),&Rand,
                                              *(undefined4 *)(iVar12 + 0x434));
                }
                else {
                  dVar23 = (double)Random::getUniform((Random *)&Rand);
                  if (dVar23 <= dVar45) {
                    fVar1 = -1.0;
                  }
                  else {
                    fVar1 = 1.0;
                  }
                  dVar33 = (double)fVar1;
                  dVar23 = (double)Random::getContinuousRandom
                                             ((Random *)(double)*(float *)(iVar12 + 0x438),
                                              (double)*(float *)(iVar12 + 0x43c),&Rand,
                                              *(undefined4 *)(iVar12 + 0x434));
                  dVar23 = (double)(float)(dVar23 * dVar33);
                }
                local_34c = local_34c + (float)((double)local_238._0_4_ * dVar23);
                local_350 = local_350 + (float)((double)local_240._4_4_ * dVar23);
                local_354 = local_354 + (float)((double)local_240._0_4_ * dVar23);
                if ((*(char *)(iVar12 + 0x176) != '\0') && (uVar19 != 0)) {
                  dVar23 = (double)*(float *)(iVar12 + 0x178);
                  pfVar18 = (float *)(**(code **)(*piVar3 + 0x3c))(uVar19);
                  local_34c = local_34c + (float)((double)pfVar18[2] * dVar23);
                  local_350 = local_350 + (float)((double)pfVar18[1] * dVar23);
                  local_354 = local_354 + (float)((double)*pfVar18 * dVar23);
                }
                (**(code **)(*piVar17 + 0x44))(piVar17,&local_354);
              }
            }
          }
          else {
            (**(code **)(*piVar13 + 0x24))(piVar13,&UNK_00003802,0);
            local_32c = local_35c;
            local_330 = fVar1;
            local_328 = fVar4;
            if ((*(char *)(iVar12 + 0x176) != '\0') && (uVar19 != 0)) {
              dVar23 = (double)*(float *)(iVar12 + 0x178);
              local_294 = local_348;
              local_290 = local_344;
              local_28c = local_340;
              (**(code **)(*piVar3 + 0x74))(&local_2a0,uVar19,&local_294);
              local_34c = local_34c + (float)((double)local_298 * dVar23);
              local_350 = local_350 + (float)((double)local_29c * dVar23);
              local_354 = local_354 + (float)((double)local_2a0 * dVar23);
              dVar23 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
              local_350 = -(float)((double)(float)(dVar44 / (double)_g_simulationFps) * dVar23 -
                                  (double)local_350);
            }
            if ((section_000013b0.segname[*(int *)(*(int *)(pIVar7 + 300) + 0x40) + 0x18] == '\0')
               || (*(char *)(iVar12 + 0x45c) == '\0')) {
              SpriteParticleNew::addParticle(*(Vec3 **)(pIVar7 + 0x134),(Vec3 *)&local_330,0.0);
            }
            else {
              piVar17 = (int *)(**(code **)(*piVar9 + 0x20))(piVar9,&DAT_0000c4a4,&DAT_0000c4a4);
              if (piVar17 != (int *)0x0) {
                dVar23 = (double)(**(code **)(*piVar17 + 0x14))();
                dVar33 = (double)(**(code **)(*piVar17 + 0x1c))(piVar17);
                SpriteParticleNew::addParticle
                          (*(Vec3 **)(pIVar7 + 0x134),(Vec3 *)&local_330,
                           (float)(dVar22 - (double)(float)(dVar33 / dVar23)));
              }
            }
          }
          if (((piVar13 != (int *)0x0) &&
              (uVar6 = (**(code **)(*(int *)piVar13[0x13] + 0xc))(), (uVar6 & 0xffffffff) != 0x94a0)
              ) && ((uVar6 & 0xffffffff) != (uVar20 & 0xffffffff))) {
            (**(code **)(*piVar13 + 0x94))(piVar13,0,0);
          }
          if (uVar19 == 0) {
            dVar23 = (double)calcInvItensity((EmitterTemplate *)pIVar7,0.0);
          }
          else {
            iVar10 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
            local_270 = *(undefined4 *)(iVar10 + 0x30);
            local_26c = *(undefined4 *)(iVar10 + 0x34);
            local_268 = *(undefined4 *)(iVar10 + 0x38);
            (**(code **)(*piVar3 + 0x74))(&local_27c,uVar19,&local_270);
            dVar23 = (double)_sqrt((double)(local_274 * local_274 +
                                           local_27c * local_27c + local_278 * local_278));
            dVar23 = (double)calcInvItensity((EmitterTemplate *)pIVar7,(float)dVar23);
          }
          dVar46 = (double)(float)(dVar46 + dVar23);
          *(float *)(pIVar7 + 0x11c) = (float)((double)*(float *)(pIVar7 + 0x11c) + dVar23);
        }
      }
      *(float *)(pIVar7 + 0x120) = local_348;
      *(float *)(pIVar7 + 0x124) = local_344;
      *(float *)(pIVar7 + 0x128) = local_340;
    }
    else if ((*(char *)(iVar12 + 0x175) != '\0') &&
            (*(float *)(pIVar7 + 0x11c) + 1.5 < *(float *)(pIVar7 + 0x118))) {
      uVar21 = 0x8e97bc;
      while (*(float *)(pIVar7 + 0x11c) < *(float *)(pIVar7 + 0x118)) {
        if (uVar19 == 0) {
          dVar32 = (double)calcInvItensity((EmitterTemplate *)pIVar7,
                                           *(float *)((int)uVar21 + 0x6700));
        }
        else {
          iVar12 = (**(code **)(*(int *)pIVar7 + 0x38))(pIVar7);
          local_2f4 = *(undefined4 *)(iVar12 + 0x30);
          local_2f0 = *(undefined4 *)(iVar12 + 0x34);
          local_2ec = *(undefined4 *)(iVar12 + 0x38);
          (**(code **)(*piVar3 + 0x74))(&local_300,uVar19,&local_2f4);
          dVar32 = (double)_sqrt((double)(local_2f8 * local_2f8 +
                                         local_300 * local_300 + local_2fc * local_2fc));
          dVar32 = (double)calcInvItensity((EmitterTemplate *)pIVar7,(float)dVar32);
        }
        *(float *)(pIVar7 + 0x11c) = (float)((double)*(float *)(pIVar7 + 0x11c) + dVar32);
      }
    }
  }
LAB_0008af68:
  FUN_007a44e0();
  return;
}


