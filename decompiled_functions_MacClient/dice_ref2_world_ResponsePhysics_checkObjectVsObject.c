/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::checkObjectVsObject
 * Entry: 0003b930
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::checkObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float, float) */

void __thiscall
dice::ref2::world::ResponsePhysics::checkObjectVsObject
          (ResponsePhysics *this,IObject *param_1,IObject *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  ulonglong uVar7;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  int *piVar15;
  ulonglong uVar8;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  float *pfVar19;
  int *piVar20;
  undefined8 uVar9;
  float *pfVar21;
  ICompositeObject *pIVar22;
  float *pfVar23;
  longlong lVar10;
  int iVar24;
  char cVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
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
  double dVar47;
  float local_320;
  float local_31c;
  undefined1 auStack_318 [4];
  int local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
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
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  
  dVar33 = (double)param_4;
  uVar27 = (ulonglong)(int)param_2;
  uVar26 = (ulonglong)(int)param_1;
  dVar31 = (double)FUN_007a449c((double)param_3,this);
  piVar5 = (int *)uVar26;
  pfVar13 = &CID_ProjectileTemplate;
  uVar7 = (**(code **)(*(int *)piVar5[0x13] + 0xc))();
  piVar6 = (int *)uVar27;
  fVar11 = (float)(**(code **)(*(int *)piVar6[0x13] + 0xc))();
  if (((uVar7 & 0xffffffff) != 0x9493) || (fVar11 != *pfVar13)) {
    if (((uVar7 & 0xffffffff) == 0x9493) && (fVar11 == 5.32984e-41)) {
      uVar7 = (ulonglong)(uint)piVar5[0x17];
      iVar12 = (**(code **)(*piVar5 + 0x38))(uVar26);
      local_310 = *(float *)(iVar12 + 0x30);
      local_30c = *(float *)(iVar12 + 0x34);
      local_308 = *(float *)(iVar12 + 0x38);
      iVar12 = (**(code **)(*piVar6 + 0x38))(uVar27);
      local_304 = *(float *)(iVar12 + 0x30);
      local_300 = *(float *)(iVar12 + 0x34);
      local_2fc = *(float *)(iVar12 + 0x38);
      iVar12 = (**(code **)(*(int *)uVar7 + 0x1c))(uVar7);
      dVar34 = (double)*(float *)(iVar12 + 4);
      iVar12 = (**(code **)(*(int *)uVar7 + 0x1c))(uVar7);
      dVar33 = (double)local_30c;
      dVar31 = (double)local_300;
      if (((float)(dVar34 + dVar33) <= (float)((double)*(float *)(iVar12 + 0x10) + dVar31)) &&
         ((float)(dVar34 + dVar31) <= (float)((double)*(float *)(iVar12 + 0x10) + dVar33))) {
        local_2f4 = (float)(dVar31 - dVar33);
        local_2f8 = local_304 - local_310;
        local_2f0 = local_2fc - local_308;
        local_274 = local_2f8;
        local_270 = local_2f4;
        local_26c = local_2f0;
        if (local_2f0 * local_2f0 + local_2f8 * local_2f8 + local_2f4 * local_2f4 <= 1.0) {
          dVar31 = (double)_sqrt();
          local_2e4 = (float)dVar31;
          if (0.01 <= local_2e4) {
            fVar11 = 1.0 / local_2e4;
            local_2f8 = local_2f8 * fVar11;
            local_2f4 = local_2f4 * fVar11;
            local_2f0 = local_2f0 * fVar11;
          }
          else {
            local_268 = 0.0;
            local_264 = 0.0;
            local_260 = 1.0;
            local_2f8 = 0.0;
            local_2f4 = 0.0;
            local_2f0 = 1.0;
          }
          local_2e4 = 1.0 - local_2e4;
          local_258 = local_2f4 * local_2e4;
          local_2ec = local_2f8 * local_2e4;
          piVar14 = (int *)piVar5[0x18];
          local_2e4 = local_2f0 * local_2e4;
          uVar7 = ZEXT48((int *)piVar6[0x18]);
          local_2e8 = 0.0;
          local_25c = local_2ec;
          local_254 = local_2e4;
          if (piVar5[0x14] == 0) {
            if (piVar6[0x14] == 0) {
              pfVar13 = (float *)(**(code **)(*piVar14 + 0x38))(piVar14);
              dVar37 = (double)local_2e8;
              dVar36 = (double)local_2e4;
              dVar31 = (double)_fabs((double)(float)((double)pfVar13[2] * dVar36 +
                                                    (double)(*pfVar13 * local_2ec +
                                                            (float)((double)pfVar13[1] * dVar37))));
              dVar33 = (double)(float)dVar31;
              pfVar13 = (float *)(**(code **)(*(int *)uVar7 + 0x38))(uVar7);
              dVar31 = (double)_fabs((double)(float)((double)pfVar13[2] * dVar36 +
                                                    (double)(*pfVar13 * local_2ec +
                                                            (float)((double)pfVar13[1] * dVar37))));
              dVar31 = (double)(float)dVar31;
              dVar34 = (double)_sqrt((double)(float)(dVar36 * dVar36 +
                                                    (double)(local_2ec * local_2ec +
                                                            (float)(dVar37 * dVar37))));
              dVar34 = (double)((float)dVar34 * 0.9);
              if (dVar33 < dVar34) {
                dVar33 = dVar34;
              }
              if (dVar31 < dVar34) {
                dVar31 = dVar34;
              }
              if ((dVar33 != 0.0) || (dVar31 != 0.0)) {
                dVar34 = (double)(float)(dVar33 / (double)(float)(dVar33 + dVar31));
                dVar33 = (double)(float)(1.0 - dVar34);
                dVar31 = (double)(float)((double)local_2ec * dVar34);
                pfVar13 = (float *)(**(code **)(*piVar14 + 0x2c))(piVar14);
                local_220 = (float)((double)*pfVar13 - dVar31);
                local_21c = pfVar13[1] - (float)(dVar37 * dVar34);
                local_218 = pfVar13[2] - (float)(dVar36 * dVar34);
                local_214 = local_220;
                local_210 = local_21c;
                local_20c = local_218;
                (**(code **)(*piVar14 + 0x30))(piVar14,&local_220);
                dVar31 = (double)(float)((double)local_2ec * dVar33);
                pfVar13 = (float *)(**(code **)(*(int *)uVar7 + 0x2c))(uVar7);
                local_208 = (float)((double)*pfVar13 + dVar31);
                local_204 = pfVar13[1] + (float)(dVar37 * dVar33);
                local_200 = pfVar13[2] + (float)(dVar36 * dVar33);
                local_1fc = local_208;
                local_1f8 = local_204;
                local_1f4 = local_200;
                (**(code **)(*(int *)uVar7 + 0x30))(uVar7,&local_208);
              }
            }
            else {
              pfVar13 = (float *)(**(code **)(*piVar14 + 0x2c))(piVar14);
              local_238 = *pfVar13 - local_2ec;
              local_234 = pfVar13[1] - local_2e8;
              local_230 = pfVar13[2] - local_2e4;
              local_22c = local_238;
              local_228 = local_234;
              local_224 = local_230;
              (**(code **)(*piVar14 + 0x30))(piVar14,&local_238);
            }
          }
          else if (piVar6[0x14] == 0) {
            pfVar13 = (float *)(**(code **)(*(int *)piVar6[0x18] + 0x2c))(uVar7);
            local_250 = *pfVar13 + local_2ec;
            local_24c = pfVar13[1] + local_2e8;
            local_248 = pfVar13[2] + local_2e4;
            local_244 = local_250;
            local_240 = local_24c;
            local_23c = local_248;
            (**(code **)(*(int *)uVar7 + 0x30))(uVar7,&local_250);
          }
        }
      }
    }
    else {
      piVar14 = (int *)(**(code **)(*piVar5 + 0x20))(uVar26,&DAT_0000c42c,&DAT_0000c42c);
      piVar15 = (int *)(**(code **)(*piVar14 + 0x5c))(piVar14,0);
      if (piVar15 != (int *)0x0) {
        if ((uVar26 & 0xffffffff) == 0) {
          pIVar22 = (ICompositeObject *)0x0;
        }
        else {
          pIVar22 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(uVar26,&DAT_0000c378);
        }
        uVar8 = uVar26;
        if (pIVar22 != (ICompositeObject *)0x0) {
          uVar8 = getRootParent(pIVar22);
        }
        dVar34 = (double)(**(code **)(*(int *)uVar8 + 0x40))();
        uVar8 = (ulonglong)(((uint)(byte)((dVar34 < 4.0) << 3) << 0x1c) >> 0x1f);
        if (uVar8 == 0) {
          uVar8 = (ulonglong)(LZCOUNT((int)5.32984e-41 - (int)uVar7) << 0x20) >> 0x25;
        }
        piVar16 = (int *)(**(code **)(*(int *)piVar6[0x19] + 0x58))((int *)piVar6[0x19],uVar8);
        if (piVar16 != (int *)0x0) {
          if ((uVar26 & 0xffffffff) == 0) {
            pIVar22 = (ICompositeObject *)0x0;
          }
          else {
            pIVar22 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(uVar26,&DAT_0000c378);
          }
          uVar8 = uVar26;
          if (pIVar22 != (ICompositeObject *)0x0) {
            uVar8 = getRootParent(pIVar22);
          }
          piVar17 = (int *)(**(code **)(*(int *)uVar8 + 0x20))(uVar8,&DAT_0000c422,&DAT_0000c422);
          if ((uVar27 & 0xffffffff) == 0) {
            pIVar22 = (ICompositeObject *)0x0;
          }
          else {
            pIVar22 = (ICompositeObject *)(**(code **)(*piVar6 + 8))(uVar27,&DAT_0000c378);
          }
          uVar8 = uVar27;
          if (pIVar22 != (ICompositeObject *)0x0) {
            uVar8 = getRootParent(pIVar22);
          }
          piVar18 = (int *)(**(code **)(*(int *)uVar8 + 0x20))(uVar8,&DAT_0000c422,&DAT_0000c422);
          iVar12 = (**(code **)(*piVar6 + 0x20))(uVar27,&DAT_0000c422,&DAT_0000c422);
          local_2e0 = 0.0;
          local_2dc = 0.0;
          local_2d8 = 0.0;
          local_2d4 = 0.0;
          local_2d0 = 0.0;
          local_2cc = 0.0;
          local_2c8 = 0.0;
          local_2c4 = 0.0;
          local_2c0 = 0.0;
          local_2bc = 0.0;
          local_2b8 = 0.0;
          local_2b4 = 0.0;
          if (piVar17 == (int *)0x0) {
            local_2e0 = 0.0;
            local_2dc = 0.0;
            local_2d8 = 0.0;
            local_2d4 = 0.0;
            local_2d0 = 0.0;
            pfVar19 = (float *)(**(code **)(*piVar18 + 0x38))(piVar18);
            local_2c8 = *pfVar19;
            local_2c4 = pfVar19[1];
            local_2c0 = pfVar19[2];
            (**(code **)(*piVar18 + 0x3c))(piVar18);
            dVar36 = 1.0;
            dVar34 = 0.0;
          }
          else {
            pfVar19 = (float *)(**(code **)(*piVar17 + 0x38))(piVar17);
            local_2e0 = *pfVar19;
            local_2dc = pfVar19[1];
            local_2d8 = pfVar19[2];
            (**(code **)(*piVar17 + 0x3c))(piVar17);
            if ((iVar12 == 0) || (piVar18 == (int *)0x0)) {
              dVar36 = 0.0;
              dVar34 = 1.0;
              local_2c8 = 0.0;
              local_2c4 = 0.0;
              local_2c0 = 0.0;
              local_2bc = 0.0;
              local_2b8 = 0.0;
            }
            else {
              pfVar19 = (float *)(**(code **)(*piVar18 + 0x38))(piVar18);
              local_2c8 = *pfVar19;
              local_2c4 = pfVar19[1];
              local_2c0 = pfVar19[2];
              (**(code **)(*piVar18 + 0x3c))(piVar18);
              dVar34 = (double)(**(code **)(*piVar18 + 0xa0))(piVar18);
              dVar36 = (double)(**(code **)(*piVar17 + 0xa0))(piVar17);
              dVar36 = (double)(float)(dVar36 + dVar34);
              dVar34 = (double)(**(code **)(*piVar18 + 0xa0))(piVar18);
              dVar34 = (double)(float)(dVar34 / dVar36);
              if (dVar34 <= 0.949999988079071) {
                dVar36 = -(double)(float)(1.0 - dVar34);
                if (dVar34 < 0.05000000074505806) {
                  dVar34 = 0.0;
                  dVar36 = 1.0;
                }
              }
              else {
                dVar34 = 1.0;
                dVar36 = 0.0;
              }
            }
          }
          dVar37 = 1.0;
          dVar34 = (double)(float)(dVar34 * dVar33);
          dVar33 = (double)(float)(dVar36 * dVar33);
          piVar20 = (int *)(**(code **)(*piVar6 + 0x20))(uVar27,&DAT_0000c42c,&DAT_0000c42c);
          uVar9 = (**(code **)(*piVar6 + 0x38))(uVar27);
          pfVar19 = (float *)(**(code **)(*piVar5 + 0x38))(uVar26);
          local_2b0 = (float)((double)(local_2e0 - local_2c8) * dVar31);
          local_2ac = (float)((double)(local_2dc - local_2c4) * dVar31);
          local_2a8 = (float)((double)(local_2d8 - local_2c0) * dVar31);
          local_1f0 = local_2b0;
          local_1ec = local_2ac;
          local_1e8 = local_2a8;
          pfVar21 = (float *)(**(code **)(*piVar5 + 0x30))(uVar26);
          if ((uVar26 & 0xffffffff) == 0) {
            pIVar22 = (ICompositeObject *)0x0;
          }
          else {
            pIVar22 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(uVar26,&DAT_0000c378);
          }
          uVar8 = uVar26;
          if (pIVar22 != (ICompositeObject *)0x0) {
            uVar8 = getRootParent(pIVar22);
          }
          pfVar23 = (float *)(**(code **)(*(int *)uVar8 + 0x30))();
          local_2ac = local_2ac + (pfVar21[1] - pfVar23[1]);
          local_2a8 = local_2a8 + (pfVar21[2] - pfVar23[2]);
          local_2b0 = local_2b0 + (*pfVar21 - *pfVar23);
          pfVar21 = (float *)(**(code **)(*piVar5 + 0x30))(uVar26);
          local_2a4 = *pfVar21 - local_2b0;
          local_2a0 = pfVar21[1] - local_2ac;
          local_29c = pfVar21[2] - local_2a8;
          local_298 = 0.0;
          local_294 = 0.0;
          local_290 = 0.0;
          local_28c = 0.0;
          local_288 = 0.0;
          local_284 = 0.0;
          local_314 = 1;
          local_1e4 = local_2a4;
          local_1e0 = local_2a0;
          local_1dc = local_29c;
          lVar10 = (**(code **)(*piVar15 + 0x18))(piVar15);
          if (lVar10 != 0) {
            if ((int)lVar10 < 4) {
              lVar10 = 1;
            }
            iVar28 = (int)lVar10;
            iVar29 = 0;
            _statCheckVectors = _statCheckVectors + iVar28;
            iVar4 = piVar5[0x18];
            if (0 < iVar28) {
              dVar31 = (double)local_2a4;
              dVar36 = (double)local_2ac;
              dVar39 = (double)local_2a8;
              dVar40 = (double)local_2a0;
              dVar41 = (double)local_29c;
              iVar30 = 0;
              uVar8 = (ulonglong)(uint)*pfVar13;
              dVar42 = (double)local_2ac;
              dVar47 = 1.1920928955078125e-07;
              dVar45 = 0.6499999761581421;
              dVar46 = 0.0;
              dVar44 = 0.10000000149011612;
              dVar43 = (double)local_2b0;
              for (; iVar29 < iVar28; iVar29 = iVar29 + 1) {
                iVar24 = (**(code **)(*piVar15 + 0x1c))(piVar15);
                pfVar13 = (float *)(iVar24 + iVar30);
                fVar11 = pfVar13[1];
                fVar1 = *pfVar13;
                fVar2 = pfVar13[2];
                local_1d8 = (float)dVar31;
                local_1d4 = (float)dVar40;
                local_1d0 = (float)dVar41;
                local_1c4 = (float)((double)(pfVar19[10] * fVar2 +
                                            pfVar19[2] * fVar1 + pfVar19[6] * fVar11) + dVar39);
                local_1cc = (float)((double)(pfVar19[8] * fVar2 +
                                            *pfVar19 * fVar1 + pfVar19[4] * fVar11) + dVar43);
                local_1c8 = (float)((double)(pfVar19[9] * fVar2 +
                                            pfVar19[1] * fVar1 + pfVar19[5] * fVar11) + dVar36);
                local_1c0 = local_1cc;
                local_1bc = local_1c8;
                local_1b8 = local_1c4;
                cVar25 = (**(code **)(*piVar16 + 0xc))
                                   (piVar16,0,uVar9,&local_1d8,&local_1cc,&local_298,&local_28c,
                                    auStack_318);
                if ((cVar25 != '\0') &&
                   ((local_314 != 0x5a || ((uVar7 & 0xffffffff) != (uVar8 & 0xffffffff))))) {
                  iVar24 = (**(code **)(*piVar15 + 0x1c))(piVar15);
                  uVar3 = *(undefined2 *)(iVar24 + iVar30 + 0xc);
                  local_184 = local_28c;
                  local_180 = local_288;
                  local_17c = local_284;
                  (**(code **)(*piVar18 + 0x74))(&local_190,piVar18,&local_184);
                  local_19c = local_28c;
                  local_198 = local_288;
                  local_194 = local_284;
                  (**(code **)(*piVar17 + 0x74))(&local_1a8,piVar17,&local_19c);
                  local_27c = local_1a4 - local_18c;
                  local_280 = local_1a8 - local_190;
                  local_278 = local_1a0 - local_188;
                  local_1b4 = local_280;
                  local_1b0 = local_27c;
                  local_1ac = local_278;
                  if ((double)(local_278 * local_278 + local_280 * local_280 + local_27c * local_27c
                              ) <= dVar44) {
LAB_0003c834:
                    dVar38 = (double)local_31c;
                    if (((uVar7 & 0xffffffff) == 0x9493) && (iVar29 != 0)) {
                      local_294 = (float)(dVar40 - (double)local_288);
                      local_290 = (float)(dVar41 - (double)local_284);
                      local_298 = local_2a4 - local_28c;
                      dVar32 = (double)_fabs((double)(float)((double)local_294 + dVar42));
                      if (dVar45 <= (double)(float)dVar32) {
                        dVar38 = (double)local_320;
                      }
                      else {
                        local_294 = (float)dVar46;
                      }
                      dVar35 = (double)(local_290 * local_290 +
                                       local_298 * local_298 + local_294 * local_294);
                      dVar32 = (double)_fabs((double)(float)(dVar35 - dVar37));
                      if (dVar47 <= (double)(float)dVar32) {
                        dVar32 = (double)_fabs(dVar35);
                        if (dVar47 <= (double)(float)dVar32) {
                          dVar32 = (double)_sqrt(dVar35);
                          fVar11 = (float)(dVar37 / (double)(float)dVar32);
                          local_298 = local_298 * fVar11;
                          local_294 = local_294 * fVar11;
                          local_290 = local_290 * fVar11;
                        }
                        else {
                          local_298 = (float)dVar46;
                          local_294 = (float)dVar46;
                          local_290 = (float)dVar46;
                        }
                      }
                    }
                    if ((iVar4 != 0) && (dVar46 != dVar34)) {
                      local_118 = (float)((double)local_280 * dVar34);
                      local_114 = (float)((double)local_27c * dVar34);
                      local_110 = (float)((double)local_278 * dVar34);
                      local_10c = local_118;
                      local_108 = local_114;
                      local_104 = local_110;
                      pfVar13 = (float *)(**(code **)(*piVar5 + 0x30))(uVar26);
                      local_12c = local_288 - pfVar13[1];
                      local_128 = local_284 - pfVar13[2];
                      local_130 = local_28c - *pfVar13;
                      local_124 = local_130;
                      local_120 = local_12c;
                      local_11c = local_128;
                      (**(code **)(*piVar14 + 0x18))
                                ((double)(float)(dVar38 * dVar34),piVar14,&local_130,&local_118,
                                 &local_298,local_130,uVar3,local_314);
                    }
                    if ((iVar12 != 0) && (dVar46 != dVar33)) {
                      local_e8 = (float)((double)local_280 * dVar33);
                      local_e4 = (float)((double)local_27c * dVar33);
                      local_e0 = (float)((double)local_278 * dVar33);
                      local_dc = local_e8;
                      local_d8 = local_e4;
                      local_d4 = local_e0;
                      pfVar13 = (float *)(**(code **)(*piVar6 + 0x30))(uVar27);
                      local_fc = local_288 - pfVar13[1];
                      local_f8 = local_284 - pfVar13[2];
                      local_100 = local_28c - *pfVar13;
                      local_f4 = local_100;
                      local_f0 = local_fc;
                      local_ec = local_f8;
                      (**(code **)(*piVar20 + 0x18))
                                ((double)(float)(dVar38 * dVar33),piVar20,&local_100,&local_e8,
                                 &local_298,local_100,uVar3,local_314);
                    }
                  }
                  else {
                    pfVar13 = (float *)(**(code **)(*piVar5 + 0x30))(uVar26);
                    local_174 = local_288 - pfVar13[1];
                    local_170 = local_284 - pfVar13[2];
                    local_178 = local_28c - *pfVar13;
                    local_16c = local_178;
                    local_168 = local_174;
                    local_164 = local_170;
                    cVar25 = (**(code **)(*piVar5 + 0x50))
                                       (uVar26,uVar27,&local_280,&local_298,&local_178,uVar3,
                                        local_314);
                    if (cVar25 != '\0') {
                      pfVar13 = (float *)(**(code **)(*piVar6 + 0x30))(uVar27);
                      local_160 = -local_280;
                      local_144 = local_288 - pfVar13[1];
                      local_140 = local_284 - pfVar13[2];
                      local_15c = -local_27c;
                      local_158 = -local_278;
                      local_148 = local_28c - *pfVar13;
                      local_154 = local_160;
                      local_150 = local_15c;
                      local_14c = local_158;
                      local_13c = local_148;
                      local_138 = local_144;
                      local_134 = local_140;
                      cVar25 = (**(code **)(*piVar6 + 0x50))
                                         (uVar27,uVar26,&local_160,&local_298,&local_148,local_314,
                                          uVar3);
                      if (cVar25 != '\0') goto LAB_0003c834;
                    }
                  }
                }
                iVar30 = iVar30 + 0x10;
              }
            }
          }
        }
      }
    }
  }
  FUN_007a44e8();
  return;
}


