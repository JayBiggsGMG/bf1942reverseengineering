/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCoverInfantry::calculateUrgency
 * Entry: 006d73a0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x006d8c08) */
/* WARNING: Removing unreachable block (ram,0x006d874c) */
/* WARNING: Removing unreachable block (ram,0x006d876c) */
/* dice::bf::ai::BBTakeCoverInfantry::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBTakeCoverInfantry::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  BBPTakeCover *this;
  undefined4 *puVar5;
  uint *puVar6;
  bool bVar7;
  int *piVar8;
  ulonglong uVar9;
  int iVar10;
  BBTakeCoverInfantry *this_00;
  int iVar16;
  char cVar25;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  float *pfVar17;
  int iVar18;
  int iVar19;
  AIObjectUnit *this_01;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar20;
  uint *puVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  undefined8 uVar15;
  Bot *pBVar26;
  AIRadio *pAVar42;
  undefined1 uVar28;
  longlong lVar27;
  undefined4 uVar29;
  uint uVar30;
  ulonglong unaff_r21;
  ulonglong uVar31;
  double dVar32;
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
  uint local_300;
  uint local_2fc;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2d0;
  undefined4 local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_2a8 [8];
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_2a0 [8];
  float local_298;
  float local_294;
  float local_290;
  float local_28c [2];
  float local_284;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  float afStack_268 [3];
  Pos3 aPStack_25c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_250 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_244 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_238 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_22c [12];
  float local_220;
  float local_21c;
  float local_218;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_214 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_208 [12];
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
  float local_1d4;
  float local_1d0;
  float afStack_1cc [3];
  float afStack_1c0 [3];
  float afStack_1b4 [3];
  float afStack_1a8 [4];
  float local_198 [16];
  int *local_158 [8];
  undefined **local_138;
  undefined4 local_134;
  undefined **local_130;
  undefined4 local_12c;
  undefined **local_128;
  undefined4 local_124;
  undefined **local_120;
  undefined4 local_11c;
  undefined **local_118;
  undefined4 local_114;
  undefined **local_110;
  undefined4 local_10c;
  undefined **local_108;
  undefined4 local_104;
  undefined **local_100;
  undefined4 local_fc;
  undefined **local_f8 [2];
  undefined **local_f0;
  undefined4 local_ec;
  undefined **local_e8;
  undefined4 local_e4;
  undefined **local_e0;
  undefined4 local_dc;
  undefined **local_d8;
  undefined4 local_d4;
  undefined **local_d0;
  undefined4 local_cc;
  undefined **local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  undefined4 local_bc;
  int *local_b8;
  int *local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 uStack_7c;
  
  uVar9 = ZEXT48(&stack0x00000000);
  this_00 = (BBTakeCoverInfantry *)FUN_007a44b8();
  uStack_7c = (undefined4)unaff_r21;
  pBVar26 = (Bot *)param_2;
  if ((param_3 & 0xff) == 0) {
    uVar28 = 0;
    iVar16 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(this_00 + 0x24) + iVar16) = uVar28;
    cVar25 = (**(code **)(**(int **)(this_00 + 0xc) + 4))(*(int **)(this_00 + 0xc),param_2);
    if (cVar25 == '\0') {
      dVar34 = 0.0;
      iVar16 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
      *(float *)(*(int *)(this_00 + 0x1c) + iVar16 * 4) = (float)dVar34;
    }
    else {
      iVar16 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
      dVar34 = (double)*(float *)(*(int *)(this_00 + 0x1c) + iVar16 * 4);
    }
    goto LAB_006d913c;
  }
  dVar34 = extraout_f1;
  uVar11 = (**(code **)(*(int *)pBVar26 + 0xd8))(param_2);
  local_a8 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
  uVar12 = (**(code **)(*(int *)pBVar26 + 0xd0))(param_2);
  if (((uVar12 & 0xffff) == 0) ||
     (puVar5 = (undefined4 *)
               (*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
    local_b4 = (int *)0x0;
  }
  else {
    local_b4 = (int *)*puVar5;
  }
  if (ZEXT48(local_b4) == 0xffffffffffffffdc) {
    piVar24 = (int *)0x0;
  }
  else {
    piVar24 = (int *)local_b4[9];
  }
  if (ZEXT48(local_b4) == 0xffffffffffffffdc) {
    local_b8 = (int *)0x0;
  }
  else {
    local_b8 = (int *)local_b4[0xb];
  }
  lVar13 = (**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_2);
  local_a4 = (**(code **)(*(int *)pBVar26 + 0x88))(param_2);
  lVar14 = (**(code **)(*(int *)pBVar26 + 0xa4))(param_2);
  uVar12 = (**(code **)(*local_b8 + 0x30))();
  if (((uVar12 & 0xffff) == 0) ||
     (piVar22 = (int *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar22 + 1))) {
    local_b0 = 0;
  }
  else {
    local_b0 = *piVar22;
  }
  uVar30 = 0;
  local_134 = 0;
  local_138 = &PTR__FireDanger_009436a0;
  local_130 = &PTR__FireDanger_009436a0;
  dVar41 = 0.0;
  local_12c = 0;
  local_128 = &PTR__FireDanger_009436a0;
  local_124 = 0;
  local_120 = &PTR__FireDanger_009436a0;
  local_11c = 0;
  local_118 = &PTR__FireDanger_009436a0;
  local_114 = 0;
  local_110 = &PTR__FireDanger_009436a0;
  local_10c = 0;
  local_108 = &PTR__FireDanger_009436a0;
  local_104 = 0;
  local_100 = &PTR__FireDanger_009436a0;
  local_fc = 0;
  local_f8[0] = &PTR__InfoDanger_00972664;
  local_f8[1] = (undefined **)0xffffffff;
  local_f0 = &PTR__InfoDanger_00972664;
  local_ec = 0xffffffff;
  local_e8 = &PTR__InfoDanger_00972664;
  local_e4 = 0xffffffff;
  local_e0 = &PTR__InfoDanger_00972664;
  local_dc = 0xffffffff;
  local_d8 = &PTR__InfoDanger_00972664;
  local_d4 = 0xffffffff;
  local_d0 = &PTR__InfoDanger_00972664;
  local_cc = 0xffffffff;
  local_c8 = &PTR__InfoDanger_00972664;
  local_c4 = 0xffffffff;
  local_c0 = &PTR__InfoDanger_00972664;
  local_bc = 0xffffffff;
  local_198[0] = 0.0;
  local_198[8] = 0.0;
  local_158[0] = (int *)0x0;
  local_198[1] = 0.0;
  local_198[9] = 0.0;
  local_158[1] = (int *)0x0;
  local_198[2] = 0.0;
  local_198[10] = 0.0;
  local_158[2] = (int *)0x0;
  local_198[3] = 0.0;
  local_198[0xb] = 0.0;
  local_158[3] = (int *)0x0;
  local_198[4] = 0.0;
  local_198[0xc] = 0.0;
  local_158[4] = (int *)0x0;
  local_198[5] = 0.0;
  local_198[0xd] = 0.0;
  local_158[5] = (int *)0x0;
  local_198[6] = 0.0;
  local_198[0xe] = 0.0;
  local_158[6] = (int *)0x0;
  local_198[7] = 0.0;
  local_198[0xf] = 0.0;
  local_158[7] = (int *)0x0;
  pfVar17 = (float *)(**(code **)(*local_b4 + 0x1c))();
  local_298 = *pfVar17;
  local_294 = pfVar17[1];
  local_290 = pfVar17[2];
  iVar16 = (**(code **)(*piVar24 + 0x40))(piVar24);
  dVar40 = 1.0;
  dVar38 = 3.0;
  dVar37 = 0.0;
  dVar35 = 2.0;
  iVar16 = iVar16 * 4;
  lVar27 = uVar9 - 0x138;
  for (uVar2 = *(uint *)((int)lVar13 + 8); (ulonglong)uVar2 != (lVar13 + 4U & 0xffffffff);
      uVar2 = *(uint *)(uVar2 + 4)) {
    pcVar3 = *(char **)(uVar2 + 8);
    pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(pcVar3 + 8);
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_244);
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (pBVar20,2);
    dVar39 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (pBVar20,1);
    dVar36 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 (pBVar20,0);
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              (aBStack_244,*pfVar17,(float)dVar36,(float)dVar39);
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_250);
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_298,
                                  2);
    dVar39 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_298,
                                  1);
    dVar36 = (double)*pfVar17;
    pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                 ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_298,
                                  0);
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
              (aBStack_250,*pfVar17,(float)dVar36,(float)dVar39);
    FUN_006d6948(uVar9 - 0x2f4,uVar9 - 0x2f0,uVar9 - 0x250,uVar9 - 0x244);
    dVar36 = (double)(**(code **)(*IAITimer::instance + 8))();
    dVar32 = (double)(*(float *)(iVar16 + *(int *)(pcVar3 + 4)) /
                     (float)((double)*(float *)(pcVar3 + 0x24) *
                             (double)(float)(dVar36 - (double)*(float *)(pcVar3 + 0x20)) + dVar40));
    dVar39 = (double)*(float *)(pcVar3 + 0x20);
    dVar36 = (double)(**(code **)(*IAITimer::instance + 8))();
    dVar39 = (double)(float)(dVar40 - (double)(float)((double)(float)(dVar36 - dVar39) / dVar38));
    dVar36 = dVar37;
    if ((dVar37 <= dVar39) && (dVar36 = dVar39, dVar40 < dVar39)) {
      dVar36 = dVar40;
    }
    dVar36 = (double)(float)(dVar32 * dVar36);
    if (*pcVar3 != '\0') {
      dVar36 = (double)(float)(dVar36 * dVar35);
    }
    dVar41 = (double)(float)(dVar41 + dVar36);
    fVar1 = local_198[local_2f4 + 8];
    local_198[local_2f4] = (float)((double)local_198[local_2f4] + dVar36);
    local_198[local_2f0] = (float)((double)local_198[local_2f0] + dVar36);
    if ((double)fVar1 < dVar36) {
      piVar24 = local_158[local_2f4];
      local_198[local_2f4 + 8] = (float)dVar36;
      if (piVar24 == (int *)0x0) {
        local_158[local_2f4] = (int *)((int)lVar27 + local_2f4 * 8);
      }
      local_158[local_2f4][1] = (int)pcVar3;
    }
    if ((double)local_198[local_2f0 + 8] < dVar36) {
      if (local_158[local_2f0] == (int *)0x0) {
        local_158[local_2f0] = (int *)((int)lVar27 + local_2f0 * 8);
      }
      local_158[local_2f0][1] = (int)pcVar3;
    }
  }
  dVar35 = 1.0;
  dVar37 = 2.0;
  uVar12 = lVar14 + 4;
  for (uVar2 = *(uint *)((int)lVar14 + 8); (ulonglong)uVar2 != (uVar12 & 0xffffffff);
      uVar2 = *(uint *)(uVar2 + 4)) {
    puVar6 = *(uint **)(uVar2 + 8);
    uVar4 = *puVar6;
    if (((uVar4 & 0xffff) == 0) ||
       (puVar21 = (uint *)(*informationManager + ((uVar4 & 0xffff) - 1) * 8),
       uVar4 >> 0x10 != (uint)*(ushort *)(puVar21 + 1))) {
      uVar31 = 0;
    }
    else {
      uVar31 = (ulonglong)*puVar21;
    }
    if (uVar31 != 0) {
      piVar24 = (int *)uVar31;
      iVar18 = (**(code **)(*piVar24 + 0x30))(uVar31);
      if ((int)uVar11 != iVar18) {
        if (uVar31 == 0xffffffffffffffdc) {
          iVar18 = 0;
        }
        else {
          iVar18 = piVar24[0xc];
        }
        if (iVar18 != 0) {
          if (uVar31 == 0xffffffffffffffdc) {
            piVar22 = (int *)0x0;
          }
          else {
            piVar22 = (int *)piVar24[0xd];
          }
          if (piVar22 == (int *)0x0) {
            iVar19 = 0;
          }
          else {
            iVar19 = (**(code **)(*piVar22 + 0x28))();
          }
          pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                    (**(code **)(*piVar24 + 0x1c))(uVar31);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_22c);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar20,2);
          dVar40 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar20,1);
          dVar38 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar20,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_22c,*pfVar17,(float)dVar38,(float)dVar40);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_238);
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_298,2);
          dVar40 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_298,1);
          dVar38 = (double)*pfVar17;
          pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_298,0);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                    (aBStack_238,*pfVar17,(float)dVar38,(float)dVar40);
          FUN_006d6948(uVar9 - 0x2ec,uVar9 - 0x2e8,uVar9 - 0x238,uVar9 - 0x22c);
          pfVar17 = (float *)(**(code **)(*piVar24 + 0x1c))(uVar31);
          ref2::VectorTraits3<float>::getVectorTo(afStack_1cc,pfVar17,&local_298);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_220,afStack_1cc);
          dVar40 = (double)_sqrt((double)(local_218 * local_218 +
                                         local_220 * local_220 + local_21c * local_21c));
          dVar38 = dVar37;
          if (dVar37 < (double)(float)dVar40) {
            dVar38 = (double)(float)dVar40;
          }
          dVar36 = (double)*(float *)(iVar16 + *(int *)(iVar18 + 8));
          dVar40 = (double)(**(code **)(*piVar24 + 0x18))(uVar31);
          dVar40 = (double)(float)((double)(float)(dVar40 * dVar36) / dVar38);
          if (iVar19 != 0) {
            dVar36 = (double)*(float *)(*(int *)(iVar19 + 0xc) + 0x1c);
            if (dVar36 <= dVar38) goto LAB_006d7c78;
            dVar38 = (double)SCurve::calculate((float)(dVar38 / dVar36));
            dVar40 = (double)(float)(dVar40 * (double)(float)(dVar35 - dVar38));
          }
          dVar41 = (double)(float)(dVar41 + dVar40);
          fVar1 = local_198[local_2ec + 8];
          local_198[local_2ec] = (float)((double)local_198[local_2ec] + dVar40);
          local_198[local_2e8] = (float)((double)local_198[local_2e8] + dVar40);
          if ((double)fVar1 < dVar40) {
            piVar24 = local_158[local_2ec];
            local_198[local_2ec + 8] = (float)dVar40;
            if ((piVar24 == (int *)0x0) ||
               (cVar25 = (**(code **)(*piVar24 + 0xc))(), cVar25 == '\0')) {
              local_158[local_2ec] = (int *)(local_f8 + local_2ec * 2);
            }
            local_158[local_2ec][1] = *puVar6;
          }
          if ((double)local_198[local_2e8 + 8] < dVar40) {
            piVar24 = local_158[local_2e8];
            local_198[local_2e8 + 8] = (float)dVar40;
            if ((piVar24 == (int *)0x0) ||
               (cVar25 = (**(code **)(*piVar24 + 0xc))(), cVar25 == '\0')) {
              local_158[local_2e8] = (int *)(local_f8 + local_2e8 * 2);
            }
            local_158[local_2e8][1] = *puVar6;
          }
        }
      }
    }
LAB_006d7c78:
  }
  dVar35 = 1.0;
  dVar37 = 2.0;
  dVar38 = 30.0;
  dVar40 = 0.5;
  local_ac = local_a4 + 4;
  for (iVar18 = *(int *)(local_a4 + 8); iVar18 != local_ac; iVar18 = *(int *)(iVar18 + 4)) {
    puVar6 = *(uint **)(iVar18 + 8);
    uVar2 = *puVar6;
    uVar12 = (ulonglong)uVar2;
    if (((uVar2 & 0xffff) == 0) ||
       (puVar21 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
       uVar2 >> 0x10 != (uint)*(ushort *)(puVar21 + 1))) {
      uVar31 = 0;
    }
    else {
      uVar31 = (ulonglong)*puVar21;
    }
    if (uVar31 != 0) {
      piVar24 = (int *)uVar31;
      iVar19 = (**(code **)(*piVar24 + 0x30))(uVar31);
      if ((int)uVar11 != iVar19) {
        if (uVar31 == 0xffffffffffffffdc) {
          iVar19 = 0;
          piVar22 = (int *)0x0;
        }
        else {
          iVar19 = piVar24[0xc];
          piVar22 = (int *)piVar24[0xd];
        }
        if (piVar22 == (int *)0x0) {
          iVar23 = 0;
        }
        else {
          iVar23 = (**(code **)(*piVar22 + 0x28))();
        }
        if (iVar19 != 0) {
          piVar22 = *(int **)(*(int *)(iVar19 + 4) + 0x20);
          this_01 = (AIObjectUnit *)(**(code **)(*piVar22 + 0x98))(piVar22,3);
          cVar25 = AIObjectUnit::isOccupied(this_01);
          if (cVar25 == '\0') goto LAB_006d8274;
        }
        pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                  (**(code **)(*piVar24 + 0x1c))(uVar31);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_208);
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar20,2);
        dVar39 = (double)*pfVar17;
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar20,1);
        dVar36 = (double)*pfVar17;
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar20,0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_208,*pfVar17,(float)dVar36,(float)dVar39);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_214);
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_298,2);
        dVar36 = (double)*pfVar17;
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_298,1);
        dVar39 = (double)*pfVar17;
        pfVar17 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_298,0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_214,*pfVar17,(float)dVar39,(float)dVar36);
        FUN_006d6948(uVar9 - 0x2e4,uVar9 - 0x2e0,uVar9 - 0x214,uVar9 - 0x208);
        pfVar17 = (float *)(**(code **)(*piVar24 + 0x1c))(uVar31);
        ref2::VectorTraits3<float>::getVectorTo(afStack_1c0,pfVar17,&local_298);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1fc,afStack_1c0);
        dVar39 = (double)_sqrt((double)(local_1f4 * local_1f4 +
                                       local_1fc * local_1fc + local_1f8 * local_1f8));
        dVar36 = dVar37;
        if (dVar37 < (double)(float)dVar39) {
          dVar36 = (double)(float)dVar39;
        }
        dVar39 = 0.0;
        (**(code **)(*(int *)piVar24[8] + 0x88))();
        while (uVar31 != 0) {
          if (uVar31 == 0xffffffffffffffdc) {
            iVar19 = 0;
          }
          else {
            iVar19 = *(int *)((int)uVar31 + 0x30);
          }
          fVar1 = *(float *)(iVar16 + *(int *)(iVar19 + 8));
          dVar32 = (double)(float)((double)(fVar1 * fVar1) / dVar36);
          cVar25 = (**(code **)(*(int *)pBVar26 + 0x74))(param_2,this_00[4]);
          if (((cVar25 != '\0') &&
              (cVar25 = (**(code **)(*(int *)pBVar26 + 0x70))(param_2), cVar25 != '\0')) &&
             (puVar21 = (uint *)(**(code **)(*(int *)pBVar26 + 0x50))(param_2,this_00[4]),
             uVar30 < *puVar21)) {
            local_2c8 = (**(code **)(*(int *)pBVar26 + 0x50))(param_2,this_00[4]);
            local_2c8 = local_2c8 + 4;
            iVar19 = (**(code **)(*(int *)pBVar26 + 0x50))(param_2,this_00[4]);
            local_2cc = *(undefined4 *)(iVar19 + 8);
            while ((cVar25 = std::operator!=(uVar9 - 0x2cc,uVar9 - 0x2c8), cVar25 != '\0' &&
                   (puVar21 = (uint *)std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>
                                      ::generic_iterator<(__bool8)0>::operator*
                                                ((generic_iterator<(__bool8)0> *)&local_2cc),
                   (unaff_r21 & 0xffffffff) != (ulonglong)*puVar21))) {
              std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
              generic_iterator<(__bool8)0>::operator++((generic_iterator<(__bool8)0> *)&local_2cc);
            }
            std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::
            generic_iterator<(__bool8)0>::generic_iterator
                      ((generic_iterator<(__bool8)0> *)&local_2d0,(__bool8 *)&local_2cc);
            iVar19 = (**(code **)(*(int *)pBVar26 + 0x50))(param_2,this_00[4]);
            if (iVar19 + 4 != local_2d0) {
              uVar30 = uVar30 + 1;
              iVar19 = (**(code **)(*(int *)pBVar26 + 0xe4))(param_2);
              dVar32 = (double)(float)(dVar32 * (double)*(float *)(iVar19 + 8));
            }
          }
          dVar39 = (double)(float)(dVar39 + dVar32);
          piVar22 = (int *)(**(code **)(*(int *)piVar24[8] + 0x78))((int *)piVar24[8],uVar9 - 0x2dc)
          ;
          if (piVar22 == (int *)0x0) {
            unaff_r21 = 0xffffffffffffffff;
          }
          else {
            unaff_r21 = (**(code **)(*piVar22 + 0x58))(piVar22,uVar11);
          }
          if (((unaff_r21 & 0xffff) == 0) ||
             (puVar21 = (uint *)(*informationManager +
                                (int)(((unaff_r21 & 0xffff) - 1 & 0xffffffff) << 3)),
             (unaff_r21 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar21 + 1))) {
            uVar31 = 0;
          }
          else {
            uVar31 = (ulonglong)*puVar21;
          }
        }
        if (*(char *)(puVar6 + 5) != '\0') {
          dVar33 = (double)(**(code **)(*IAITimer::instance + 8))();
          dVar32 = dVar38;
          if ((double)(float)(dVar33 - (double)(float)puVar6[6]) < dVar38) {
            dVar32 = (double)(float)(dVar33 - (double)(float)puVar6[6]);
          }
          dVar39 = (double)(float)(dVar39 * (dVar40 * (double)(float)(dVar35 - (double)(float)(
                                                  dVar32 / dVar38)) + dVar40));
        }
        if (iVar23 != 0) {
          dVar32 = (double)*(float *)(*(int *)(iVar23 + 0xc) + 0x1c);
          if (dVar32 <= dVar36) goto LAB_006d8274;
          dVar36 = (double)SCurve::calculate((float)(dVar36 / dVar32));
          dVar39 = (double)(float)(dVar39 * (double)(float)(dVar35 - dVar36));
        }
        cVar25 = (**(code **)(*(int *)pBVar26 + 0x78))(param_2,uVar12,this_00);
        if (cVar25 != '\0') {
          uVar30 = uVar30 + 1;
          iVar19 = (**(code **)(*(int *)pBVar26 + 0xe4))(param_2);
          dVar39 = (double)(float)(dVar39 * (double)*(float *)(iVar19 + 8));
        }
        dVar41 = (double)(float)(dVar41 + dVar39);
        local_198[local_2e4] =
             (float)((double)(float)((double)local_198[local_2e4] + dVar39) + dVar39);
        if ((double)local_198[local_2e4 + 8] < dVar39) {
          piVar24 = local_158[local_2e4];
          local_198[local_2e4 + 8] = (float)dVar39;
          if ((piVar24 == (int *)0x0) || (cVar25 = (**(code **)(*piVar24 + 0xc))(), cVar25 == '\0'))
          {
            local_158[local_2e4] = (int *)(local_f8 + local_2e4 * 2);
          }
          local_158[local_2e4][1] = **(int **)(iVar18 + 8);
        }
        if ((double)local_198[local_2e0 + 8] < dVar39) {
          piVar24 = local_158[local_2e0];
          local_198[local_2e0 + 8] = (float)dVar39;
          if ((piVar24 == (int *)0x0) || (cVar25 = (**(code **)(*piVar24 + 0xc))(), cVar25 == '\0'))
          {
            local_158[local_2e0] = (int *)(local_f8 + local_2e0 * 2);
          }
          local_158[local_2e0][1] = **(int **)(iVar18 + 8);
        }
      }
    }
LAB_006d8274:
  }
  iVar16 = *(int *)(this_00 + 0x30);
  iVar18 = *(int *)(this_00 + 8);
  iVar19 = local_a8 * 4;
  if (dVar41 <= 0.0) {
    cVar25 = (**(code **)(*IAIMain::instance + 0x2c))();
    if (cVar25 != '\0') {
      local_2b8 = 0.0;
      local_2b4 = 0.0;
      cVar25 = FUN_006d6a9c(param_2,uVar9 - 0x2b8);
      if (cVar25 != '\0') {
        dVar35 = (double)(**(code **)(*IAIEnvironment::instance + 0x9c))
                                   ((double)local_2b8,(double)local_2b4);
        local_1f0 = local_2b8;
        local_1ec = (float)dVar35;
        local_1e8 = local_2b4;
        cVar25 = __ZN4dice2bf2ai19BBTakeCoverInfantry14getCoverObjectEPNS1_3BotERKNS_4ref24Pos3EPNS1_11InformationEu7__bool8RjRS6_RfSN_u7__bool8
                           (this_00,param_2,uVar9 - 0x1f0,0,1,uVar9 - 0x2d8,uVar9 - 0x28c,
                            uVar9 - 0x2d4);
        if (cVar25 != '\0') {
          dVar34 = (double)local_284;
          dVar37 = (double)local_28c[0];
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_2a0);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_2a0,(float)dVar37,(float)dVar34);
          iVar23 = (**(code **)(*local_b4 + 0x1c))();
          dVar34 = (double)*(float *)(iVar23 + 8);
          pfVar17 = (float *)(**(code **)(*local_b4 + 0x1c))();
          dVar37 = (double)*pfVar17;
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_2a8);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::set
                    (aBStack_2a8,(float)dVar37,(float)dVar34);
          ref2::VectorTraits2<float>::getVectorTo
                    (afStack_1b4,(float *)aBStack_2a8,(float *)aBStack_2a0);
          ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_2b0,afStack_1b4);
          if (local_2b0 * local_2b0 + local_2ac * local_2ac < 4.0) {
            dVar34 = 0.0;
            *(float *)(*(int *)(this_00 + 0x1c) + iVar19) = 0.0;
            local_c0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_c0);
            local_c8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_c8);
            local_d0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_d0);
            local_d8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_d8);
            local_e0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_e0);
            local_e8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_e8);
            local_f0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_f0);
            local_f8[0] = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)local_f8);
            FireDanger::~FireDanger((FireDanger *)&local_100);
            FireDanger::~FireDanger((FireDanger *)&local_108);
            FireDanger::~FireDanger((FireDanger *)&local_110);
            FireDanger::~FireDanger((FireDanger *)&local_118);
            FireDanger::~FireDanger((FireDanger *)&local_120);
            FireDanger::~FireDanger((FireDanger *)&local_128);
            FireDanger::~FireDanger((FireDanger *)&local_130);
            FireDanger::~FireDanger((FireDanger *)&local_138);
          }
          else {
            uVar28 = 0;
            if ((*(int *)(iVar16 + iVar19) != 0) || (*(int *)(iVar18 + iVar19) != -1)) {
              uVar28 = 1;
            }
            *(undefined1 *)(*(int *)(this_00 + 0x24) + local_a8) = uVar28;
            *(undefined4 *)(iVar18 + iVar19) = 0xffffffff;
            *(undefined4 *)(iVar16 + iVar19) = 0;
            local_1e4 = local_2b8;
            local_1e0 = (float)dVar35;
            local_1dc = local_2b4;
            BBPTakeCover::init(*(BBPTakeCover **)(this_00 + 0xc),pBVar26,(Pos3 *)&local_1e4,
                               (Pos3 *)local_28c,*(uint *)(iVar18 + iVar19));
            dVar34 = 0.20000000298023224;
            *(float *)(*(int *)(this_00 + 0x1c) + iVar19) = 0.2;
            local_c0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_c0);
            local_c8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_c8);
            local_d0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_d0);
            local_d8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_d8);
            local_e0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_e0);
            local_e8 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_e8);
            local_f0 = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)&local_f0);
            local_f8[0] = &PTR__InfoDanger_00972664;
            DangerObject::~DangerObject((DangerObject *)local_f8);
            FireDanger::~FireDanger((FireDanger *)&local_100);
            FireDanger::~FireDanger((FireDanger *)&local_108);
            FireDanger::~FireDanger((FireDanger *)&local_110);
            FireDanger::~FireDanger((FireDanger *)&local_118);
            FireDanger::~FireDanger((FireDanger *)&local_120);
            FireDanger::~FireDanger((FireDanger *)&local_128);
            FireDanger::~FireDanger((FireDanger *)&local_130);
            FireDanger::~FireDanger((FireDanger *)&local_138);
          }
          goto LAB_006d913c;
        }
      }
    }
  }
  else {
    piVar24 = (int *)0x0;
    fVar1 = 0.0;
    if (0.0 < local_198[0]) {
      piVar24 = local_158[0];
      fVar1 = local_198[0];
    }
    if (fVar1 < local_198[1]) {
      piVar24 = local_158[1];
      fVar1 = local_198[1];
    }
    if (fVar1 < local_198[2]) {
      piVar24 = local_158[2];
      fVar1 = local_198[2];
    }
    if (fVar1 < local_198[3]) {
      piVar24 = local_158[3];
      fVar1 = local_198[3];
    }
    if (fVar1 < local_198[4]) {
      piVar24 = local_158[4];
      fVar1 = local_198[4];
    }
    if (fVar1 < local_198[5]) {
      piVar24 = local_158[5];
      fVar1 = local_198[5];
    }
    if (fVar1 < local_198[6]) {
      piVar24 = local_158[6];
      fVar1 = local_198[6];
    }
    if (fVar1 < local_198[7]) {
      piVar24 = local_158[7];
    }
    if (piVar24 == (int *)0x0) {
      unInit(this_00,pBVar26);
      local_c0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c0);
      local_c8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c8);
      local_d0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d0);
      local_d8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d8);
      local_e0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e0);
      local_e8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e8);
      local_f0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_f0);
      local_f8[0] = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)local_f8);
      FireDanger::~FireDanger((FireDanger *)&local_100);
      FireDanger::~FireDanger((FireDanger *)&local_108);
      FireDanger::~FireDanger((FireDanger *)&local_110);
      FireDanger::~FireDanger((FireDanger *)&local_118);
      FireDanger::~FireDanger((FireDanger *)&local_120);
      FireDanger::~FireDanger((FireDanger *)&local_128);
      FireDanger::~FireDanger((FireDanger *)&local_130);
      FireDanger::~FireDanger((FireDanger *)&local_138);
      dVar34 = 0.0;
      goto LAB_006d913c;
    }
    piVar22 = *(int **)(iVar16 + iVar19);
    if (piVar22 != (int *)0x0) {
      (**(code **)(*piVar22 + 0x18))(piVar22,piVar24);
    }
    cVar25 = (**(code **)(*piVar24 + 0xc))(piVar24);
    if (cVar25 == '\0') {
      iVar23 = piVar24[1];
      iVar10 = *(int *)(this_00 + 0x38) + local_a8 * 8;
      *(int *)(iVar16 + iVar19) = iVar10;
      *(int *)(iVar10 + 4) = iVar23;
    }
    else {
      iVar23 = piVar24[1];
      iVar10 = *(int *)(this_00 + 0x3c) + local_a8 * 8;
      *(int *)(iVar16 + iVar19) = iVar10;
      *(int *)(iVar10 + 4) = iVar23;
    }
    uVar29 = 0;
    piVar24 = *(int **)(*(int *)(this_00 + 0x30) + iVar19);
    cVar25 = (**(code **)(*piVar24 + 0xc))(piVar24);
    if (cVar25 != '\0') {
      uVar2 = piVar24[1];
      if (((uVar2 & 0xffff) == 0) ||
         (puVar6 = (uint *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
         uVar2 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
        uVar12 = 0;
      }
      else {
        uVar12 = (ulonglong)*puVar6;
      }
      if (uVar12 != 0) {
        if (uVar12 == 0xffffffffffffffdc) {
          piVar24 = (int *)0x0;
        }
        else {
          piVar24 = *(int **)((int)uVar12 + 0x2c);
        }
        if (piVar24 != (int *)0x0) {
          uVar12 = (**(code **)(*piVar24 + 0x30))();
          if (((uVar12 & 0xffff) == 0) ||
             (puVar5 = (undefined4 *)
                       (*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar5 + 1))) {
            uVar29 = 0;
          }
          else {
            uVar29 = *puVar5;
          }
        }
      }
    }
    cVar25 = (**(code **)(**(int **)(*(int *)(this_00 + 0x30) + iVar19) + 0x10))
                       (*(int **)(*(int *)(this_00 + 0x30) + iVar19),uVar9 - 0x280);
    if (cVar25 == '\0') {
      unInit(this_00,pBVar26);
      local_c0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c0);
      local_c8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c8);
      local_d0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d0);
      local_d8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d8);
      local_e0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e0);
      local_e8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e8);
      local_f0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_f0);
      local_f8[0] = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)local_f8);
      FireDanger::~FireDanger((FireDanger *)&local_100);
      FireDanger::~FireDanger((FireDanger *)&local_108);
      FireDanger::~FireDanger((FireDanger *)&local_110);
      FireDanger::~FireDanger((FireDanger *)&local_118);
      FireDanger::~FireDanger((FireDanger *)&local_120);
      FireDanger::~FireDanger((FireDanger *)&local_128);
      FireDanger::~FireDanger((FireDanger *)&local_130);
      FireDanger::~FireDanger((FireDanger *)&local_138);
      dVar34 = 0.0;
      goto LAB_006d913c;
    }
    __ZN4dice2bf2ai19BBTakeCoverInfantry14getCoverObjectEPNS1_3BotERKNS_4ref24Pos3EPNS1_11InformationEu7__bool8RjRS6_RfSN_u7__bool8
              (this_00,param_2,uVar9 - 0x280,uVar29,0,uVar9 - 0x2d8,uVar9 - 0x28c,uVar9 - 0x2d4);
  }
  if (dVar41 <= 0.0) {
    unInit(this_00,pBVar26);
    local_c0 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_c0);
    local_c8 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_c8);
    local_d0 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_d0);
    local_d8 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_d8);
    local_e0 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_e0);
    local_e8 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_e8);
    local_f0 = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)&local_f0);
    local_f8[0] = &PTR__InfoDanger_00972664;
    DangerObject::~DangerObject((DangerObject *)local_f8);
    FireDanger::~FireDanger((FireDanger *)&local_100);
    FireDanger::~FireDanger((FireDanger *)&local_108);
    FireDanger::~FireDanger((FireDanger *)&local_110);
    FireDanger::~FireDanger((FireDanger *)&local_118);
    FireDanger::~FireDanger((FireDanger *)&local_120);
    FireDanger::~FireDanger((FireDanger *)&local_128);
    FireDanger::~FireDanger((FireDanger *)&local_130);
    FireDanger::~FireDanger((FireDanger *)&local_138);
    dVar34 = 0.0;
  }
  else {
    cVar25 = (**(code **)(*(int *)pBVar26 + 0x74))(param_2,this_00[4]);
    if (((cVar25 != '\0') &&
        (cVar25 = (**(code **)(*(int *)pBVar26 + 0x70))(param_2), cVar25 != '\0')) &&
       (piVar24 = (int *)(**(code **)(*(int *)pBVar26 + 0x50))(param_2,this_00[4]), *piVar24 == 0))
    {
      iVar16 = (**(code **)(*(int *)pBVar26 + 0xe4))(param_2);
      dVar41 = (double)(float)(dVar41 * (double)*(float *)(iVar16 + 8));
    }
    bVar7 = true;
    *(undefined1 *)(*(int *)(this_00 + 0x24) + local_a8) = 1;
    *(undefined4 *)(iVar18 + iVar19) = 0xffffffff;
    piVar24 = *(int **)(*(int *)(this_00 + 0x30) + iVar19);
    cVar25 = (**(code **)(*piVar24 + 0xc))(piVar24);
    if (cVar25 != '\0') {
      uVar2 = piVar24[1];
      if (((uVar2 & 0xffff) == 0) ||
         (puVar5 = (undefined4 *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
         uVar2 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
        piVar22 = (int *)0x0;
      }
      else {
        piVar22 = (int *)*puVar5;
      }
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      local_2c4 = local_b4[8];
      local_300 = local_300 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (uVar9 - 0x274,uVar9 - 0x2c4,local_300);
      local_2c0 = piVar22[8];
      local_2fc = local_2fc & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (uVar9 - 0x274,uVar9 - 0x2c0,local_2fc);
      piVar8 = IAIEnvironment::instance;
      uVar12 = (**(code **)(*(int *)pBVar26 + 0xc))(param_2);
      uVar11 = (**(code **)(*piVar22 + 0x1c))(piVar22);
      uVar15 = (**(code **)(*local_b4 + 0x1c))();
      cVar25 = (**(code **)(*piVar8 + 0x54))
                         (0x3ff0000000000000,piVar8,uVar15,uVar11,uVar9 - 0x274,
                          ((-uVar12 | uVar12) << 0x20) >> 0x3f);
      bVar7 = cVar25 == '\0';
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_274);
    }
    if (bVar7) {
      if (*(char *)(*(int *)(this_00 + 0x24) + local_a8) == '\0') {
        dVar34 = (double)*(float *)(*(int *)(this_00 + 0x1c) + iVar19);
        local_c0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_c0);
        local_c8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_c8);
        local_d0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_d0);
        local_d8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_d8);
        local_e0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_e0);
        local_e8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_e8);
        local_f0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_f0);
        local_f8[0] = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)local_f8);
        FireDanger::~FireDanger((FireDanger *)&local_100);
        FireDanger::~FireDanger((FireDanger *)&local_108);
        FireDanger::~FireDanger((FireDanger *)&local_110);
        FireDanger::~FireDanger((FireDanger *)&local_118);
        FireDanger::~FireDanger((FireDanger *)&local_120);
        FireDanger::~FireDanger((FireDanger *)&local_128);
        FireDanger::~FireDanger((FireDanger *)&local_130);
        FireDanger::~FireDanger((FireDanger *)&local_138);
      }
      else {
        this = *(BBPTakeCover **)(this_00 + 0xc);
        (**(code **)(*piVar24 + 0x10))(piVar24,uVar9 - 0x268);
        cVar25 = (**(code **)(*piVar24 + 0xc))(piVar24);
        if (cVar25 == '\0') {
          (**(code **)(*piVar24 + 0x10))(piVar24,uVar9 - 0x25c);
          BBPTakeCover::init(this,pBVar26,aPStack_25c,(Pos3 *)local_28c,*(uint *)(iVar18 + iVar19));
        }
        else {
          BBPTakeCover::init(this,pBVar26,piVar24[1],(Pos3 *)local_28c,*(uint *)(iVar18 + iVar19));
        }
        pfVar17 = (float *)(**(code **)(*local_b4 + 0x1c))();
        ref2::VectorTraits3<float>::getVectorTo(afStack_1a8,pfVar17,afStack_268);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1d8,afStack_1a8);
        dVar35 = (double)_sqrt((double)(local_1d0 * local_1d0 +
                                       local_1d8 * local_1d8 + local_1d4 * local_1d4));
        dVar37 = (double)(float)dVar35;
        dVar35 = 2.0;
        if ((2.0 <= dVar37) && (dVar35 = dVar37, 100.0 < dVar37)) {
          dVar35 = 100.0;
        }
        _pAVar42 = (AIRadio *)(ulonglong)AIRadio::m_instance;
        uVar11 = (**(code **)(*(int *)pBVar26 + 0xe0))(param_2);
        dVar37 = (double)AIRadio::getMessageStrength(_pAVar42,0x29,uVar11);
        dVar38 = (double)(float)(dVar37 + 1.0);
        dVar35 = (double)DecleiningSlopeCurve::calculate((float)(dVar35 * 0.009999999776482582));
        dVar37 = (double)DecleiningSlopeCurve::calculate((float)dVar41);
        *(float *)(*(int *)(this_00 + 0x1c) + iVar19) =
             (float)(dVar38 * (double)(float)(dVar34 * (double)(float)(dVar37 * dVar35)));
        if (local_b0 != 0) {
          *(float *)(*(int *)(this_00 + 0x1c) + iVar19) =
               *(float *)(*(int *)(this_00 + 0x1c) + iVar19) * 0.5;
        }
        dVar34 = (double)*(float *)(*(int *)(this_00 + 0x1c) + iVar19);
        local_c0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_c0);
        local_c8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_c8);
        local_d0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_d0);
        local_d8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_d8);
        local_e0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_e0);
        local_e8 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_e8);
        local_f0 = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)&local_f0);
        local_f8[0] = &PTR__InfoDanger_00972664;
        DangerObject::~DangerObject((DangerObject *)local_f8);
        FireDanger::~FireDanger((FireDanger *)&local_100);
        FireDanger::~FireDanger((FireDanger *)&local_108);
        FireDanger::~FireDanger((FireDanger *)&local_110);
        FireDanger::~FireDanger((FireDanger *)&local_118);
        FireDanger::~FireDanger((FireDanger *)&local_120);
        FireDanger::~FireDanger((FireDanger *)&local_128);
        FireDanger::~FireDanger((FireDanger *)&local_130);
        FireDanger::~FireDanger((FireDanger *)&local_138);
      }
    }
    else {
      dVar34 = 0.0;
      *(float *)(*(int *)(this_00 + 0x1c) + iVar19) = 0.0;
      local_c0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c0);
      local_c8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_c8);
      local_d0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d0);
      local_d8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_d8);
      local_e0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e0);
      local_e8 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_e8);
      local_f0 = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)&local_f0);
      local_f8[0] = &PTR__InfoDanger_00972664;
      DangerObject::~DangerObject((DangerObject *)local_f8);
      FireDanger::~FireDanger((FireDanger *)&local_100);
      FireDanger::~FireDanger((FireDanger *)&local_108);
      FireDanger::~FireDanger((FireDanger *)&local_110);
      FireDanger::~FireDanger((FireDanger *)&local_118);
      FireDanger::~FireDanger((FireDanger *)&local_120);
      FireDanger::~FireDanger((FireDanger *)&local_128);
      FireDanger::~FireDanger((FireDanger *)&local_130);
      FireDanger::~FireDanger((FireDanger *)&local_138);
    }
  }
LAB_006d913c:
  FUN_007a4504(dVar34);
  return;
}


