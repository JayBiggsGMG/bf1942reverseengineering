// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x085871B0


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBTakeCoverInfantry::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBTakeCoverInfantry::calculateUrgency
          (BBTakeCoverInfantry *this,Bot *param_1,bool param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  BBPTakeCover *this_00;
  AIRadio *pAVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  Bot **ppBVar13;
  undefined4 *puVar14;
  int iVar15;
  float *pfVar16;
  AIObjectUnit *this_01;
  Bot *pBVar17;
  Information *pIVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  Bot *extraout_ECX;
  undefined4 extraout_ECX_00;
  Bot *extraout_ECX_01;
  Bot *pBVar22;
  Bot *extraout_ECX_02;
  int iVar23;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  int *piVar27;
  Bot *pBVar28;
  Information *pIVar29;
  float fVar30;
  uint *puVar31;
  bool bVar32;
  longdouble lVar33;
  longdouble lVar34;
  longdouble lVar35;
  longdouble lVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  int *local_328;
  float local_314;
  float local_310;
  float local_30c;
  int local_308;
  int local_300;
  float local_2f8;
  Bot *local_2f4;
  int local_2f0;
  int *local_2e4;
  int *local_2e0;
  int local_2d4;
  int local_2d0;
  Bot *local_2cc;
  float local_2c8;
  Bot *local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  Bot *local_2b4;
  int *local_2b0;
  uint local_2a8;
  float local_2a4;
  float local_2a0;
  int *local_29c;
  undefined4 local_298;
  uint local_294;
  Bot *local_290;
  int local_28c;
  int local_288;
  int *local_284;
  int local_280;
  int local_27c;
  int *local_278;
  int local_274;
  int local_270 [65];
  Bot *local_16c [2];
  float local_164;
  Bot *local_15c;
  int *local_158;
  int *local_154;
  Bot *local_14c;
  int *local_148;
  int *local_144;
  Bot *local_13c;
  float local_138;
  float local_134;
  Bot *local_12c;
  Bot *local_11c;
  float afStack_10c [8];
  float afStack_ec [8];
  int aiStack_cc [8];
  Bot *local_ac [14];
  Bot *local_74 [16];
  Bot *local_34 [3];
  int *local_28;
  int *local_24;
  
  if (!param_2) {
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar7 + *(int *)(this + 0x1c)) = 0;
    cVar5 = (**(code **)(**(int **)(this + 0xc) + 4))(*(undefined4 *)(this + 0xc),param_1);
    if (cVar5 != '\0') {
      iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar7 * 4);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar7 * 4) = (float)(longdouble)0;
    return (longdouble)0;
  }
  iVar7 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar27 = informationManager;
  uVar9 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar9 & 0xffff) == 0) ||
     (iVar23 = *piVar27 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar23 + -2) != uVar9 >> 0x10)) {
    local_2e0 = (int *)0x0;
  }
  else {
    local_2e0 = *(int **)(iVar23 + -8);
  }
  piVar26 = (int *)0x0;
  if (local_2e0 != (int *)0xffffffdc) {
    piVar26 = (int *)local_2e0[9];
  }
  local_2e4 = (int *)0x0;
  if (local_2e0 != (int *)0xffffffdc) {
    piVar27 = (int *)local_2e0[0xb];
    local_2e4 = piVar27;
  }
  piVar10 = (int *)(**(code **)(*IAIEnvironment::instance + 8))
                             (IAIEnvironment::instance,param_1,piVar27,piVar27);
  piVar11 = (int *)(**(code **)(*(int *)param_1 + 0x88))(param_1);
  piVar12 = (int *)(**(code **)(*(int *)param_1 + 0xa4))(param_1);
  piVar27 = informationManager;
  uVar9 = (**(code **)(*local_2e4 + 0x30))(local_2e4);
  if (((uVar9 & 0xffff) == 0) ||
     (iVar23 = *piVar27 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar23 + -2) != uVar9 >> 0x10)) {
    local_2f0 = 0;
  }
  else {
    local_2f0 = *(int *)(iVar23 + -8);
  }
  local_2f4 = (Bot *)0x0;
  local_2f8 = 0.0;
  ppBVar13 = local_ac;
  iVar23 = 7;
  do {
    iVar23 = iVar23 + -1;
    *ppBVar13 = (Bot *)&PTR__FireDanger_0870f248;
    ppBVar13[1] = (Bot *)0x0;
    ppBVar13 = ppBVar13 + 2;
  } while (iVar23 != -1);
  ppBVar13 = local_74;
  iVar23 = 7;
  do {
    ppBVar13 = ppBVar13 + 2;
    iVar23 = iVar23 + -1;
    *ppBVar13 = (Bot *)&PTR__InfoDanger_0870d8a8;
    ppBVar13[1] = (Bot *)0xffffffff;
  } while (iVar23 != -1);
  iVar23 = 0;
  do {
    afStack_10c[iVar23] = 0.0;
    afStack_ec[iVar23] = 0.0;
    aiStack_cc[iVar23] = 0;
    iVar23 = iVar23 + 1;
  } while (iVar23 < 8);
  puVar14 = (undefined4 *)(**(code **)(*local_2e0 + 0x1c))(local_2e0);
  local_34[2] = (Bot *)*puVar14;
  local_28 = (int *)puVar14[1];
  local_24 = (int *)puVar14[2];
  iVar23 = (**(code **)(*piVar26 + 0x40))(piVar26);
  local_278 = *(int **)*piVar10;
  if (local_278 != (int *)*piVar10) {
    do {
      pcVar3 = (char *)local_278[2];
      local_15c = *(Bot **)(pcVar3 + 8);
      local_158 = *(int **)(pcVar3 + 0xc);
      local_154 = *(int **)(pcVar3 + 0x10);
      local_14c = local_34[2];
      local_148 = local_28;
      local_144 = local_24;
      (anonymous_namespace)::computeQuadrants
                (&local_274,local_270,(Vec3 *)&local_14c,(Vec3 *)&local_15c);
      iVar15 = *(int *)(pcVar3 + 4);
      lVar33 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      fVar30 = *(float *)(pcVar3 + 0x20);
      fVar1 = *(float *)(pcVar3 + 0x24);
      fVar2 = *(float *)(iVar15 + iVar23 * 4);
      lVar34 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      lVar36 = (longdouble)1 -
               (lVar34 - (longdouble)*(float *)(pcVar3 + 0x20)) / (longdouble)_DAT_08674bc8;
      lVar34 = (longdouble)0;
      if (((longdouble)0 <= lVar36) && (lVar34 = lVar36, (longdouble)1 < lVar36)) {
        lVar34 = (longdouble)1;
      }
      lVar34 = (longdouble)
               (float)((longdouble)fVar2 /
                      ((lVar33 - (longdouble)fVar30) * (longdouble)fVar1 + (longdouble)1)) * lVar34;
      if (*pcVar3 != '\0') {
        lVar34 = lVar34 + lVar34;
      }
      afStack_10c[local_274] = (float)((longdouble)afStack_10c[local_274] + lVar34);
      afStack_10c[local_270[0]] = (float)((longdouble)afStack_10c[local_270[0]] + lVar34);
      local_2f8 = (float)((longdouble)local_2f8 + lVar34);
      if ((longdouble)afStack_ec[local_274] < lVar34) {
        afStack_ec[local_274] = (float)lVar34;
        if (aiStack_cc[local_274] == 0) {
          aiStack_cc[local_274] = (int)(local_ac + local_274 * 2);
        }
        *(char **)(aiStack_cc[local_274] + 4) = pcVar3;
      }
      if ((longdouble)afStack_ec[local_270[0]] < lVar34) {
        if (aiStack_cc[local_270[0]] == 0) {
          aiStack_cc[local_270[0]] = (int)(local_ac + local_270[0] * 2);
        }
        *(char **)(aiStack_cc[local_270[0]] + 4) = pcVar3;
      }
      local_278 = (int *)*local_278;
    } while (local_278 != (int *)*piVar10);
  }
  local_284 = *(int **)*piVar12;
  if (local_284 != (int *)*piVar12) {
    do {
      puVar31 = (uint *)local_284[2];
      uVar9 = *puVar31 & 0xffff;
      if ((uVar9 == 0) ||
         (iVar15 = *informationManager + uVar9 * 8,
         (uint)*(ushort *)(iVar15 + -2) != *puVar31 >> 0x10)) {
        piVar27 = (int *)0x0;
      }
      else {
        piVar27 = *(int **)(iVar15 + -8);
      }
      if ((piVar27 != (int *)0x0) &&
         (iVar15 = (**(code **)(*piVar27 + 0x30))(piVar27), iVar15 != iVar7)) {
        local_300 = 0;
        if (piVar27 != (int *)0xffffffdc) {
          local_300 = piVar27[0xc];
        }
        if (local_300 != 0) {
          piVar26 = (int *)0x0;
          if (piVar27 != (int *)0xffffffdc) {
            piVar26 = (int *)piVar27[0xd];
          }
          if (piVar26 == (int *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = (**(code **)(*piVar26 + 0x28))(piVar26);
          }
          puVar14 = (undefined4 *)(**(code **)(*piVar27 + 0x1c))(piVar27);
          local_158 = (int *)puVar14[1];
          local_15c = (Bot *)*puVar14;
          local_154 = (int *)puVar14[2];
          local_14c = local_34[2];
          local_148 = local_28;
          local_144 = local_24;
          (anonymous_namespace)::computeQuadrants
                    (&local_280,&local_27c,(Vec3 *)&local_14c,(Vec3 *)&local_15c);
          pfVar16 = (float *)(**(code **)(*piVar27 + 0x1c))(piVar27);
          local_15c = (Bot *)((float)local_34[2] - *pfVar16);
          local_158 = (int *)((float)local_28 - pfVar16[1]);
          local_154 = (int *)((float)local_24 - pfVar16[2]);
          fVar30 = SQRT((float)local_154 * (float)local_154 +
                        (float)local_15c * (float)local_15c + (float)local_158 * (float)local_158);
          if (fVar30 <= _DAT_08674bc4) {
            fVar30 = 2.0;
          }
          local_14c = local_15c;
          local_148 = local_158;
          local_144 = local_154;
          lVar34 = (longdouble)(**(code **)(*piVar27 + 0x18))(piVar27);
          lVar33 = (longdouble)fVar30;
          lVar34 = (lVar34 * (longdouble)*(float *)(*(int *)(local_300 + 8) + iVar23 * 4)) / lVar33;
          if (iVar15 != 0) {
            lVar36 = (longdouble)*(float *)(*(int *)(iVar15 + 0xc) + 0x1c);
            if (lVar36 <= lVar33) goto LAB_085877a0;
            lVar33 = (longdouble)SCurve::calculate((float)(lVar33 / lVar36));
            lVar34 = (longdouble)(float)lVar34 * ((longdouble)_DAT_0866ebd4 - lVar33);
          }
          afStack_10c[local_280] = (float)((longdouble)afStack_10c[local_280] + lVar34);
          afStack_10c[local_27c] = (float)((longdouble)afStack_10c[local_27c] + lVar34);
          local_2f8 = (float)((longdouble)local_2f8 + lVar34);
          if ((longdouble)afStack_ec[local_280] < lVar34) {
            piVar27 = (int *)aiStack_cc[local_280];
            afStack_ec[local_280] = (float)lVar34;
            if (piVar27 == (int *)0x0) {
LAB_085889e6:
              aiStack_cc[local_280] = (int)(local_74 + local_280 * 2 + 2);
            }
            else {
              cVar5 = (**(code **)(*piVar27 + 0xc))(piVar27);
              lVar34 = (longdouble)(float)lVar34;
              if (cVar5 == '\0') goto LAB_085889e6;
            }
            *(uint *)(aiStack_cc[local_280] + 4) = *puVar31;
          }
          if ((longdouble)afStack_ec[local_27c] < lVar34) {
            piVar27 = (int *)aiStack_cc[local_27c];
            afStack_ec[local_27c] = (float)lVar34;
            if ((piVar27 == (int *)0x0) ||
               (cVar5 = (**(code **)(*piVar27 + 0xc))(piVar27), cVar5 == '\0')) {
              aiStack_cc[local_27c] = (int)(local_74 + local_27c * 2 + 2);
            }
            *(uint *)(aiStack_cc[local_27c] + 4) = *puVar31;
          }
        }
      }
LAB_085877a0:
      local_284 = (int *)*local_284;
    } while (local_284 != (int *)*piVar12);
  }
  local_29c = *(int **)*piVar11;
  if (local_29c != (int *)*piVar11) {
    do {
      puVar31 = (uint *)local_29c[2];
      uVar9 = *puVar31;
      if (((uVar9 & 0xffff) == 0) ||
         (iVar15 = *informationManager + (uVar9 & 0xffff) * 8,
         (uint)*(ushort *)(iVar15 + -2) != uVar9 >> 0x10)) {
        pBVar28 = (Bot *)0x0;
      }
      else {
        pBVar28 = *(Bot **)(iVar15 + -8);
      }
      if ((pBVar28 != (Bot *)0x0) &&
         (iVar15 = (**(code **)(*(uint *)pBVar28 + 0x30))(pBVar28), iVar15 != iVar7)) {
        uVar24 = 0;
        if (pBVar28 != (Bot *)0xffffffdc) {
          uVar24 = *(uint *)(pBVar28 + 0x30);
        }
        piVar27 = (int *)0x0;
        if (pBVar28 != (Bot *)0xffffffdc) {
          piVar27 = *(int **)(pBVar28 + 0x34);
        }
        if (piVar27 == (int *)0x0) {
          uVar37 = 0;
        }
        else {
          uVar37 = (**(code **)(*piVar27 + 0x28))(piVar27);
        }
        uVar19 = (undefined4)((ulonglong)uVar37 >> 0x20);
        local_308 = (int)uVar37;
        if (uVar24 != 0) {
          piVar27 = *(int **)(*(int *)(uVar24 + 4) + 0x20);
          this_01 = (AIObjectUnit *)(**(code **)(*piVar27 + 0x98))(piVar27,3,uVar19,uVar19);
          cVar5 = AIObjectUnit::isOccupied(this_01);
          if (cVar5 == '\0') goto LAB_08587aa1;
        }
        puVar14 = (undefined4 *)(**(code **)(*(uint *)pBVar28 + 0x1c))(pBVar28);
        local_158 = (int *)puVar14[1];
        local_15c = (Bot *)*puVar14;
        local_154 = (int *)puVar14[2];
        local_14c = local_34[2];
        local_148 = local_28;
        local_144 = local_24;
        (anonymous_namespace)::computeQuadrants
                  (&local_28c,&local_288,(Vec3 *)&local_14c,(Vec3 *)&local_15c);
        pfVar16 = (float *)(**(code **)(*(uint *)pBVar28 + 0x1c))(pBVar28);
        local_15c = (Bot *)((float)local_34[2] - *pfVar16);
        local_158 = (int *)((float)local_28 - pfVar16[1]);
        local_154 = (int *)((float)local_24 - pfVar16[2]);
        local_30c = SQRT((float)local_154 * (float)local_154 +
                         (float)local_15c * (float)local_15c + (float)local_158 * (float)local_158);
        if (local_30c <= _DAT_08674bc4) {
          local_30c = 2.0;
        }
        local_314 = 0.0;
        local_14c = local_15c;
        local_148 = local_158;
        local_144 = local_154;
        local_298 = (**(code **)(**(int **)(pBVar28 + 0x20) + 0x88))(*(int **)(pBVar28 + 0x20));
        pBVar17 = pBVar28;
        while (pBVar17 != (Bot *)0x0) {
          uVar24 = 0;
          if (pBVar17 != (Bot *)0xffffffdc) {
            uVar24 = *(uint *)(pBVar17 + 0x30);
          }
          iVar15 = *(int *)(uVar24 + 8);
          fVar30 = *(float *)(iVar15 + iVar23 * 4);
          local_310 = (fVar30 * fVar30) / local_30c;
          cVar5 = (**(code **)(*(int *)param_1 + 0x74))(param_1,this[4],iVar15,iVar15);
          pBVar22 = extraout_ECX;
          if ((cVar5 != '\0') &&
             (uVar19 = (**(code **)(*(int *)param_1 + 0x70))(param_1), pBVar22 = extraout_ECX_01,
             pBVar17 = param_1, (char)uVar19 != '\0')) {
            puVar14 = (undefined4 *)
                      (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],uVar19,uVar19);
            pBVar22 = (Bot *)0x0;
            pBVar17 = (Bot *)*puVar14;
            for (local_290 = *(Bot **)pBVar17; local_290 != pBVar17; local_290 = *(Bot **)local_290)
            {
              pBVar22 = pBVar22 + 1;
            }
            if (local_2f4 < pBVar22) {
              puVar14 = (undefined4 *)
                        (**(code **)(*(int *)param_1 + 0x50))(param_1,this[4],pBVar17,pBVar17);
              local_15c = (Bot *)*puVar14;
              puVar14 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              local_13c = *(Bot **)*puVar14;
              pBVar17 = (Bot *)&local_294;
              puVar14 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x50))(param_1,this[4]);
              pBVar22 = (Bot *)*puVar14;
              local_11c = local_13c;
              if (local_13c != pBVar22) {
                uVar24 = *(uint *)(local_13c + 8);
                while ((uVar24 != local_294 &&
                       (local_11c = *(Bot **)local_11c, local_11c != pBVar22))) {
                  uVar24 = *(uint *)(local_11c + 8);
                }
              }
              local_14c = local_11c;
              local_16c[0] = pBVar22;
              local_12c = pBVar22;
              if (local_15c != local_11c) {
                pBVar17 = local_2f4 + 1;
                iVar15 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
                local_310 = local_310 * *(float *)(iVar15 + 8);
                pBVar22 = extraout_ECX_02;
                local_2f4 = pBVar17;
              }
            }
          }
          local_314 = local_314 + local_310;
          piVar27 = (int *)(**(code **)(**(int **)(pBVar28 + 0x20) + 0x78))
                                     (*(uint *)(pBVar28 + 0x20),&local_298,pBVar22,pBVar22);
          if (piVar27 == (int *)0x0) {
            local_294 = 0xffffffff;
          }
          else {
            local_294 = (**(code **)(*piVar27 + 0x58))(piVar27,iVar7,pBVar17,pBVar17);
          }
          if (((local_294 & 0xffff) == 0) ||
             (iVar15 = *informationManager + (local_294 & 0xffff) * 8,
             (uint)*(ushort *)(iVar15 + -2) != local_294 >> 0x10)) {
            pBVar17 = (Bot *)0x0;
          }
          else {
            pBVar17 = *(Bot **)(iVar15 + -8);
          }
        }
        puVar25 = (uint *)0x0;
        if ((char)puVar31[5] != '\0') {
          lVar34 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          lVar34 = lVar34 - (longdouble)(float)puVar31[6];
          if ((longdouble)_DAT_086644b4 <= lVar34) {
            lVar34 = (longdouble)_DAT_086644b4;
          }
          local_314 = (float)((((longdouble)_DAT_0866ebd4 - lVar34 / (longdouble)_DAT_086644b4) *
                               (longdouble)_DAT_08672750 + (longdouble)_DAT_08672750) *
                             (longdouble)local_314);
          puVar25 = puVar31;
        }
        if (local_308 != 0) {
          fVar30 = *(float *)(*(int *)(local_308 + 0xc) + 0x1c);
          if (fVar30 <= local_30c) goto LAB_08587aa1;
          lVar34 = (longdouble)SCurve::calculate(local_30c / fVar30);
          local_314 = (float)(((longdouble)_DAT_0866ebd4 - lVar34) * (longdouble)local_314);
        }
        cVar5 = (**(code **)(*(int *)param_1 + 0x78))(param_1,uVar9,this,puVar25);
        if (cVar5 != '\0') {
          local_2f4 = local_2f4 + 1;
          iVar15 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
          local_314 = local_314 * *(float *)(iVar15 + 8);
        }
        afStack_10c[local_28c] = local_314 + afStack_10c[local_28c] + local_314;
        local_2f8 = local_2f8 + local_314;
        if (afStack_ec[local_28c] < local_314) {
          piVar27 = (int *)aiStack_cc[local_28c];
          afStack_ec[local_28c] = local_314;
          if ((piVar27 == (int *)0x0) ||
             (cVar5 = (**(code **)(*piVar27 + 0xc))(piVar27), cVar5 == '\0')) {
            aiStack_cc[local_28c] = (int)(local_74 + local_28c * 2 + 2);
          }
          *(undefined4 *)(aiStack_cc[local_28c] + 4) = *(undefined4 *)local_29c[2];
        }
        if (afStack_ec[local_288] < local_314) {
          piVar27 = (int *)aiStack_cc[local_288];
          afStack_ec[local_288] = local_314;
          if ((piVar27 == (int *)0x0) ||
             (cVar5 = (**(code **)(*piVar27 + 0xc))(piVar27), cVar5 == '\0')) {
            aiStack_cc[local_288] = (int)(local_74 + local_288 * 2 + 2);
          }
          *(undefined4 *)(aiStack_cc[local_288] + 4) = *(undefined4 *)local_29c[2];
        }
      }
LAB_08587aa1:
      local_29c = (int *)*local_29c;
    } while (local_29c != (int *)*piVar11);
  }
  fVar30 = 0.0;
  puVar31 = (uint *)(iVar8 * 4 + *(int *)(this + 8));
  piVar27 = (int *)(*(int *)(this + 0x28) + iVar8 * 4);
  cVar5 = '\x01';
  local_2a8 = 0xffffffff;
  local_2a0 = 0.0;
  if (0.0 < local_2f8) {
    piVar26 = (int *)0x0;
    iVar7 = 0;
    do {
      if (fVar30 < afStack_10c[iVar7]) {
        piVar26 = (int *)aiStack_cc[iVar7];
        fVar30 = afStack_10c[iVar7];
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    if (piVar26 == (int *)0x0) {
      ppBVar13 = local_34 + 2;
      unInit(this,param_1);
      while (local_74 + 2 != ppBVar13) {
        ppBVar13 = ppBVar13 + -2;
        (**(code **)*ppBVar13)(ppBVar13);
      }
      ppBVar13 = local_74 + 2;
      while (local_ac != ppBVar13) {
        ppBVar13 = ppBVar13 + -2;
        (**(code **)*ppBVar13)(ppBVar13);
      }
    }
    else {
      cVar5 = '\x01';
      if ((int *)*piVar27 != (int *)0x0) {
        cVar5 = (**(code **)(*(int *)*piVar27 + 0x18))(*piVar27,piVar26,this,this);
      }
      cVar6 = (**(code **)(*piVar26 + 0xc))(piVar26);
      if (cVar6 == '\0') {
        iVar23 = piVar26[1];
        iVar7 = *(int *)(this + 0x30);
      }
      else {
        iVar23 = piVar26[1];
        iVar7 = *(int *)(this + 0x34);
      }
      iVar7 = iVar7 + iVar8 * 8;
      *piVar27 = iVar7;
      pIVar29 = (Information *)0x0;
      *(int *)(iVar7 + 4) = iVar23;
      piVar27 = *(int **)(*(int *)(this + 0x28) + iVar8 * 4);
      pIVar18 = (Information *)(**(code **)(*piVar27 + 0xc))(piVar27);
      if ((char)pIVar18 != '\0') {
        uVar9 = piVar27[1] & 0xffff;
        if ((uVar9 == 0) ||
           (iVar7 = *informationManager + uVar9 * 8,
           (uint)*(ushort *)(iVar7 + -2) != (uint)piVar27[1] >> 0x10)) {
          pIVar18 = (Information *)0x0;
        }
        else {
          pIVar18 = *(Information **)(iVar7 + -8);
        }
        if (pIVar18 != (Information *)0x0) {
          piVar27 = (int *)0x0;
          if (pIVar18 != (Information *)0xffffffdc) {
            piVar27 = *(int **)(pIVar18 + 0x2c);
          }
          if (piVar27 != (int *)0x0) {
            uVar9 = (**(code **)(*piVar27 + 0x30))(piVar27);
            if (((uVar9 & 0xffff) == 0) ||
               (iVar7 = *informationManager + (uVar9 & 0xffff) * 8,
               (uint)*(ushort *)(iVar7 + -2) != uVar9 >> 0x10)) {
              pIVar18 = (Information *)0x0;
              pIVar29 = pIVar18;
            }
            else {
              pIVar18 = *(Information **)(iVar7 + -8);
              pIVar29 = pIVar18;
            }
          }
        }
      }
      cVar6 = (**(code **)(**(int **)(*(int *)(this + 0x28) + iVar8 * 4) + 0x10))
                        (*(undefined4 *)(*(int *)(this + 0x28) + iVar8 * 4),&local_15c,pIVar18,
                         pIVar18);
      if (cVar6 != '\0') {
        getCoverObject(this,param_1,(Pos3 *)&local_15c,pIVar29,false,&local_2a8,(Pos3 *)local_16c,
                       &local_2a0,&local_2a4,false);
        uVar19 = extraout_EDX;
        goto LAB_08587cc5;
      }
      ppBVar13 = local_34 + 2;
      unInit(this,param_1);
      while (local_74 + 2 != ppBVar13) {
        ppBVar13 = ppBVar13 + -2;
        (**(code **)*ppBVar13)(ppBVar13);
      }
      ppBVar13 = local_74 + 2;
      while (local_ac != ppBVar13) {
        ppBVar13 = ppBVar13 + -2;
        (**(code **)*ppBVar13)(ppBVar13);
      }
    }
LAB_08587c8a:
    lVar34 = (longdouble)0;
  }
  else {
    cVar6 = (**(code **)(*IAIMain::instance + 0x2c))(IAIMain::instance);
    uVar19 = extraout_EDX_00;
    if (cVar6 == '\0') {
LAB_08587cc5:
      if (local_2f8 <= 0.0) {
        ppBVar13 = local_34 + 2;
        unInit(this,param_1);
        while (local_74 + 2 != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
        ppBVar13 = local_74 + 2;
        while (local_ac != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
        goto LAB_08587c8a;
      }
      uVar9 = (uint)(byte)this[4];
      uVar38 = uVar19;
      cVar6 = (**(code **)(*(int *)param_1 + 0x74))(param_1,uVar9,uVar19,uVar19);
      if ((cVar6 != '\0') &&
         (uVar20 = (**(code **)(*(int *)param_1 + 0x70))(param_1), (char)uVar20 != '\0')) {
        uVar9 = (uint)(byte)this[4];
        uVar38 = uVar20;
        piVar27 = (int *)(**(code **)(*(int *)param_1 + 0x50))(param_1,uVar9,uVar20,uVar20);
        uVar19 = uVar20;
        if (*(int **)*piVar27 == (int *)*piVar27) {
          iVar7 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
          local_2f8 = local_2f8 * *(float *)(iVar7 + 8);
          uVar19 = uVar20;
        }
      }
      uVar21 = 0;
      if (((cVar5 != '\0') || (local_2a8 == 0xffffffff)) || (local_2a8 != *puVar31)) {
        uVar21 = 1;
      }
      *(undefined1 *)(iVar8 + *(int *)(this + 0x1c)) = uVar21;
      *puVar31 = local_2a8;
      bVar32 = true;
      piVar27 = *(int **)(*(int *)(this + 0x28) + iVar8 * 4);
      cVar5 = (**(code **)(*piVar27 + 0xc))(piVar27);
      if (cVar5 != '\0') {
        uVar9 = piVar27[1] & 0xffff;
        if ((uVar9 == 0) ||
           (iVar7 = *informationManager + uVar9 * 8,
           (uint)*(ushort *)(iVar7 + -2) != (uint)piVar27[1] >> 0x10)) {
          local_328 = (int *)0x0;
        }
        else {
          local_328 = *(int **)(iVar7 + -8);
        }
        local_15c = (Bot *)0x0;
        local_158 = (int *)0x0;
        local_154 = (int *)0x0;
        local_2d0 = local_2e0[8];
        std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
        _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                      &local_15c,0,&local_2d0,local_2d0);
        local_2d4 = local_328[8];
        if (local_158 == local_154) {
          piVar26 = (int *)std::
                           vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                           ::_M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>
                                            *)&local_15c,local_158,&local_2d4,local_158);
        }
        else {
          if (local_158 != (int *)0x0) {
            *local_158 = local_2d4;
          }
          piVar26 = local_158 + 1;
          local_158 = piVar26;
        }
        piVar10 = IAIEnvironment::instance;
        iVar7 = *IAIEnvironment::instance;
        iVar23 = (**(code **)(*(int *)param_1 + 0xc))(param_1,0x3f800000,1,piVar26);
        bVar32 = iVar23 != 0;
        uVar19 = (**(code **)(*local_328 + 0x1c))(local_328,bVar32,bVar32,&local_15c,bVar32);
        uVar19 = (**(code **)(*local_2e0 + 0x1c))(local_2e0,uVar19,uVar19);
        cVar5 = (**(code **)(iVar7 + 0x54))(piVar10,uVar19);
        bVar32 = cVar5 == '\0';
        uVar9 = (int)local_154 - (int)local_15c >> 2;
        uVar19 = extraout_ECX_00;
        uVar38 = extraout_ECX_00;
        std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
        deallocate((IAIObject **)local_15c,uVar9);
      }
      if (bVar32) {
        if (*(char *)(iVar8 + *(int *)(this + 0x1c)) == '\0') {
          ppBVar13 = local_34 + 2;
          fVar30 = *(float *)(*(int *)(this + 0x14) + iVar8 * 4);
          while (local_74 + 2 != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
          ppBVar13 = local_74 + 2;
          while (local_ac != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13,uVar9,uVar19,uVar38);
          }
        }
        else {
          this_00 = *(BBPTakeCover **)(this + 0xc);
          (**(code **)(*piVar27 + 0x10))(piVar27,&local_15c,this,this);
          uVar19 = (**(code **)(*piVar27 + 0xc))(piVar27);
          if ((char)uVar19 == '\0') {
            (**(code **)(*piVar27 + 0x10))(piVar27,&local_14c,uVar19,uVar19);
            BBPTakeCover::init(this_00,(EVP_PKEY_CTX *)param_1);
          }
          else {
            BBPTakeCover::init(this_00,(EVP_PKEY_CTX *)param_1);
          }
          pfVar16 = (float *)(**(code **)(*local_2e0 + 0x1c))(local_2e0);
          pAVar4 = AIRadio::m_instance;
          local_14c = (Bot *)((float)local_15c - *pfVar16);
          local_148 = (int *)((float)local_158 - pfVar16[1]);
          local_144 = (int *)((float)local_154 - pfVar16[2]);
          fVar30 = SQRT((float)local_144 * (float)local_144 +
                        (float)local_14c * (float)local_14c + (float)local_148 * (float)local_148);
          if (_DAT_08674bc4 <= fVar30) {
            fVar1 = _DAT_086644ac;
            if (fVar30 <= _DAT_086644ac) {
              fVar1 = fVar30;
            }
          }
          else {
            fVar1 = 2.0;
          }
          fVar1 = fVar1 * _DAT_08674ba4;
          local_13c = local_14c;
          local_138 = (float)local_148;
          local_134 = (float)local_144;
          uVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          lVar33 = (longdouble)AIRadio::getMessageStrength(pAVar4,0x29,uVar19);
          lVar34 = (longdouble)_DAT_0866ebd4;
          iVar7 = *(int *)(this + 0x14);
          lVar36 = (longdouble)DecleiningSlopeCurve::calculate(local_2f8);
          lVar35 = (longdouble)DecleiningSlopeCurve::calculate(fVar1);
          *(float *)(iVar7 + iVar8 * 4) =
               (float)(lVar35 * (longdouble)(float)lVar36 * (longdouble)param_3 *
                      (longdouble)(float)(lVar33 + lVar34));
          if (local_2f0 != 0) {
            *(float *)(*(int *)(this + 0x14) + iVar8 * 4) =
                 _DAT_086648e8 * *(float *)(*(int *)(this + 0x14) + iVar8 * 4);
          }
          ppBVar13 = local_34 + 2;
          fVar30 = *(float *)(*(int *)(this + 0x14) + iVar8 * 4);
          while (local_74 + 2 != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
          ppBVar13 = local_74 + 2;
          while (local_ac != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
        }
      }
      else {
        ppBVar13 = local_34 + 2;
        *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0;
        while (local_74 + 2 != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
        ppBVar13 = local_74 + 2;
        fVar30 = 0.0;
        while (local_ac != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
      }
    }
    else {
      local_2b4 = (Bot *)0x0;
      local_2b0 = (int *)0x0;
      cVar6 = (anonymous_namespace)::getDangerPositionFromSAI(param_1,(Pos2 *)&local_2b4);
      uVar19 = extraout_EDX_01;
      if (cVar6 == '\0') goto LAB_08587cc5;
      lVar34 = (longdouble)
               (**(code **)(*IAIEnvironment::instance + 0x9c))
                         (IAIEnvironment::instance,local_2b4,local_2b0,extraout_EDX_01);
      local_15c = local_2b4;
      local_154 = local_2b0;
      local_158 = (int *)(float)lVar34;
      cVar6 = getCoverObject(this,param_1,(Pos3 *)&local_15c,(Information *)0x0,true,&local_2a8,
                             (Pos3 *)local_16c,&local_2a0,&local_2a4,true);
      uVar19 = extraout_EDX_02;
      if (cVar6 == '\0') goto LAB_08587cc5;
      if (local_2a8 == 0xffffffff) {
        pfVar16 = (float *)(**(code **)(*local_2e0 + 0x1c))(local_2e0);
        fVar30 = *pfVar16;
        iVar7 = (**(code **)(*local_2e0 + 0x1c))(local_2e0);
        local_2b8 = *(float *)(iVar7 + 8);
        local_2c4 = local_16c[0];
        local_2c0 = local_164;
        local_2c8 = local_164 - local_2b8;
        local_2cc = (Bot *)((float)local_16c[0] - fVar30);
        local_2bc = fVar30;
        if (_DAT_08674604 <= (float)local_2cc * (float)local_2cc + local_2c8 * local_2c8)
        goto LAB_085883c1;
        fVar30 = 0.0;
        *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0;
        ppBVar13 = local_34 + 2;
        local_15c = local_2cc;
        local_158 = (int *)local_2c8;
        while (local_74 + 2 != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
        ppBVar13 = local_74 + 2;
        while (local_ac != ppBVar13) {
          ppBVar13 = ppBVar13 + -2;
          (**(code **)*ppBVar13)(ppBVar13);
        }
      }
      else {
        uVar9 = (**(code **)(*local_2e4 + 0x30))(local_2e4);
        if (uVar9 == local_2a8) {
          fVar30 = 0.0;
          *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0;
          ppBVar13 = local_34 + 2;
          while (local_74 + 2 != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
          ppBVar13 = local_74 + 2;
          while (local_ac != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
        }
        else {
LAB_085883c1:
          iVar7 = *(int *)(this + 0x1c);
          uVar21 = 0;
          if ((*piVar27 != 0) || (local_2a8 != *puVar31)) {
            uVar21 = 1;
          }
          *piVar27 = 0;
          *(undefined1 *)(iVar8 + iVar7) = uVar21;
          fVar30 = 0.2;
          *puVar31 = local_2a8;
          local_15c = local_2b4;
          local_154 = local_2b0;
          ppBVar13 = local_34 + 2;
          local_158 = (int *)(float)lVar34;
          BBPTakeCover::init(*(BBPTakeCover **)(this + 0xc),(EVP_PKEY_CTX *)param_1);
          *(undefined4 *)(*(int *)(this + 0x14) + iVar8 * 4) = 0x3e4ccccd;
          while (local_74 + 2 != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
          ppBVar13 = local_74 + 2;
          while (local_ac != ppBVar13) {
            ppBVar13 = ppBVar13 + -2;
            (**(code **)*ppBVar13)(ppBVar13);
          }
        }
      }
    }
    lVar34 = (longdouble)fVar30;
  }
  return lVar34;
}

