// Original: getCoverObject
// Cleaned: getCoverObject
// Address: 0x08588AE0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBTakeCoverInfantry::getCoverObject(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   dice::bf::ai::Information*, bool, unsigned int&, dice::ref2::Pos3&, float&, float&, bool) */

bool __thiscall
dice::bf::ai::BBTakeCoverInfantry::getCoverObject
          (BBTakeCoverInfantry *this,Bot *param_1,Pos3 *param_2,Information *param_3,bool param_4,
          uint *param_5,Pos3 *param_6,float *param_7,float *param_8,bool param_9)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 uVar12;
  AIStrategicObjectManager *this_00;
  BBTakeCoverInfantry *pBVar13;
  int iVar14;
  uint *puVar15;
  AIObjectCover *pAVar16;
  LocalBoundingBox *pLVar17;
  undefined4 *puVar18;
  BoundingBox *pBVar19;
  Mat4 *pMVar20;
  float *pfVar21;
  int *piVar22;
  int *piVar23;
  longdouble lVar24;
  BoundingBox *pBVar25;
  float local_340;
  float local_33c;
  uint local_334;
  int local_328;
  int *local_324;
  float local_320;
  float local_310;
  float local_30c;
  float *local_308;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  int local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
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
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_16c;
  float local_168;
  float local_164;
  uint *local_15c;
  uint *local_158;
  int local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  BoundingBox local_cc [188];
  
  piVar22 = informationManager;
  uVar10 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar10 & 0xffff) == 0) ||
     (iVar14 = *piVar22 + (uVar10 & 0xffff) * 8, (uint)*(ushort *)(iVar14 + -2) != uVar10 >> 0x10))
  {
    local_308 = (float *)0x0;
  }
  else {
    local_308 = *(float **)(iVar14 + -8);
  }
  local_30c = 0.0;
  if (local_308 != (float *)0xffffffdc) {
    local_30c = local_308[0xb];
  }
  piVar22 = (int *)0x0;
  if (local_308 != (float *)0xffffffdc) {
    piVar22 = (int *)local_308[9];
  }
  pfVar11 = (float *)(**(code **)(*piVar22 + 0x24))(piVar22);
  piVar22 = IAIMain::instance;
  local_310 = pfVar11[3] - *pfVar11;
  if (local_310 < pfVar11[5] - pfVar11[2]) {
    local_310 = pfVar11[5] - pfVar11[2];
  }
  fVar1 = pfVar11[1];
  fVar2 = pfVar11[4];
  iVar14 = *IAIMain::instance;
  uVar12 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar22 = (int *)(**(code **)(iVar14 + 0x30))(piVar22,uVar12);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  iVar14 = *piVar22;
  pBVar13 = (BBTakeCoverInfantry *)(**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar14 = (**(code **)(iVar14 + 0x7c))(piVar22,pBVar13);
  piVar22 = (int *)AIStrategicObjectManager::getStrategicObject(this_00,iVar14);
  local_320 = 0.0;
  *param_8 = 1.0;
  *param_5 = 0xffffffff;
  local_15c = (uint *)0x0;
  local_158 = (uint *)0x0;
  local_154 = 0;
  (**(code **)(*IAIEnvironment::instance + 0x18))(IAIEnvironment::instance,param_1,&local_15c);
  puVar15 = local_15c;
  if (local_15c != local_158) {
    do {
      uVar10 = *puVar15 & 0xffff;
      if ((uVar10 == 0) ||
         (iVar14 = *informationManager + uVar10 * 8,
         (uint)*(ushort *)(iVar14 + -2) != *puVar15 >> 0x10)) {
        piVar23 = (int *)0x0;
      }
      else {
        piVar23 = *(int **)(iVar14 + -8);
      }
      iVar14 = (**(code **)(*(int *)piVar23[8] + 0x10))((int *)piVar23[8]);
      (**(code **)(**(int **)(iVar14 + 0x4c) + 0x14))(*(int **)(iVar14 + 0x4c));
      if (((piVar23 != (int *)0x0) && ((piVar23[4] & 1U) != 0)) &&
         (((uint)piVar23[4] >> 1 & 1) != 0)) {
        local_324 = (int *)0x0;
        if (piVar23 != (int *)0xffffffdc) {
          local_324 = (int *)piVar23[9];
        }
        if (local_324 != (int *)0x0) {
          local_328 = 0;
          if (piVar23 != (int *)0xffffffdc) {
            local_328 = piVar23[10];
          }
          if ((local_328 != 0) &&
             ((param_3 == (Information *)0x0 ||
              (pBVar13 = (BBTakeCoverInfantry *)param_3, *(int *)(param_3 + 0x20) != piVar23[8]))))
          {
            pfVar11 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
            local_16c = *pfVar11;
            local_168 = pfVar11[1];
            local_164 = pfVar11[2];
            pfVar11 = (float *)(**(code **)((int)*local_308 + 0x1c))(local_308);
            local_14c = *(float *)param_2 - *pfVar11;
            local_148 = *(float *)(param_2 + 4) - pfVar11[1];
            local_144 = *(float *)(param_2 + 8) - pfVar11[2];
            local_13c = local_14c;
            local_138 = local_148;
            local_134 = local_144;
            local_12c = local_14c;
            local_128 = local_148;
            local_124 = local_144;
            pfVar11 = (float *)(**(code **)((int)*local_308 + 0x1c))(local_308);
            local_13c = local_16c - *pfVar11;
            local_138 = local_168 - pfVar11[1];
            local_134 = local_164 - pfVar11[2];
            fVar7 = local_134 * local_144 + local_148 * local_138 + local_13c * local_14c;
            local_12c = local_13c;
            local_128 = local_138;
            local_124 = local_134;
            local_11c = local_13c;
            local_118 = local_138;
            local_114 = local_134;
            if ((param_4) ||
               (fVar7 / SQRT(local_134 * local_134 + local_138 * local_138 + local_13c * local_13c)
                <= SQRT(local_144 * local_144 + local_148 * local_148 + local_14c * local_14c) *
                   _DAT_086648e8)) {
              bVar8 = false;
              piVar3 = *(int **)(*(int *)(local_328 + 4) + 0x20);
              pAVar16 = (AIObjectCover *)(**(code **)(*piVar3 + 0x98))(piVar3,0,pBVar13,pBVar13);
              iVar14 = AIObjectCover::getPortalCount(pAVar16);
              if (iVar14 != 0) {
                pfVar21 = (float *)(**(code **)(*piVar23 + 0x28))(piVar23);
                local_334 = 0;
                pfVar11 = local_308;
                while( true ) {
                  piVar3 = *(int **)(*(int *)(local_328 + 4) + 0x20);
                  pAVar16 = (AIObjectCover *)(**(code **)(*piVar3 + 0x98))(piVar3,0,pfVar11,pfVar11)
                  ;
                  uVar10 = AIObjectCover::getPortalCount(pAVar16);
                  if (uVar10 <= local_334) break;
                  piVar3 = *(int **)(*(int *)(local_328 + 4) + 0x20);
                  pAVar16 = (AIObjectCover *)(**(code **)(*piVar3 + 0x98))(piVar3,0,pfVar11,pfVar11)
                  ;
                  pfVar11 = (float *)AIObjectCover::getPortalNormal(pAVar16,local_334);
                  local_11c = *pfVar11;
                  local_118 = pfVar11[1];
                  local_114 = pfVar11[2];
                  piVar3 = *(int **)(*(int *)(local_328 + 4) + 0x20);
                  pAVar16 = (AIObjectCover *)(**(code **)(*piVar3 + 0x98))(piVar3,0);
                  pfVar11 = (float *)AIObjectCover::getPortalCenter(pAVar16,local_334);
                  local_fc = *pfVar11;
                  local_f8 = pfVar11[1];
                  local_f4 = pfVar11[2];
                  fVar5 = pfVar21[1] * local_11c;
                  fVar6 = pfVar21[2] * local_11c;
                  fVar4 = pfVar21[9] * local_114;
                  local_11c = -(*pfVar21 * local_11c + pfVar21[4] * local_118 +
                               pfVar21[8] * local_114);
                  local_114 = -(fVar6 + local_118 * pfVar21[6] + local_114 * pfVar21[10]);
                  local_118 = -(fVar5 + pfVar21[5] * local_118 + fVar4);
                  local_26c = pfVar21[8] * local_f4 + pfVar21[4] * local_f8 + *pfVar21 * local_fc +
                              pfVar21[0xc];
                  local_108 = pfVar21[1] * local_fc + pfVar21[5] * local_f8 + pfVar21[9] * local_f4
                              + pfVar21[0xd];
                  local_268 = pfVar21[2] * local_fc + local_f8 * pfVar21[6] + local_f4 * pfVar21[10]
                              + pfVar21[0xe];
                  fVar4 = local_11c * local_11c + local_114 * local_114;
                  local_264 = local_11c;
                  local_260 = local_114;
                  if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
                    if (_DAT_0867850c <= ABS(fVar4)) {
                      local_264 = local_11c * (1.0 / SQRT(fVar4));
                      local_260 = (1.0 / SQRT(fVar4)) * local_114;
                    }
                    else {
                      local_264 = 0.0;
                      local_260 = 0.0;
                    }
                  }
                  local_274 = 0.0;
                  local_270 = 0.0;
                  local_284 = local_264 + local_264;
                  local_280 = local_260 + local_260;
                  local_28c = local_26c + local_284;
                  local_288 = local_268 + local_280;
                  local_298 = local_260 * _DAT_086648e8;
                  local_29c = local_264 * _DAT_086648e8;
                  local_2a0 = local_268 + local_298;
                  local_2a4 = local_26c + local_29c;
                  piVar3 = *(int **)(*(int *)((int)local_30c + 4) + 0x20);
                  local_294 = local_2a4;
                  local_290 = local_2a0;
                  local_27c = local_28c;
                  local_278 = local_288;
                  local_10c = local_26c;
                  local_104 = local_268;
                  iVar14 = (**(code **)(*piVar3 + 0x98))(piVar3,2,local_fc,local_fc);
                  pfVar11 = &local_294;
                  cVar9 = (**(code **)(*IAIPathfinding::instance + 0x54))
                                    (IAIPathfinding::instance,
                                     *(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),pfVar11,&local_27c
                                     ,&local_274);
                  if (cVar9 != '\0') {
                    local_12c = local_274;
                    local_124 = local_270;
                    bVar8 = true;
                    local_128 = 0.0;
                    break;
                  }
                  local_334 = local_334 + 1;
                }
              }
              piVar3 = *(int **)(*(int *)(local_328 + 4) + 0x20);
              pAVar16 = (AIObjectCover *)(**(code **)(*piVar3 + 0x98))(piVar3,0,local_328,local_328)
              ;
              iVar14 = AIObjectCover::getPortalCount(pAVar16);
              local_33c = (float)(iVar14 + 1);
              local_340 = 1.0;
              if (!bVar8) {
                local_11c = local_16c - *(float *)param_2;
                local_118 = local_168 - *(float *)(param_2 + 4);
                local_114 = local_164 - *(float *)(param_2 + 8);
                fVar4 = local_114 * local_114 + local_11c * local_11c + local_118 * local_118;
                local_fc = local_11c;
                local_f8 = local_118;
                local_f4 = local_114;
                if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
                  if (_DAT_08665f9c <= ABS(fVar4)) {
                    local_f4 = 1.0 / SQRT(fVar4);
                    local_fc = local_11c * local_f4;
                    local_f8 = local_118 * local_f4;
                    local_f4 = local_f4 * local_114;
                  }
                  else {
                    local_fc = 0.0;
                    local_f8 = 0.0;
                    local_f4 = 0.0;
                  }
                }
                local_10c = local_11c;
                local_108 = local_118;
                local_104 = local_114;
                lVar24 = (longdouble)(**(code **)(*local_324 + 0x28))(local_324);
                lVar24 = lVar24 * (longdouble)_DAT_0866ebcc;
                local_ec = (float)((longdouble)local_fc * lVar24);
                local_e8 = (float)((longdouble)local_f8 * lVar24);
                local_e4 = (float)(lVar24 * (longdouble)local_f4);
                local_11c = (float)((longdouble)local_fc * lVar24 + (longdouble)local_16c);
                local_118 = (float)((longdouble)local_f8 * lVar24 + (longdouble)local_168);
                local_114 = (float)(lVar24 * (longdouble)local_f4 + (longdouble)local_164);
                local_10c = local_11c;
                local_108 = local_118;
                local_104 = local_114;
                lVar24 = (longdouble)(**(code **)(*local_324 + 0x28))(local_324);
                lVar24 = lVar24 + lVar24;
                local_2ac = 0.0;
                local_2a8 = 0.0;
                local_dc = (float)((longdouble)local_fc * lVar24);
                local_d8 = (float)((longdouble)local_f8 * lVar24);
                local_d4 = (float)(lVar24 * (longdouble)local_f4);
                local_2b4 = (float)((longdouble)local_fc * lVar24 + (longdouble)local_16c);
                local_108 = (float)((longdouble)local_f8 * lVar24 + (longdouble)local_168);
                local_2b0 = (float)(lVar24 * (longdouble)local_f4 + (longdouble)local_164);
                local_2bc = local_11c;
                local_2b8 = local_114;
                piVar3 = *(int **)(*(int *)((int)local_30c + 4) + 0x20);
                local_10c = local_2b4;
                local_104 = local_2b0;
                local_ec = local_2b4;
                local_e8 = local_108;
                local_e4 = local_2b0;
                iVar14 = (**(code **)(*piVar3 + 0x98))(piVar3,2);
                pBVar13 = *(BBTakeCoverInfantry **)(*(int *)(iVar14 + 0x14) + 4);
                cVar9 = (**(code **)(*IAIPathfinding::instance + 0x54))
                                  (IAIPathfinding::instance,pBVar13,&local_2bc,&local_2b4,&local_2ac
                                  );
                if (cVar9 == '\0') goto LAB_08589206;
                local_12c = local_2ac;
                local_128 = 0.0;
                local_124 = local_2a8;
                pLVar17 = (LocalBoundingBox *)(**(code **)(*local_324 + 0x24))(local_324);
                fVar4 = *(float *)(pLVar17 + 0xc) - *(float *)pLVar17;
                if (fVar4 < *(float *)(pLVar17 + 0x14) - *(float *)(pLVar17 + 8)) {
                  fVar4 = *(float *)(pLVar17 + 0x14) - *(float *)(pLVar17 + 8);
                }
                fVar4 = (fVar4 / local_310) * _DAT_08679274;
                fVar5 = ((*(float *)(pLVar17 + 0x10) - *(float *)(pLVar17 + 4)) / (fVar2 - fVar1)) *
                        _DAT_086648e8;
                if (fVar4 < 0.0) {
                  fVar4 = 0.0;
                }
                if (fVar5 < 0.0) {
                  fVar5 = 0.0;
                }
                if (1.0 < fVar4) {
                  fVar4 = 1.0;
                }
                if (1.0 < fVar5) {
                  fVar5 = 1.0;
                }
                local_33c = fVar4 * _DAT_08674bac + fVar5 * _DAT_0866ebcc;
                if ((param_9) && (local_340 = 1.0, piVar22 != (int *)0x0)) {
                  local_2c4 = 0;
                  local_2c0 = 0;
                  local_2cc = 0;
                  local_2c8 = 0;
                  iVar14 = *piVar22;
                  uVar12 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
                  puVar18 = (undefined4 *)(**(code **)(iVar14 + 0xc))(piVar22,uVar12);
                  local_2d4 = *puVar18;
                  local_2d0 = puVar18[1];
                  local_2dc = piVar22[0x43];
                  local_2d8 = piVar22[0x44];
                  puVar18 = (undefined4 *)
                            ref2::getBoxMaxCorner
                                      ((Vec2 *)&local_2dc,(Vec2 *)&local_2d4,(Vec2 *)&local_2c4);
                  local_2cc = *puVar18;
                  local_2c8 = puVar18[1];
                  iVar14 = 7;
                  pBVar19 = local_cc;
                  do {
                    iVar14 = iVar14 + -1;
                    *(undefined4 *)pBVar19 = 0;
                    *(undefined4 *)(pBVar19 + 4) = 0;
                    *(undefined4 *)(pBVar19 + 8) = 0;
                    pBVar19 = pBVar19 + 0xc;
                  } while (iVar14 != -1);
                  pBVar25 = pBVar19;
                  ref2::BoundingBox::initWithLocalBoundingBox(local_cc,pLVar17);
                  pMVar20 = (Mat4 *)(**(code **)(*piVar23 + 0x28))(piVar23,pLVar17,pBVar19,pBVar25);
                  ref2::BoundingBox::transform(local_cc,pMVar20);
                  ref2::BoundingBox::getMin();
                  ref2::BoundingBox::getMax();
                  local_2f4 = local_10c;
                  local_2f0 = local_104;
                  local_2e4 = 0;
                  local_2fc = local_dc;
                  local_2e0 = 0;
                  local_2ec = 0;
                  local_2f8 = local_d4;
                  local_2e8 = 0;
                  cVar9 = ref2::getBoxIntersections
                                    ((Pos2 *)(piVar22 + 0x43),(Pos2 *)&local_2cc,(Pos2 *)&local_2fc,
                                     (Pos2 *)&local_2f4,(Pos2 *)&local_2e4,(Pos2 *)&local_2ec);
                  if (cVar9 != '\x01') {
                    local_340 = 0.0;
                  }
                }
              }
              pfVar11 = (float *)(**(code **)((int)*local_308 + 0x1c))(local_308);
              pfVar21 = (float *)(**(code **)(*piVar23 + 0x1c))(piVar23);
              local_ec = *pfVar21 - *pfVar11;
              local_e8 = pfVar21[1] - pfVar11[1];
              local_e4 = pfVar21[2] - pfVar11[2];
              fVar4 = local_ec * local_ec;
              fVar6 = local_e8 * local_e8;
              fVar5 = local_e4 * local_e4;
              piVar23 = *(int **)(*(int *)(local_328 + 4) + 0x20);
              local_dc = local_ec;
              local_d8 = local_e8;
              local_d4 = local_e4;
              iVar14 = (**(code **)(*piVar23 + 0x98))(piVar23,0);
              local_340 = ((local_33c * *(float *)(*(int *)(iVar14 + 8) + 8)) /
                          SQRT(fVar5 + fVar4 + fVar6)) * local_340;
              cVar9 = (**(code **)(*(int *)param_1 + 0x78))(param_1,*puVar15,this);
              if (cVar9 != '\0') {
                iVar14 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                local_340 = local_340 * *(float *)(iVar14 + 8);
              }
              if (local_340 <= local_320) {
                pBVar13 = this;
                if (0.0 < local_340) {
                  *param_8 = ((local_340 / local_320) * _DAT_0867460c + _DAT_0866ebd4) * *param_8;
                }
              }
              else {
                *param_5 = *puVar15;
                *(float *)param_6 = local_12c;
                *(float *)(param_6 + 4) = local_128;
                *(float *)(param_6 + 8) = local_124;
                *param_7 = fVar7;
                *param_8 = *param_8 * _DAT_086b66e0;
                pBVar13 = (BBTakeCoverInfantry *)param_7;
                local_320 = local_340;
              }
            }
          }
        }
      }
LAB_08589206:
      puVar15 = puVar15 + 1;
    } while (puVar15 != local_158);
  }
  uVar10 = *param_5;
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (local_15c,local_154 - (int)local_15c >> 2);
  return uVar10 != 0xffffffff;
}

