/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::handleUpdate
 * Entry: 000d5174
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000d5294) */
/* dice::ref2::world::BFSoldier::handleUpdate(float, unsigned int) */

void dice::ref2::world::BFSoldier::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  undefined4 uVar2;
  ushort uVar3;
  EventLogger *this;
  int iVar4;
  int iVar6;
  ICompositeObject *pIVar7;
  int *piVar8;
  char cVar16;
  undefined8 *puVar9;
  ulonglong uVar5;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  ulonglong in_r5;
  Skeleton *pSVar17;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined4 local_400;
  float local_3fc;
  undefined4 local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  string asStack_370 [12];
  string asStack_364 [12];
  float local_358;
  undefined4 local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  string asStack_334 [12];
  string asStack_328 [12];
  string asStack_31c [12];
  string asStack_310 [12];
  string asStack_304 [12];
  string asStack_2f8 [12];
  string asStack_2ec [12];
  string asStack_2e0 [12];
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
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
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
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_178 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_168 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_158 [16];
  float local_148;
  float local_144;
  float local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78;
  undefined4 local_70;
  uint uStack_6c;
  
  dVar19 = (double)param_1;
  if ((in_r5 & 4) == 0) {
    (**(code **)(*(int *)param_2 + 0x1f0))();
    if ((double)*(float *)(param_2 + 0x58c) <= 0.0) {
      *(float *)(param_2 + 0x58c) = 0.0;
    }
    else {
      *(float *)(param_2 + 0x58c) = (float)((double)*(float *)(param_2 + 0x58c) - dVar19);
    }
    iVar6 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
    uVar10 = *(undefined4 *)(iVar6 + 0x38);
    uVar2 = *(undefined4 *)(iVar6 + 0x34);
    iVar14 = param_2 + *(int *)(param_2 + 0x144) * 0xc;
    *(undefined4 *)(iVar14 + 0x148) = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar14 + 0x14c) = uVar2;
    *(undefined4 *)(iVar14 + 0x150) = uVar10;
    iVar14 = *(int *)(param_2 + 0x144) + 1;
    *(int *)(param_2 + 0x144) = iVar14;
    if (iVar14 == 0x10) {
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  if (((*(uint *)(param_2 + 4) & 1) == 0) &&
     (piVar15 = *(int **)(param_2 + 0x60), piVar15 != (int *)0x0)) {
    SimpleObject::handleUpdate((float)dVar19,param_2);
    iVar14 = *(int *)(param_2 + 0x4c);
    if (*(int *)(param_2 + 0x50) == 0) {
      piVar8 = *(int **)(param_2 + 0x3d8);
      if (piVar8 != (int *)0x0) {
        pIVar7 = (ICompositeObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        if (pIVar7 != (ICompositeObject *)0x0) {
          piVar8 = (int *)getRootParent(pIVar7);
        }
        piVar8 = (int *)(**(code **)(*piVar8 + 0x20))(piVar8,&DAT_0000c4a4,&DAT_0000c4a4);
        if ((piVar8 != (int *)0x0) &&
           ((cVar16 = (**(code **)(*piVar8 + 200))(), cVar16 != '\0' ||
            (cVar16 = (**(code **)(*piVar8 + 0xcc))(piVar8), cVar16 != '\0')))) {
          stopClimbing((BFSoldier *)param_2);
          *(undefined4 *)(param_2 + 0x3d8) = 0;
        }
      }
      if ((*(int *)(param_2 + 0x124) != 0) &&
         (cVar16 = ghostActiveKitPart((IPlayerObject *)param_2), cVar16 == '\0')) {
        for (iVar6 = *(int *)(param_2 + 300); iVar6 != param_2 + 0x128; iVar6 = *(int *)(iVar6 + 4))
        {
          (**(code **)(**(int **)(iVar6 + 8) + 0x100))();
        }
      }
      puVar9 = (undefined8 *)(**(code **)(*piVar15 + 0x20))(piVar15);
      local_238 = *puVar9;
      local_230 = puVar9[1];
      local_228 = puVar9[2];
      local_220 = puVar9[3];
      local_218 = puVar9[4];
      local_210 = puVar9[5];
      local_208 = puVar9[6];
      local_200 = puVar9[7];
      uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(param_2 + 0x2a4));
      if ((*(char *)(param_2 + 0x255) == '\0') && ((uVar5 & 0x40) == 0)) {
        if (local_228._4_4_ <= 0.1) {
          local_37c = 0.0;
          local_378 = 1.0;
          local_374 = 0.0;
          local_228 = 0x3f800000;
          local_220 = local_220 & 0xffffffff;
        }
        else {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_25c,
                     0.0 - local_228._0_4_,1.0 - local_228._4_4_,0.0 - local_220._0_4_);
          local_220 = CONCAT44(local_220._0_4_ + local_254 * 0.5,local_220._4_4_);
          local_228 = CONCAT44(local_228._0_4_ + local_25c * 0.5,local_228._4_4_ + local_258 * 0.5);
        }
      }
      else {
        if (*(char *)(param_2 + 0x255) != '\0') {
          iVar6 = **(int **)(param_2 + 0x280) + *(int *)(iVar14 + 0x2c8) * 0xe8;
          local_400 = *(undefined4 *)(iVar6 + 0x78);
          local_3f8 = *(undefined4 *)(iVar6 + 0x80);
          local_3fc = 0.0;
          (**(code **)(**(int **)(param_2 + 0x140) + 0x3c))(*(int **)(param_2 + 0x140),&local_400);
        }
        if (*(char *)(param_2 + 0x3ec) == '\0') {
          if (0.3 <= *(float *)(param_2 + 0x3e4)) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_268,
                       *(float *)(param_2 + 0x3e0) - local_228._0_4_,
                       *(float *)(param_2 + 0x3e4) - local_228._4_4_,
                       *(float *)(param_2 + 1000) - local_220._0_4_);
            local_220 = CONCAT44(local_220._0_4_ + local_260 * 0.1,local_220._4_4_);
            local_228 = CONCAT44(local_228._0_4_ + local_268 * 0.1,local_228._4_4_ + local_264 * 0.1
                                );
          }
          else {
            local_388 = 0.0;
            local_384 = 1.0;
            local_380 = 0.0;
            local_228 = 0x3f800000;
            local_220 = local_220 & 0xffffffff;
          }
        }
        else {
          local_3f4 = 0.0;
          local_3f0 = 0.0;
          local_3ec = 0.0;
          (**(code **)(*geom::terrainBase + 0x50))((double)local_208._0_4_,(double)local_200._0_4_);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_274,
                     local_3f4 - local_228._0_4_,local_3f0 - local_228._4_4_,
                     local_3ec - local_220._0_4_);
          local_220 = CONCAT44(local_220._0_4_ + local_26c * 0.1,local_220._4_4_);
          local_228 = CONCAT44(local_228._0_4_ + local_274 * 0.1,local_228._4_4_ + local_270 * 0.1);
        }
      }
      iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_228);
      if (iVar6 == 0) {
        iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_218);
        if (iVar6 == 0) {
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_238,
                     (BaseVector3 *)&local_228,(BaseVector3 *)&local_218);
          iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_238);
          if (iVar6 == 0) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_218,
                       (BaseVector3 *)&local_238,(BaseVector3 *)&local_228);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_218);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_228,
                       (BaseVector3 *)&local_218,(BaseVector3 *)&local_238);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_228);
          }
        }
      }
      (**(code **)(*piVar15 + 0x24))(piVar15,&local_238);
    }
    if ((*(ushort *)(param_2 + 0x3f6) & 0x10) == 0) {
      iVar6 = (**(code **)(*piVar15 + 0x38))(piVar15);
      iVar12 = anim::AnimationStateMachineInstance::getCurrentState
                         ((AnimationStateMachineInstance *)(param_2 + 0x2a4));
      if ((iVar12 == *(int *)(iVar14 + 0x224)) &&
         (dVar20 = (double)_fabs((double)*(float *)(iVar6 + 4)), (float)dVar20 < 2.0)) {
        std::string::string(asStack_370,"Lb_ParachuteHitGround");
        setAnimationState((BFSoldier *)param_2,0,asStack_370,1);
        std::string::~string(asStack_370);
        std::string::string(asStack_364,"Ub_ParachuteHitGround");
        setAnimationState((BFSoldier *)param_2,1,asStack_364,1);
        std::string::~string(asStack_364);
      }
      cVar16 = ghostActiveKitPart((IPlayerObject *)param_2);
      if (((((cVar16 != '\0') && (*(int *)(param_2 + 0x124) != 0)) &&
           (*(int *)(param_2 + 0x50) == 0)) &&
          ((iVar12 != *(int *)(iVar14 + 0x224) && (*(int *)(param_2 + 0x3d8) == 0)))) &&
         (uVar5 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                            ((AnimationStateMachineInstance *)(param_2 + 0x2a4)), (uVar5 & 8) == 0))
      {
        local_3e8 = 0;
        local_3e4 = 0;
        local_3e0 = 0;
        local_3dc = 0;
        local_3d8 = 0;
        local_3d4 = 0;
        uVar18 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                           ((AnimationStateMachineInstance *)(param_2 + 0x2a4));
        uVar5 = 0;
        for (iVar6 = *(int *)(param_2 + 300); iVar6 != param_2 + 0x128; iVar6 = *(int *)(iVar6 + 4))
        {
          uVar5 = __ZNK4dice4ref25world21ActiveKitPartTemplate12animOverrideERSsS4_ii
                            (*(undefined4 *)(*(int *)(iVar6 + 8) + 0x4c),&local_3e8,&local_3dc,
                             uVar18,*(undefined2 *)(param_2 + 0x3f6));
          if (uVar5 != 0) {
            if ((uVar5 & 1) != 0) {
              if (*(int *)(param_2 + 0x134) == -1) {
                uVar10 = getAnimationState((BFSoldier *)param_2,0);
                *(undefined4 *)(param_2 + 0x134) = uVar10;
              }
              setAnimationState((BFSoldier *)param_2,0,&local_3e8,1);
            }
            if ((uVar5 & 2) != 0) {
              if (*(int *)(param_2 + 0x138) == -1) {
                uVar10 = getAnimationState((BFSoldier *)param_2,1);
                *(undefined4 *)(param_2 + 0x138) = uVar10;
              }
              setAnimationState((BFSoldier *)param_2,1,&local_3dc,1);
            }
            break;
          }
        }
        if (((uVar5 & 1) == 0) && (iVar6 = *(int *)(param_2 + 0x134), iVar6 != -1)) {
          iVar12 = getAnimationState((BFSoldier *)param_2,0);
          if (iVar6 != iVar12) {
            setAnimationState((BFSoldier *)param_2,0,iVar6);
          }
          *(undefined4 *)(param_2 + 0x134) = 0xffffffff;
        }
        if (((uVar5 & 2) == 0) && (iVar6 = *(int *)(param_2 + 0x138), iVar6 != -1)) {
          iVar12 = getAnimationState((BFSoldier *)param_2,1);
          if (iVar6 != iVar12) {
            setAnimationState((BFSoldier *)param_2,1,iVar6);
          }
          *(undefined4 *)(param_2 + 0x138) = 0xffffffff;
        }
        std::string::~string((string *)&local_3dc);
        std::string::~string((string *)&local_3e8);
      }
    }
    else if ((*(char *)(param_2 + 0x278) != '\0') ||
            (iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar6 != 0)) {
      *(ushort *)(param_2 + 0x3f6) = *(ushort *)(param_2 + 0x3f6) & 0xffbf;
      iVar6 = (**(code **)(*piVar15 + 0x38))(piVar15);
      dVar20 = (double)_fabs((double)*(float *)(iVar6 + 4));
      if ((float)dVar20 < 2.0) {
        setIsParachuting((BFSoldier *)param_2,0);
      }
    }
    if ((in_r5 & 4) == 0) {
      piVar8 = *(int **)(*(int *)(param_2 + 0x408) + 8);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
      if (piVar8 != (int *)0x0) {
        dVar20 = 1000.0;
        dVar22 = (double)(*(float *)(param_2 + 0x294) * -2.5 * 0.017453292);
        local_1f8 = 1.0;
        local_1f4 = 0.0;
        local_1f0 = 0.0;
        local_1ec = 0.0;
        local_1e8 = 0.0;
        local_1e4 = 1.0;
        local_1e0 = 0.0;
        local_1dc = 0.0;
        local_1d8 = 0.0;
        local_1d4 = 0.0;
        local_1d0 = 1.0;
        local_1cc = 0.0;
        local_1c8 = 0.0;
        local_1c4 = 0.0;
        local_1c0 = 0.0;
        local_1bc = 1.0;
        if ((dVar22 <= 1000.0) && (dVar20 = dVar22, dVar22 < -1000.0)) {
          dVar20 = -1000.0;
        }
        dVar22 = 1000.0;
        if ((dVar20 <= 1000.0) && (dVar22 = dVar20, dVar20 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar22 = (double)_sin(dVar22);
        dVar21 = (double)(float)dVar22;
        dVar22 = 1000.0;
        if ((dVar20 <= 1000.0) && (dVar22 = dVar20, dVar20 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar20 = (double)_cos(dVar22);
        local_1e4 = (float)dVar20;
        local_1d4 = (float)-dVar21;
        dVar20 = 1000.0;
        local_1e0 = (float)dVar21;
        local_1b8 = 1.0;
        local_1b4 = 0.0;
        dVar22 = (double)(*(float *)(param_2 + 0x298) * -3.0 * 0.017453292);
        local_1b0 = 0.0;
        local_1ac = 0.0;
        local_1a8 = 0.0;
        local_1a4 = 1.0;
        local_1a0 = 0.0;
        local_19c = 0.0;
        local_198 = 0.0;
        local_194 = 0.0;
        local_190 = 1.0;
        local_18c = 0.0;
        local_188 = 0.0;
        local_184 = 0.0;
        local_180 = 0.0;
        local_17c = 1.0;
        if ((dVar22 <= 1000.0) && (dVar20 = dVar22, dVar22 < -1000.0)) {
          dVar20 = -1000.0;
        }
        dVar22 = 1000.0;
        if ((dVar20 <= 1000.0) && (dVar22 = dVar20, dVar20 < -1000.0)) {
          dVar22 = -1000.0;
        }
        local_1d0 = local_1e4;
        dVar22 = (double)_sin(dVar22);
        dVar21 = (double)(float)dVar22;
        dVar22 = 1000.0;
        if ((dVar20 <= 1000.0) && (dVar22 = dVar20, dVar20 < -1000.0)) {
          dVar22 = -1000.0;
        }
        dVar20 = (double)_cos(dVar22);
        local_1b8 = (float)dVar20;
        local_198 = (float)dVar21;
        local_1b0 = (float)-dVar21;
        local_190 = local_1b8;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_178,0);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_168,0);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,0);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_158,0);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_178,1);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_168,1);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,1);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_158,1);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1f8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_178,2);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,0);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1e8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_168,2);
        *pfVar11 = (float)dVar20;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1a8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,1);
        dVar22 = (double)(float)((double)*pfVar11 * dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1b8,2);
        dVar20 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,0);
        dVar20 = (double)(float)((double)*pfVar11 * dVar20 + dVar22);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_198,2);
        dVar22 = (double)*pfVar11;
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                      &local_1d8,2);
        dVar20 = (double)(float)((double)*pfVar11 * dVar22 + dVar20);
        pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                     (aBStack_158,2);
        *pfVar11 = (float)dVar20;
        iVar6 = getPose((BFSoldier *)param_2);
        iVar12 = (**(code **)(*piVar8 + 0x6c))(piVar8);
        local_148 = *(float *)(iVar12 + 0x30);
        local_144 = *(float *)(iVar12 + 0x34);
        iVar6 = iVar14 + iVar6 * 0xc;
        local_140 = *(float *)(iVar12 + 0x38);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_250,
                   *(float *)(iVar6 + 0x1e4) - local_148,*(float *)(iVar6 + 0x1e8) - local_144,
                   *(float *)(iVar6 + 0x1ec) - local_140);
        local_140 = local_140 + local_248 * 0.5;
        local_144 = local_144 + local_24c * 0.5;
        local_148 = local_148 + local_250 * 0.5;
        (**(code **)(*piVar8 + 0x70))(piVar8,aBStack_178);
      }
      if ((*(int *)(param_2 + 0x284) != 0) &&
         (fVar1 = (float)((double)*(float *)(param_2 + 0x5ac) - dVar19),
         *(float *)(param_2 + 0x5ac) = fVar1, fVar1 <= 0.0)) {
        dVar20 = (double)_g_simulationFps;
        iVar12 = _rand();
        iVar6 = (int)dVar20;
        local_78 = (longlong)iVar6;
        local_70 = 0x43300000;
        uStack_6c = iVar12 - (iVar12 / iVar6) * iVar6 ^ 0x80000000;
        *(float *)(param_2 + 0x5ac) =
             (float)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) /
                    dVar20) + 0.5;
        iVar6 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
        if (iVar6 != 0) {
          dVar22 = (double)*(float *)(param_2 + 0x24c);
          dVar20 = (double)*(float *)(param_2 + 0x248);
          *(float *)(param_2 + 0x24c) = 0.0;
          *(float *)(param_2 + 0x248) = 0.0;
          (**(code **)(*(int *)param_2 + 0x44))(dVar19,param_2);
          *(float *)(param_2 + 0x24c) = (float)dVar22;
          *(float *)(param_2 + 0x248) = (float)dVar20;
        }
        if (*(char *)(param_2 + 0x278) == '\0') {
          iVar6 = 0;
          for (iVar12 = 0; iVar12 < (*(int **)(param_2 + 0x284))[1]; iVar12 = iVar12 + 1) {
            iVar4 = **(int **)(param_2 + 0x284) + iVar6;
            iVar13 = **(int **)(param_2 + 0x280) + iVar6;
            iVar6 = iVar6 + 0xe8;
            uVar18 = *(undefined8 *)(iVar13 + 0x50);
            *(undefined8 *)(iVar4 + 0x48) = *(undefined8 *)(iVar13 + 0x48);
            *(undefined8 *)(iVar4 + 0x50) = uVar18;
            uVar18 = *(undefined8 *)(iVar13 + 0x60);
            *(undefined8 *)(iVar4 + 0x58) = *(undefined8 *)(iVar13 + 0x58);
            *(undefined8 *)(iVar4 + 0x60) = uVar18;
            uVar18 = *(undefined8 *)(iVar13 + 0x70);
            *(undefined8 *)(iVar4 + 0x68) = *(undefined8 *)(iVar13 + 0x68);
            *(undefined8 *)(iVar4 + 0x70) = uVar18;
            uVar18 = *(undefined8 *)(iVar13 + 0x80);
            *(undefined8 *)(iVar4 + 0x78) = *(undefined8 *)(iVar13 + 0x78);
            *(undefined8 *)(iVar4 + 0x80) = uVar18;
          }
        }
        else {
          pSVar17 = (Skeleton *)(param_2 + 0x2a4);
          iVar6 = 0;
          do {
            anim::AnimationStateMachineInstance::forceUpdateAnimations
                      (pSVar17,*(int *)(param_2 + 0x284),0);
            iVar6 = iVar6 + 1;
            pSVar17 = pSVar17 + 0x44;
          } while (iVar6 < 2);
          local_138 = DAT_0098ca90;
          local_130 = DAT_0098ca98;
          local_128 = DAT_0098caa0;
          local_120 = DAT_0098caa8;
          local_118 = DAT_0098cab0;
          local_110 = DAT_0098cab8;
          local_100 = DAT_0098cac8;
          _local_108 = CONCAT44((int)((ulonglong)DAT_0098cac0 >> 0x20),
                                *(undefined4 *)(iVar14 + 0x198));
          anim::Skeleton::transform(*(Skeleton **)(param_2 + 0x284),(Mat4 *)&local_138,-1);
        }
      }
    }
    if (*(int *)(param_2 + 0x50) == 0) {
      fVar1 = *(float *)(param_2 + 0x21c);
      if (fVar1 != -1.0) {
        if (fVar1 == *(float *)(param_2 + 0x218)) {
          fVar1 = (float)((double)*(float *)(param_2 + 0x220) - dVar19);
          *(float *)(param_2 + 0x220) = fVar1;
          if (fVar1 < 0.0) {
            *(float *)(param_2 + 0x220) = 0.0;
            *(float *)(param_2 + 0x218) = -1.0;
            *(float *)(param_2 + 0x21c) = -1.0;
          }
        }
        else {
          *(float *)(param_2 + 0x218) = fVar1;
          *(float *)(param_2 + 0x220) = 1.0;
        }
      }
      if (*(char *)(param_2 + 0x255) == '\0') {
        if ((((WorldPref::mWorldTime - *(double *)(param_2 + 0x5b4) < 0.2) &&
             ((*(ushort *)(param_2 + 0x3f6) & 0x10) == 0)) &&
            (iVar6 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(param_2 + 0x2a4)),
            iVar6 != *(int *)(iVar14 + 0x22c))) && (iVar6 != *(int *)(iVar14 + 0x230))) {
          pfVar11 = (float *)(**(code **)(*piVar15 + 0x38))(piVar15);
          local_3b8 = *pfVar11;
          local_3b4 = pfVar11[1];
          local_3b0 = pfVar11[2];
          dVar20 = (double)(local_3b0 * local_3b0 + local_3b8 * local_3b8 + local_3b4 * local_3b4);
          if (64.0 < dVar20) {
            iVar6 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
            local_3ac = *(float *)(iVar6 + 0x20);
            local_3a8 = *(float *)(iVar6 + 0x24);
            local_3a4 = *(float *)(iVar6 + 0x28);
            dVar22 = (double)_fabs((double)(float)(dVar20 - 1.0));
            if (1.1920929e-07 <= (float)dVar22) {
              dVar22 = (double)_fabs(dVar20);
              if (1.1920929e-07 <= (float)dVar22) {
                dVar20 = (double)_sqrt(dVar20);
                fVar1 = 1.0 / (float)dVar20;
                local_3b8 = local_3b8 * fVar1;
                local_3b4 = local_3b4 * fVar1;
                local_3b0 = local_3b0 * fVar1;
              }
              else {
                local_3b8 = 0.0;
                local_3b4 = 0.0;
                local_3b0 = 0.0;
              }
            }
            if (local_3b0 * local_3a4 + local_3b8 * local_3ac + local_3b4 * local_3a8 <= 0.0) {
              std::string::string(asStack_2ec,"Lb_ExplosionBackward");
              setAnimationState((BFSoldier *)param_2,0,asStack_2ec,1);
              std::string::~string(asStack_2ec);
              std::string::string(asStack_2e0,"Ub_ExplosionBackward");
              setAnimationState((BFSoldier *)param_2,1,asStack_2e0,1);
              std::string::~string(asStack_2e0);
            }
            else {
              std::string::string(asStack_304,"Lb_ExplosionForward");
              setAnimationState((BFSoldier *)param_2,0,asStack_304,1);
              std::string::~string(asStack_304);
              std::string::string(asStack_2f8,"Ub_ExplosionForward");
              setAnimationState((BFSoldier *)param_2,1,asStack_2f8,1);
              std::string::~string(asStack_2f8);
            }
          }
        }
        updateSwimming((float)dVar19);
        iVar6 = anim::AnimationStateMachineInstance::getCurrentState
                          ((AnimationStateMachineInstance *)(param_2 + 0x2a4));
        uVar3 = *(ushort *)(param_2 + 0x3f6);
        *(ushort *)(param_2 + 0x3f6) = uVar3 & 0xdfff;
        if ((uVar3 & 0x10) == 0) {
          if (iVar6 == *(int *)(iVar14 + 0x224)) {
            *(ushort *)(param_2 + 0x3f6) = *(ushort *)(param_2 + 0x3f6) | 0x2000;
            piVar8 = *(int **)(*(int *)(param_2 + 0x408) + 8);
            if (piVar8 == (int *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
            }
            if (piVar8 != (int *)0x0) {
              dVar20 = (double)*(float *)(iVar14 + 0x328);
              iVar14 = (**(code **)(*piVar8 + 0x38))();
              local_2b8 = (float)((double)*(float *)(iVar14 + 0x24) * dVar20);
              local_394 = (float)((double)*(float *)(iVar14 + 0x20) * dVar20);
              local_38c = (float)((double)*(float *)(iVar14 + 0x28) * dVar20);
              local_390 = local_2b8;
              if (0.0 < local_2b8) {
                local_390 = 0.0;
              }
              if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero ==
                  '\0') {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
                DAT_009751d4 = 0.0;
                DAT_009751d8 = 0.0;
                __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01'
                ;
              }
              local_2b0 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
              local_2ac = DAT_009751d4;
              local_2a8 = DAT_009751d8;
              local_2bc = local_394;
              local_2b4 = local_38c;
              (**(code **)(*piVar15 + 0x6c))(piVar15,&local_2b0,&local_394);
            }
          }
        }
        else {
          dVar20 = (double)*(float *)(iVar14 + 0x328);
          iVar14 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
          local_3a0 = (float)((double)*(float *)(iVar14 + 0x20) * dVar20);
          local_39c = (float)((double)*(float *)(iVar14 + 0x24) * dVar20);
          local_398 = (float)((double)*(float *)(iVar14 + 0x28) * dVar20);
          if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_009751d4 = 0.0;
            DAT_009751d8 = 0.0;
            __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
          }
          local_2c8 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          local_2c4 = DAT_009751d4;
          local_2c0 = DAT_009751d8;
          local_2d4 = local_3a0;
          local_2d0 = local_39c;
          local_2cc = local_398;
          (**(code **)(*piVar15 + 0x6c))(piVar15,&local_2c8,&local_3a0);
        }
        this = *(EventLogger **)(bf::setup + 0x624);
        iVar14 = bf::Setup::getStatsRecorder(bf::setup);
        if ((this != (EventLogger *)0x0) || (iVar14 != 0)) {
          piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x104))
                                    (param_2,*(undefined4 *)(param_2 + 0x3c8));
          iVar14 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
          piVar15 = (int *)0x0;
          if (iVar14 != 0) {
            piVar15 = piVar8;
          }
          if ((0.0 <= *(float *)(param_2 + 0x5c4)) &&
             (*(float *)(param_2 + 0x5c4) < *(float *)(param_2 + 0x5c0))) {
            if (this != (EventLogger *)0x0) {
              std::string::string(asStack_2a4,"endMedPack");
              bf::EventLogger::beginEvent(this,asStack_2a4,*(IPlayer **)(param_2 + 0x3f8));
              std::string::~string(asStack_2a4);
              if (piVar15 != (int *)0x0) {
                std::string::string(asStack_298,"medpack_status");
                piVar8 = (int *)(**(code **)(*piVar15 + 0x13c))(piVar15);
                bf::EventLogger::addEventParam(this,asStack_298,*piVar8);
                std::string::~string(asStack_298);
              }
              bf::EventLogger::endEvent(this);
            }
            *(float *)(param_2 + 0x5c4) = -1.0;
          }
          if ((0.0 <= *(float *)(param_2 + 0x5c8)) &&
             (*(float *)(param_2 + 0x5c8) < *(float *)(param_2 + 0x5c0))) {
            if (this != (EventLogger *)0x0) {
              std::string::string(asStack_28c,"endRepair");
              bf::EventLogger::beginEvent(this,asStack_28c,*(IPlayer **)(param_2 + 0x3f8));
              std::string::~string(asStack_28c);
              if (piVar15 != (int *)0x0) {
                std::string::string(asStack_280,"repair_status");
                piVar15 = (int *)(**(code **)(*piVar15 + 0x13c))(piVar15);
                bf::EventLogger::addEventParam(this,asStack_280,*piVar15);
                std::string::~string(asStack_280);
              }
              bf::EventLogger::endEvent(this);
            }
            *(float *)(param_2 + 0x5c8) = -1.0;
          }
        }
        *(float *)(param_2 + 0x5c0) = (float)((double)*(float *)(param_2 + 0x5c0) + dVar19);
      }
      else {
        iVar6 = (**(code **)(**(int **)(param_2 + 100) + 0x78))();
        local_354 = *(undefined4 *)(iVar6 + 4);
        local_358 = 0.0;
        local_350 = 0.0;
        (**(code **)(**(int **)(param_2 + 100) + 0x74))(*(int **)(param_2 + 100),&local_358);
        local_34c = 0.0;
        local_348 = 0.0;
        local_344 = 0.0;
        (**(code **)(*piVar15 + 0x44))(piVar15,&local_34c);
        puVar9 = (undefined8 *)(**(code **)(*piVar15 + 0x20))(piVar15);
        local_f8 = *puVar9;
        local_f0 = puVar9[1];
        local_d8 = puVar9[4];
        local_d0 = puVar9[5];
        fStack_e4 = (float)puVar9[2];
        local_e0._0_4_ = (float)((ulonglong)puVar9[3] >> 0x20);
        local_c8 = puVar9[6];
        local_c0 = puVar9[7];
        local_e8 = (float)((ulonglong)puVar9[2] >> 0x20);
        fVar1 = *(float *)(param_2 + 1000) - local_e0._0_4_;
        local_e0 = puVar9[3];
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_244,
                   *(float *)(param_2 + 0x3e0) - local_e8,*(float *)(param_2 + 0x3e4) - fStack_e4,
                   fVar1);
        local_e0 = CONCAT44(local_e0._0_4_ + local_23c * 0.7,local_e0._4_4_);
        _local_e8 = CONCAT44(local_e8 + local_244 * 0.7,fStack_e4 + local_240 * 0.7);
        iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_e8);
        if (iVar6 == 0) {
          iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_d8);
          if (iVar6 == 0) {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_f8,
                       (BaseVector3 *)&local_e8,(BaseVector3 *)&local_d8);
            iVar6 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_f8);
            if (iVar6 == 0) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_d8,
                         (BaseVector3 *)&local_f8,(BaseVector3 *)&local_e8);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_d8);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_e8,
                         (BaseVector3 *)&local_d8,(BaseVector3 *)&local_f8);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_e8);
            }
          }
        }
        (**(code **)(*piVar15 + 0x24))(piVar15,&local_f8);
        cVar16 = (**(code **)(*piVar15 + 0xbc))(piVar15);
        if (((cVar16 == '\0') &&
            (iVar6 = (**(code **)(*piVar15 + 0x38))(piVar15),
            (*(ushort *)(param_2 + 0x3f6) & 0x10) != 0)) &&
           (dVar20 = (double)_fabs((double)*(float *)(iVar6 + 4)), (float)dVar20 < 2.0)) {
          setIsParachuting((BFSoldier *)param_2,0);
        }
        local_340 = 0.0;
        local_33c = 0.0;
        local_338 = 0.0;
        (**(code **)(*piVar15 + 0x44))(piVar15,&local_340);
        if ((((*(ushort *)(param_2 + 0x3f6) & 0x10) == 0) &&
            (iVar6 = anim::AnimationStateMachineInstance::getCurrentState
                               ((AnimationStateMachineInstance *)(param_2 + 0x2a4)),
            iVar6 != *(int *)(iVar14 + 0x22c))) && (iVar6 != *(int *)(iVar14 + 0x230))) {
          pfVar11 = (float *)(**(code **)(*piVar15 + 0x38))(piVar15);
          local_3d0 = *pfVar11;
          local_3cc = pfVar11[1];
          local_3c8 = pfVar11[2];
          dVar20 = (double)(local_3c8 * local_3c8 + local_3d0 * local_3d0 + local_3cc * local_3cc);
          if (64.0 < dVar20) {
            iVar14 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
            local_3c4 = *(float *)(iVar14 + 0x20);
            local_3c0 = *(float *)(iVar14 + 0x24);
            local_3bc = *(float *)(iVar14 + 0x28);
            dVar22 = (double)_fabs((double)(float)(dVar20 - 1.0));
            if (1.1920929e-07 <= (float)dVar22) {
              dVar22 = (double)_fabs(dVar20);
              if (1.1920929e-07 <= (float)dVar22) {
                dVar20 = (double)_sqrt(dVar20);
                fVar1 = 1.0 / (float)dVar20;
                local_3d0 = local_3d0 * fVar1;
                local_3cc = local_3cc * fVar1;
                local_3c8 = local_3c8 * fVar1;
              }
              else {
                local_3d0 = 0.0;
                local_3cc = 0.0;
                local_3c8 = 0.0;
              }
            }
            if (local_3c8 * local_3bc + local_3d0 * local_3c4 + local_3cc * local_3c0 <= 0.0) {
              std::string::string(asStack_31c,"Lb_ExplosionBackward");
              setAnimationState((BFSoldier *)param_2,0,asStack_31c,1);
              std::string::~string(asStack_31c);
              std::string::string(asStack_310,"Ub_ExplosionBackward");
              setAnimationState((BFSoldier *)param_2,1,asStack_310,1);
              std::string::~string(asStack_310);
              local_3d0 = -local_3d0;
              local_3cc = -local_3cc;
              local_3c8 = -local_3c8;
            }
            else {
              std::string::string(asStack_334,"Lb_ExplosionForward");
              setAnimationState((BFSoldier *)param_2,0,asStack_334,1);
              std::string::~string(asStack_334);
              std::string::string(asStack_328,"Ub_ExplosionForward");
              setAnimationState((BFSoldier *)param_2,1,asStack_328,1);
              std::string::~string(asStack_328);
            }
            puVar9 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
            local_b8 = *puVar9;
            local_b0 = puVar9[1];
            local_a8 = puVar9[2];
            local_a0 = puVar9[3];
            local_88 = puVar9[6];
            local_80 = puVar9[7];
            _local_98 = CONCAT44(local_3d0,local_3cc);
            _local_90 = CONCAT44(local_3c8,(int)puVar9[5]);
            iVar14 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                               ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_a8);
            if ((iVar14 == 0) &&
               (iVar14 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_98
                                   ), iVar14 == 0)) {
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_b8,
                         (BaseVector3 *)&local_a8,(BaseVector3 *)&local_98);
              iVar14 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_b8);
              if (iVar14 == 0) {
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_98,
                           (BaseVector3 *)&local_b8,(BaseVector3 *)&local_a8);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_98);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_a8,
                           (BaseVector3 *)&local_98,(BaseVector3 *)&local_b8);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_a8);
              }
            }
            (**(code **)(*(int *)param_2 + 0x3c))(param_2,&local_b8);
          }
        }
        updateSwimming((float)dVar19);
      }
    }
  }
  return;
}


