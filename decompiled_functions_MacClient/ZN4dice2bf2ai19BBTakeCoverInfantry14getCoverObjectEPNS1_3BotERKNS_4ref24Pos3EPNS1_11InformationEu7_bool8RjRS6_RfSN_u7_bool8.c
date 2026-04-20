/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai19BBTakeCoverInfantry14getCoverObjectEPNS1_3BotERKNS_4ref24Pos3EPNS1_11InformationEu7__bool8RjRS6_RfSN_u7__bool8
 * Entry: 006d9154
 * Naming: semantic
 */


void __ZN4dice2bf2ai19BBTakeCoverInfantry14getCoverObjectEPNS1_3BotERKNS_4ref24Pos3EPNS1_11InformationEu7__bool8RjRS6_RfSN_u7__bool8
               (undefined8 param_1,undefined8 param_2,float *param_3,ulonglong param_4,uint param_5,
               undefined8 param_6,float *param_7,float *param_8)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  BoundingBox *pBVar9;
  undefined4 uVar12;
  ulonglong uVar10;
  float *pfVar13;
  undefined8 uVar11;
  int *piVar14;
  AIStrategicObjectManager *this;
  int iVar15;
  AIObjectCover *pAVar16;
  int iVar17;
  uint uVar18;
  char cVar23;
  LocalBoundingBox *pLVar19;
  undefined4 *puVar20;
  Mat4 *pMVar21;
  float *pfVar22;
  int *piVar24;
  int iVar25;
  int *piVar26;
  uint uVar27;
  ulonglong uVar28;
  uint *puVar29;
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
  float *in_stack_00000038;
  byte in_stack_0000003f;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  undefined8 local_2c8;
  float local_2c0;
  float fStack_2bc;
  float local_2b8;
  float local_2b4;
  undefined8 local_2b0;
  float local_2a8;
  float fStack_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  undefined4 local_288;
  int local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  uint *local_270;
  int local_26c;
  undefined4 local_268;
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
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e4;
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
  BoundingBox local_180 [96];
  undefined4 local_120;
  int iStack_11c;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  uint local_d8;
  uint local_d4;
  
  uVar12 = FUN_007a449c();
  local_d8 = (uint)in_stack_0000003f;
  local_d4 = param_5 & 0xff;
  piVar24 = (int *)param_2;
  uVar10 = (**(code **)(*piVar24 + 0xd0))(param_2);
  if (((uVar10 & 0xffff) == 0) ||
     (puVar29 = (uint *)(*dice::bf::ai::informationManager +
                        (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar29 + 1))) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*puVar29;
  }
  piVar4 = (int *)uVar10;
  if (uVar10 == 0xffffffffffffffdc) {
    iVar25 = 0;
    piVar14 = (int *)0x0;
  }
  else {
    iVar25 = piVar4[0xb];
    piVar14 = (int *)piVar4[9];
  }
  pfVar13 = (float *)(**(code **)(*piVar14 + 0x24))();
  piVar14 = dice::bf::ai::IAIMain::instance;
  local_118 = (double)(pfVar13[3] - *pfVar13);
  if (local_118 < (double)(pfVar13[5] - pfVar13[2])) {
    local_118 = (double)(pfVar13[5] - pfVar13[2]);
  }
  local_110 = (double)(pfVar13[4] - pfVar13[1]);
  uVar11 = (**(code **)(*piVar24 + 0xd8))(param_2);
  piVar14 = (int *)(**(code **)(*piVar14 + 0x30))(piVar14,uVar11);
  this = (AIStrategicObjectManager *)dice::bf::ai::AIStrategicObjectManager::getInstance();
  uVar11 = (**(code **)(*piVar24 + 0xe0))(param_2);
  iVar15 = (**(code **)(*piVar14 + 0x7c))(piVar14,uVar11);
  piVar14 = (int *)dice::bf::ai::AIStrategicObjectManager::getStrategicObject(this,iVar15);
  *in_stack_00000038 = 1.0;
  dVar40 = 0.0;
  *(undefined4 *)param_6 = 0xffffffff;
  local_270 = (uint *)0x0;
  local_26c = 0;
  local_268 = 0;
  (**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x18))
            (dice::bf::ai::IAIEnvironment::instance,param_2,&local_270);
  dVar33 = 1.4210854715202004e-14;
  local_100 = 0.20000000298023224;
  dVar36 = (double)*param_3;
  local_f8 = 0.25;
  dVar31 = 1.0;
  local_f0 = 0.75;
  dVar34 = 2.0;
  local_108 = 4503599627370496.0;
  dVar39 = 0.0;
  local_e8 = 1.2999999523162842;
  dVar32 = 1.1920928955078125e-07;
  dVar35 = 0.5;
  dVar37 = (double)param_3[1];
  dVar38 = (double)param_3[2];
  local_e0 = 0.30000001192092896;
  puVar29 = local_270;
  do {
    if (puVar29 == local_270 + local_26c) {
      uVar10 = ((-(ulonglong)*(uint *)param_6 - 1 | (ulonglong)*(uint *)param_6 + 1) << 0x20) >>
               0x3f;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_270);
      FUN_007a44e8(uVar10);
      return;
    }
    uVar27 = *puVar29;
    if (((uVar27 & 0xffff) == 0) ||
       (puVar5 = (uint *)(*dice::bf::ai::informationManager + ((uVar27 & 0xffff) - 1) * 8),
       uVar27 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
      uVar28 = 0;
    }
    else {
      uVar28 = (ulonglong)*puVar5;
    }
    piVar3 = (int *)uVar28;
    iVar15 = (**(code **)(*(int *)piVar3[8] + 0x10))();
    (**(code **)(**(int **)(iVar15 + 0x4c) + 0x14))();
    if (((uVar28 != 0) && ((piVar3[4] & 1U) != 0)) && ((piVar3[4] & 2U) != 0)) {
      if (uVar28 == 0xffffffffffffffdc) {
        piVar26 = (int *)0x0;
      }
      else {
        piVar26 = (int *)piVar3[9];
      }
      if (piVar26 != (int *)0x0) {
        if (uVar28 == 0xffffffffffffffdc) {
          iVar15 = 0;
        }
        else {
          iVar15 = piVar3[10];
        }
        if ((iVar15 != 0) &&
           (((param_4 & 0xffffffff) == 0 || (*(int *)((int)param_4 + 0x20) != piVar3[8])))) {
          pfVar13 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar28);
          local_264 = *pfVar13;
          local_260 = pfVar13[1];
          local_25c = pfVar13[2];
          pfVar13 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar10);
          local_258 = (float)(dVar36 - (double)*pfVar13);
          local_254 = (float)(dVar37 - (double)pfVar13[1]);
          local_250 = (float)(dVar38 - (double)pfVar13[2]);
          local_1e0 = local_258;
          local_1dc = local_254;
          local_1d8 = local_250;
          pfVar13 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar10);
          local_24c = local_264 - *pfVar13;
          local_248 = local_260 - pfVar13[1];
          local_244 = local_25c - pfVar13[2];
          local_1d4 = local_24c;
          local_1d0 = local_248;
          local_1cc = local_244;
          dVar30 = (double)_sqrt((double)(local_250 * local_250 +
                                         local_258 * local_258 + local_254 * local_254));
          dVar41 = (double)(float)dVar30;
          dVar30 = (double)_sqrt((double)(local_244 * local_244 +
                                         local_24c * local_24c + local_248 * local_248));
          dVar44 = (double)(local_250 * local_244 + local_258 * local_24c + local_254 * local_248);
          if ((local_d4 != 0) ||
             ((float)(dVar44 / (double)(float)dVar30) <= (float)(dVar35 * dVar41))) {
            bVar6 = false;
            piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
            pAVar16 = (AIObjectCover *)(**(code **)(*piVar2 + 0x98))(piVar2,0);
            iVar17 = dice::bf::ai::AIObjectCover::getPortalCount(pAVar16);
            if (iVar17 != 0) {
              pfVar13 = (float *)(**(code **)(*piVar3 + 0x28))(uVar28);
              uVar27 = 0;
              while( true ) {
                piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
                pAVar16 = (AIObjectCover *)(**(code **)(*piVar2 + 0x98))(piVar2,0);
                uVar18 = dice::bf::ai::AIObjectCover::getPortalCount(pAVar16);
                if (uVar18 <= uVar27) break;
                piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
                pAVar16 = (AIObjectCover *)(**(code **)(*piVar2 + 0x98))(piVar2,0);
                pfVar22 = (float *)dice::bf::ai::AIObjectCover::getPortalNormal(pAVar16,uVar27);
                local_234 = *pfVar22;
                local_230 = pfVar22[1];
                local_22c = pfVar22[2];
                piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
                pAVar16 = (AIObjectCover *)(**(code **)(*piVar2 + 0x98))(piVar2,0);
                pfVar22 = (float *)dice::bf::ai::AIObjectCover::getPortalCenter(pAVar16,uVar27);
                local_188 = pfVar22[1];
                local_194 = local_230;
                local_198 = local_234;
                local_190 = local_22c;
                local_18c = *pfVar22;
                local_184 = pfVar22[2];
                fVar1 = pfVar13[1] * local_234;
                fVar7 = pfVar13[8] * local_22c;
                fVar8 = pfVar13[9] * local_22c;
                local_22c = -(pfVar13[10] * local_22c +
                             pfVar13[2] * local_234 + pfVar13[6] * local_230);
                local_234 = -(fVar7 + *pfVar13 * local_234 + pfVar13[4] * local_230);
                dVar43 = (double)local_22c;
                dVar30 = (double)local_234;
                local_220 = pfVar13[0xe] +
                            pfVar13[10] * local_184 +
                            pfVar13[2] * local_18c + pfVar13[6] * local_188;
                dVar42 = (double)local_220;
                local_228 = pfVar13[0xc] +
                            pfVar13[8] * local_184 + *pfVar13 * local_18c + pfVar13[4] * local_188;
                dVar46 = (double)local_228;
                local_224 = pfVar13[0xd] +
                            pfVar13[9] * local_184 + pfVar13[1] * local_18c + pfVar13[5] * local_188
                ;
                local_230 = -(fVar8 + fVar1 + pfVar13[5] * local_230);
                dVar45 = (double)(float)(dVar30 * dVar30 + (double)(float)(dVar43 * dVar43));
                dVar41 = (double)_fabs((double)(float)(dVar45 - dVar31));
                if (dVar32 <= (double)(float)dVar41) {
                  dVar41 = (double)_fabs(dVar45);
                  if (dVar33 <= (double)(float)dVar41) {
                    dVar41 = (double)_sqrt(dVar45);
                    dVar30 = (double)(float)(dVar30 * (double)(float)(dVar31 / (double)(float)dVar41
                                                                     ));
                    dVar43 = (double)(float)(dVar43 * (double)(float)(dVar31 / (double)(float)dVar41
                                                                     ));
                  }
                  else {
                    dVar43 = 0.0;
                    dVar30 = dVar43;
                  }
                }
                local_2a0 = (float)(dVar30 * dVar34);
                local_300 = (float)dVar39;
                local_29c = (float)(dVar43 * dVar34);
                local_2b8 = (float)(dVar30 * dVar35);
                local_2b4 = (float)(dVar43 * dVar35);
                local_2a8 = (float)(dVar46 + (double)local_2a0);
                fStack_2a4 = (float)(dVar42 + (double)local_29c);
                local_2fc = (float)dVar39;
                local_2c0 = (float)(dVar46 + (double)local_2b8);
                fStack_2bc = (float)(dVar42 + (double)local_2b4);
                local_2b0 = CONCAT44(local_2a8,fStack_2a4);
                local_2c8 = CONCAT44(local_2c0,fStack_2bc);
                piVar2 = *(int **)(*(int *)(iVar25 + 4) + 0x20);
                iVar17 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
                cVar23 = (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
                                   (dice::bf::ai::IAIPathfinding::instance,
                                    *(undefined4 *)(*(int *)(iVar17 + 0x14) + 4),&local_2c8,
                                    &local_2b0,&local_300);
                if (cVar23 != '\0') {
                  bVar6 = true;
                  local_240 = local_300;
                  local_23c = (float)dVar39;
                  local_238 = local_2fc;
                  break;
                }
                uVar27 = uVar27 + 1;
              }
            }
            piVar2 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
            pAVar16 = (AIObjectCover *)(**(code **)(*piVar2 + 0x98))(piVar2,0);
            iStack_11c = dice::bf::ai::AIObjectCover::getPortalCount(pAVar16);
            iStack_11c = iStack_11c + 1;
            dVar30 = 1.0;
            local_120 = 0x43300000;
            dVar41 = (double)(float)((double)CONCAT44(0x43300000,iStack_11c) - local_108);
            if (!bVar6) {
              local_218 = (float)((double)local_260 - dVar37);
              local_21c = (float)((double)local_264 - dVar36);
              local_214 = (float)((double)local_25c - dVar38);
              dVar43 = (double)(local_214 * local_214 +
                               local_21c * local_21c + local_218 * local_218);
              local_1c8 = local_21c;
              local_1c4 = local_218;
              local_1c0 = local_214;
              dVar41 = (double)_fabs((double)(float)(dVar43 - 1.0));
              if (dVar32 <= (double)(float)dVar41) {
                dVar41 = (double)_fabs(dVar43);
                if (dVar32 <= (double)(float)dVar41) {
                  dVar41 = (double)_sqrt(dVar43);
                  fVar1 = (float)(dVar31 / (double)(float)dVar41);
                  local_21c = local_21c * fVar1;
                  local_218 = local_218 * fVar1;
                  local_214 = local_214 * fVar1;
                }
                else {
                  local_21c = (float)dVar39;
                  local_218 = (float)dVar39;
                  local_214 = (float)dVar39;
                }
              }
              dVar41 = (double)(**(code **)(*piVar26 + 0x28))(piVar26);
              fVar1 = (float)(local_f0 * dVar41);
              local_20c = local_260 + local_218 * fVar1;
              local_208 = local_25c + local_214 * fVar1;
              local_210 = local_264 + local_21c * fVar1;
              local_1bc = local_210;
              local_1b8 = local_20c;
              local_1b4 = local_208;
              dVar41 = (double)(**(code **)(*piVar26 + 0x28))(piVar26);
              fVar1 = (float)(dVar34 * dVar41);
              local_290 = local_264 + local_21c * fVar1;
              local_28c = local_25c + local_214 * fVar1;
              local_2f8 = (float)dVar39;
              local_200 = local_260 + local_218 * fVar1;
              local_2f4 = (float)dVar39;
              local_298 = local_210;
              local_294 = local_208;
              piVar2 = *(int **)(*(int *)(iVar25 + 4) + 0x20);
              local_204 = local_290;
              local_1fc = local_28c;
              local_1b0 = local_290;
              local_1ac = local_200;
              local_1a8 = local_28c;
              iVar17 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
              cVar23 = (**(code **)(*dice::bf::ai::IAIPathfinding::instance + 0x54))
                                 (dice::bf::ai::IAIPathfinding::instance,
                                  *(undefined4 *)(*(int *)(iVar17 + 0x14) + 4),&local_298,&local_290
                                  ,&local_2f8);
              if (cVar23 == '\0') goto LAB_006d9ebc;
              local_240 = local_2f8;
              local_23c = (float)dVar39;
              local_238 = local_2f4;
              pLVar19 = (LocalBoundingBox *)(**(code **)(*piVar26 + 0x24))(piVar26);
              dVar41 = (double)(*(float *)(pLVar19 + 0xc) - *(float *)pLVar19);
              if (dVar41 < (double)(*(float *)(pLVar19 + 0x14) - *(float *)(pLVar19 + 8))) {
                dVar41 = (double)(*(float *)(pLVar19 + 0x14) - *(float *)(pLVar19 + 8));
              }
              dVar43 = (double)(float)(local_100 * (double)(float)(dVar41 / local_118));
              dVar41 = (double)(float)(dVar35 * (double)(float)((double)(*(float *)(pLVar19 + 0x10)
                                                                        - *(float *)(pLVar19 + 4)) /
                                                               local_110));
              if (dVar43 < dVar39) {
                dVar43 = dVar39;
              }
              if (dVar41 < dVar39) {
                dVar41 = dVar39;
              }
              if (dVar31 < dVar43) {
                dVar43 = dVar31;
              }
              if (dVar31 < dVar41) {
                dVar41 = dVar31;
              }
              dVar41 = (double)(float)(local_f0 * dVar41 + (double)(float)(local_f8 * dVar43));
              if (((local_d8 & 0xff) != 0) && (piVar14 != (int *)0x0)) {
                local_2f0 = (float)dVar39;
                local_2ec = (float)dVar39;
                local_2e8 = (float)dVar39;
                local_2e4 = (float)dVar39;
                uVar11 = (**(code **)(*piVar24 + 0xd8))(param_2);
                puVar20 = (undefined4 *)(**(code **)(*piVar14 + 0xc))(piVar14,uVar11);
                local_2dc = puVar20[1];
                local_2e0 = *puVar20;
                local_284 = piVar14[0x46];
                local_288 = *(undefined4 *)(piVar14 + 0x45);
                puVar20 = (undefined4 *)
                          dice::ref2::getBoxMaxCorner
                                    ((Vec2 *)&local_288,(Vec2 *)&local_2e0,(Vec2 *)&local_2f0);
                local_2e4 = (float)puVar20[1];
                pBVar9 = local_180;
                local_2e8 = (float)*puVar20;
                do {
                  *(float *)pBVar9 = (float)dVar39;
                  *(float *)(pBVar9 + 4) = (float)dVar39;
                  *(float *)(pBVar9 + 8) = (float)dVar39;
                  pBVar9 = pBVar9 + 0xc;
                } while (pBVar9 != (BoundingBox *)&local_120);
                dice::ref2::BoundingBox::initWithLocalBoundingBox(local_180,pLVar19);
                pMVar21 = (Mat4 *)(**(code **)(*piVar3 + 0x28))(uVar28);
                dice::ref2::BoundingBox::transform(local_180,pMVar21);
                dice::ref2::BoundingBox::getMin();
                dice::ref2::BoundingBox::getMax();
                local_2d8 = (float)dVar39;
                local_2d4 = (float)dVar39;
                local_2d0 = (float)dVar39;
                local_2cc = (float)dVar39;
                local_278 = local_1ec;
                local_274 = local_1e4;
                local_280 = local_1f8;
                local_27c = local_1f0;
                cVar23 = dice::ref2::getBoxIntersections
                                   ((Pos2 *)(piVar14 + 0x45),(Pos2 *)&local_2e8,(Pos2 *)&local_280,
                                    (Pos2 *)&local_278,(Pos2 *)&local_2d8,(Pos2 *)&local_2d0);
                if (cVar23 == '\0') {
                  dVar30 = 0.0;
                }
              }
            }
            pfVar13 = (float *)(**(code **)(*piVar3 + 0x1c))(uVar28);
            pfVar22 = (float *)(**(code **)(*piVar4 + 0x1c))(uVar10);
            local_1a0 = pfVar13[1] - pfVar22[1];
            local_1a4 = *pfVar13 - *pfVar22;
            local_19c = pfVar13[2] - pfVar22[2];
            dVar43 = (double)_sqrt((double)(local_19c * local_19c +
                                           local_1a4 * local_1a4 + local_1a0 * local_1a0));
            dVar43 = (double)(float)dVar43;
            piVar3 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
            iVar15 = (**(code **)(*piVar3 + 0x98))(piVar3,0);
            dVar30 = (double)(float)(dVar30 * (double)(float)((double)(float)(dVar41 * (double)*(
                                                  float *)(*(int *)(iVar15 + 8) + 8)) / dVar43));
            cVar23 = (**(code **)(*piVar24 + 0x78))(param_2,*puVar29,uVar12);
            if (cVar23 != '\0') {
              iVar15 = (**(code **)(*piVar24 + 0xe4))(param_2);
              dVar30 = (double)(float)(dVar30 * (double)*(float *)(iVar15 + 8));
            }
            if (dVar30 <= dVar40) {
              if (dVar39 < dVar30) {
                *in_stack_00000038 =
                     *in_stack_00000038 *
                     (float)(local_e0 * (double)(float)(dVar30 / dVar40) + dVar31);
              }
            }
            else {
              *(uint *)param_6 = *puVar29;
              *param_7 = local_240;
              param_7[1] = local_23c;
              param_7[2] = local_238;
              *param_8 = (float)dVar44;
              *in_stack_00000038 = (float)((double)*in_stack_00000038 * local_e8);
              dVar40 = dVar30;
            }
          }
        }
      }
    }
LAB_006d9ebc:
    puVar29 = puVar29 + 1;
  } while( true );
}


