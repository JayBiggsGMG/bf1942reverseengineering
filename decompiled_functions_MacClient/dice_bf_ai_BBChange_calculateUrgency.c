/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::calculateUrgency
 * Entry: 006bc9ac
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBChange::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  undefined4 *puVar2;
  uint *puVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  BBChange *this;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  AIPlayer *pAVar13;
  int *piVar14;
  ulonglong uVar11;
  uint uVar15;
  char cVar25;
  int iVar16;
  AIObjectUnit *pAVar17;
  undefined1 uVar26;
  float *pfVar18;
  int *piVar19;
  ulonglong uVar12;
  int iVar20;
  Pos3 *pPVar21;
  undefined8 *puVar22;
  char cVar27;
  int iVar23;
  int iVar24;
  Bot *pBVar28;
  undefined4 uVar29;
  Information *pIVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  int *piVar34;
  uint *puVar35;
  double dVar36;
  double dVar37;
  double extraout_f1;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double in_f24;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  uint local_160;
  uint local_15c;
  undefined1 auStack_158 [8];
  float local_150;
  float local_14c;
  undefined8 local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  IAIEnvironment *local_d0;
  
  this = (BBChange *)FUN_007a44a4();
  piVar14 = IAIPathfinding::instance;
  param_3 = param_3 & 0xff;
  pBVar28 = (Bot *)param_2;
  dVar40 = extraout_f1;
  local_160 = (**(code **)(*(int *)pBVar28 + 0xd8))(param_2);
  uVar7 = (**(code **)(*(int *)pBVar28 + 0xe0))(param_2);
  dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x168))(param_2);
  if (dVar38 <= 0.0) {
    dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x16c))(param_2);
    if (dVar38 <= 0.0) {
      dVar36 = 0.5;
      dVar38 = dVar36;
    }
    else {
      dVar36 = 1.0;
      dVar38 = 0.0;
    }
  }
  else {
    dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x16c))(param_2);
    dVar36 = 0.0;
    if (dVar38 <= 0.0) {
      dVar38 = 1.0;
    }
    else {
      dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x168))(param_2);
      dVar36 = (double)(**(code **)(*(int *)pBVar28 + 0x16c))(param_2);
      dVar43 = (double)(float)(dVar36 + dVar38);
      dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x16c))(param_2);
      dVar36 = (double)(float)(dVar38 / dVar43);
      dVar38 = (double)(**(code **)(*(int *)pBVar28 + 0x168))(param_2);
      dVar38 = (double)(float)(dVar38 / dVar43);
    }
  }
  uVar8 = (**(code **)(*(int *)IAIEnvironment::instance + 0x3c))(IAIEnvironment::instance,param_2);
  uVar9 = (**(code **)(*(int *)IAIEnvironment::instance + 0x38))(IAIEnvironment::instance,param_2);
  iVar24 = (int)uVar7;
  if ((param_3 & 0xffffffff) == 0) {
    uVar10 = (**(code **)(*(int *)pBVar28 + 0xd0))(param_2);
    pAVar13 = (AIPlayer *)(**(code **)(*(int *)pBVar28 + 0xb4))(param_2);
    piVar14 = (int *)AIPlayer::getSoldier(pAVar13);
    uVar11 = (**(code **)(*piVar14 + 0x58))(piVar14,local_160);
    uVar15 = isBailAllowed(this,pBVar28);
    uVar31 = (ulonglong)(LZCOUNT(uVar15 & 0xff) << 0x20) >> 0x25;
    if ((uVar31 == 0) && ((uVar11 & 0xffffffff) != (uVar10 & 0xffffffff))) {
      if (((uVar10 & 0xffff) == 0) ||
         (puVar35 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3))
         , (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar35 + 1))) {
        uVar31 = 0;
      }
      else {
        uVar31 = (ulonglong)*puVar35;
      }
      dVar43 = (double)calculateVehicleUrgency(dVar36,dVar38,param_2,uVar31,uVar9,uVar8,0,uVar31);
      dVar43 = (double)(float)(dVar43 * 1.25);
      cVar25 = (**(code **)(**(int **)((int)uVar31 + 0x20) + 0x6c))();
      uVar15 = local_160;
      if (cVar25 == '\0') {
        iVar16 = (**(code **)(**(int **)((int)uVar31 + 0x20) + 0x8c))();
        if (iVar16 == 0) {
          uVar10 = 0xffffffffffffffff;
        }
        else {
          piVar14 = (int *)(**(code **)(**(int **)((int)uVar31 + 0x20) + 0x8c))();
          uVar10 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar15);
        }
        if (((uVar10 & 0xffff) == 0) ||
           (puVar2 = (undefined4 *)
                     (*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar29 = 0;
        }
        else {
          uVar29 = *puVar2;
        }
        dVar39 = (double)modifyForDriver(this,uVar29,0);
        dVar43 = (double)(float)(dVar43 * dVar39);
      }
      if (((uVar11 & 0xffff) == 0) ||
         (puVar2 = (undefined4 *)
                   (*informationManager + (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
        uVar29 = 0;
      }
      else {
        uVar29 = *puVar2;
      }
      dVar38 = (double)calculateVehicleUrgency(dVar36,dVar38,param_2,uVar29,uVar9,uVar8,0,uVar31);
      if (dVar43 <= dVar38) {
        iVar16 = (int)((uVar7 & 0x3fffffff) << 2);
        *(byte *)(*(int *)(this + 0x24) + iVar24) =
             (byte)((byte)(*(uint *)(*(int *)(this + 8) + iVar16) - uVar11 >> 0x18) |
                   (byte)(uVar11 - *(uint *)(*(int *)(this + 8) + iVar16) >> 0x18)) >> 7;
        *(int *)(*(int *)(this + 8) + iVar16) = (int)uVar11;
        BBPChange::init(*(BBPChange **)(this + 0xc),uVar11,0,param_2);
        if (dVar43 == 0.0) {
          dVar38 = (double)DecleiningSlopeCurve::calculate((float)(dVar38 * 0.5));
          *(float *)(*(int *)(this + 0x1c) + iVar16) =
               (float)((double)(float)(dVar40 * 4.0) * dVar38);
        }
        else {
          dVar38 = (double)DecleiningSlopeCurve::calculate
                                     ((float)((double)(float)(dVar38 * 0.5) / dVar43));
          *(float *)(*(int *)(this + 0x1c) + iVar16) =
               (float)((double)(float)(dVar40 * 4.0) * dVar38);
        }
        dVar40 = (double)*(float *)(*(int *)(this + 0x1c) + iVar16);
      }
      else {
        iVar16 = (int)((uVar7 & 0x3fffffff) << 2);
        uVar15 = *(uint *)(*(int *)(this + 8) + iVar16);
        if (((uVar15 & 0xffff) == 0) ||
           (puVar35 = (uint *)(*informationManager + ((uVar15 & 0xffff) - 1) * 8),
           uVar15 >> 0x10 != (uint)*(ushort *)(puVar35 + 1))) {
          uVar7 = 0;
        }
        else {
          uVar7 = (ulonglong)*puVar35;
        }
        if (uVar7 != 0) {
          if (uVar7 == 0xffffffffffffffdc) {
            iVar20 = 0;
          }
          else {
            iVar20 = *(int *)((int)uVar7 + 0x30);
          }
          piVar14 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
          pAVar17 = (AIObjectUnit *)(**(code **)(*piVar14 + 0x98))(piVar14,3);
          cVar25 = AIObjectUnit::isOccupied(pAVar17);
          if ((cVar25 == '\0') &&
             (cVar25 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2),
             cVar25 != '\0')) {
            *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = 0;
            dVar40 = (double)*(float *)(*(int *)(this + 0x1c) + iVar16);
            goto LAB_006bdf18;
          }
          *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = 1;
        }
        uVar26 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = uVar26;
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar40 = 0.0;
        *(float *)(*(int *)(this + 0x1c) + iVar16) = 0.0;
      }
    }
    else {
      iVar16 = (int)((uVar7 & 0x3fffffff) << 2);
      uVar15 = *(uint *)(*(int *)(this + 8) + iVar16);
      if (((uVar15 & 0xffff) == 0) ||
         (puVar35 = (uint *)(*informationManager + ((uVar15 & 0xffff) - 1) * 8),
         uVar15 >> 0x10 != (uint)*(ushort *)(puVar35 + 1))) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ulonglong)*puVar35;
      }
      if ((uVar31 == 0) && (uVar7 != 0)) {
        if (uVar7 == 0xffffffffffffffdc) {
          iVar20 = 0;
        }
        else {
          iVar20 = *(int *)((int)uVar7 + 0x30);
        }
        piVar14 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
        pAVar17 = (AIObjectUnit *)(**(code **)(*piVar14 + 0x98))(piVar14,3);
        cVar25 = AIObjectUnit::isOccupied(pAVar17);
        if ((cVar25 == '\0') &&
           (cVar25 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2),
           cVar25 != '\0')) {
          *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = 0;
          dVar40 = (double)*(float *)(*(int *)(this + 0x1c) + iVar16);
          goto LAB_006bdf18;
        }
        *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = 1;
      }
      uVar26 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = uVar26;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
      dVar40 = 0.0;
      *(float *)(*(int *)(this + 0x1c) + iVar16) = 0.0;
    }
  }
  else {
    local_d0 = IAIEnvironment::instance;
    local_d8 = 0;
    uVar31 = (**(code **)(*(int *)pBVar28 + 0xd0))(param_2);
    if (((uVar31 & 0xffff) == 0) ||
       (puVar2 = (undefined4 *)
                 (*informationManager + (int)(((uVar31 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar31 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      piVar34 = (int *)0x0;
    }
    else {
      piVar34 = (int *)*puVar2;
    }
    pfVar18 = (float *)(**(code **)(*piVar34 + 0x1c))(piVar34);
    uVar15 = (uint)piVar34[1] >> 0x16 & 1;
    if ((uVar15 == 0) && (cVar25 = isBailAllowed(this,pBVar28), cVar25 == '\0')) {
      uVar26 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = uVar26;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
      dVar40 = 0.0;
      *(float *)(*(int *)(this + 0x1c) + (int)((uVar7 & 0xffffffff) << 2)) = 0.0;
    }
    else {
      uVar5 = local_160;
      iVar16 = (**(code **)(*(int *)piVar34[8] + 0x8c))();
      if (iVar16 == 0) {
        uVar10 = 0xffffffffffffffff;
      }
      else {
        piVar19 = (int *)(**(code **)(*(int *)piVar34[8] + 0x8c))();
        uVar10 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar5);
      }
      local_15c = (uint)uVar10;
      if (((uVar10 & 0xffff) == 0) ||
         (puVar35 = (uint *)(*informationManager + (int)(((uVar10 & 0xffff) - 1 & 0xffffffff) << 3))
         , (uVar10 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar35 + 1))) {
        uVar11 = 0;
      }
      else {
        uVar11 = (ulonglong)*puVar35;
      }
      pIVar30 = (Information *)uVar11;
      if ((uVar10 & 0xffffffff) == (uVar31 & 0xffffffff)) {
        dVar43 = (double)calculateVehicleUrgency(dVar36,dVar38,param_2,uVar11,uVar9,uVar8,0,piVar34)
        ;
        dVar43 = (double)(float)(dVar43 * 1.25);
        in_f24 = dVar43;
        if ((*(uint *)(pIVar30 + 0x10) & 4) == 0) {
          uVar32 = 0xffffffffffffffff;
        }
        else {
          if (uVar11 == 0xffffffffffffffdc) {
            iVar16 = 0;
          }
          else {
            iVar16 = *(int *)(pIVar30 + 0x2c);
          }
          piVar19 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
          iVar16 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
          uVar32 = (ulonglong)*(uint *)(*(int *)(iVar16 + 0x14) + 4);
        }
      }
      else {
        dVar43 = (double)calculateVehicleUrgency(dVar36,dVar38,param_2,uVar11,uVar9,uVar8,1,piVar34)
        ;
        uVar32 = 0xffffffffffffffff;
      }
      if ((((*(uint *)(pIVar30 + 4) & 0x10) == 0) && (uVar15 == 0)) &&
         (cVar25 = isUpsideDown(this,pIVar30,local_d0,0.7071), cVar25 != '\0')) {
        dVar39 = 1.0;
        fVar1 = 0.0;
        bVar4 = true;
      }
      else {
        dVar39 = (double)getRadioStrength(this,pIVar30,pBVar28);
        bVar4 = false;
        fVar1 = (float)(dVar43 * dVar39);
      }
      uVar15 = local_160;
      dVar43 = (double)fVar1;
      if (!bVar4) {
        piVar19 = (int *)(**(code **)(**(int **)(pIVar30 + 0x20) + 0x80))
                                   (*(int **)(pIVar30 + 0x20),auStack_158);
        if (piVar19 == (int *)0x0) {
          uVar12 = 0xffffffffffffffff;
        }
        else {
          uVar12 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar15);
        }
        if (((uVar12 & 0xffff) == 0) ||
           (puVar35 = (uint *)(*informationManager +
                              (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar35 + 1))) {
          uVar6 = 0;
        }
        else {
          uVar6 = (ulonglong)*puVar35;
        }
        if ((ulonglong)local_15c == (uVar31 & 0xffffffff)) {
          dVar41 = (double)modifyForDriver(this,uVar11,1);
        }
        else {
          dVar41 = (double)modifyForDriver(this,uVar11,0);
        }
        dVar44 = 1.25;
        while (uVar6 != 0) {
          if ((uVar12 & 0xffffffff) == (uVar31 & 0xffffffff)) {
            dVar47 = (double)calculateVehicleUrgency
                                       (dVar36,dVar38,param_2,uVar6,uVar9,uVar8,0,piVar34);
            dVar47 = (double)(float)((double)(float)((double)(float)(dVar47 * dVar44) * dVar41) *
                                    dVar39);
            in_f24 = dVar47;
          }
          else {
            dVar47 = (double)calculateVehicleUrgency
                                       (dVar36,dVar38,param_2,uVar6,uVar9,uVar8,1,piVar34);
            dVar47 = (double)(float)((double)(float)(dVar47 * dVar41) * dVar39);
          }
          uVar15 = local_160;
          if (dVar43 < dVar47) {
            uVar10 = uVar12;
            uVar11 = uVar6;
            dVar43 = dVar47;
          }
          piVar19 = (int *)(**(code **)(**(int **)(pIVar30 + 0x20) + 0x78))
                                     (*(int **)(pIVar30 + 0x20),auStack_158);
          if (piVar19 == (int *)0x0) {
            uVar12 = 0xffffffffffffffff;
          }
          else {
            uVar12 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar15);
          }
          if (((uVar12 & 0xffff) == 0) ||
             (puVar35 = (uint *)(*informationManager +
                                (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar35 + 1))) {
            uVar6 = 0;
          }
          else {
            uVar6 = (ulonglong)*puVar35;
          }
        }
      }
      pAVar13 = (AIPlayer *)(**(code **)(*(int *)pBVar28 + 0xb4))(param_2);
      piVar19 = (int *)AIPlayer::getSoldier(pAVar13);
      uVar12 = (**(code **)(*piVar19 + 0x58))(piVar19,local_160);
      local_15c = (uint)uVar12;
      if ((uVar12 & 0xffffffff) == (uVar31 & 0xffffffff)) {
        if ((((int)uVar32 != -1) && ((piVar34[4] & 4U) != 0)) && ((piVar34[1] & 0x10U) == 0)) {
          local_12c = pfVar18[2];
          local_130 = *pfVar18;
          local_128 = local_130;
          local_124 = local_12c;
          cVar25 = (**(code **)(*piVar14 + 0x78))(piVar14,uVar32,&local_130);
          if (cVar25 == '\0') {
            dVar43 = 0.0;
          }
        }
      }
      else {
        if (((uVar12 & 0xffff) == 0) ||
           (puVar35 = (uint *)(*informationManager +
                              (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar35 + 1))) {
          uVar12 = 0;
        }
        else {
          uVar12 = (ulonglong)*puVar35;
        }
        dVar39 = (double)calculateVehicleUrgency(dVar36,dVar38,param_2,uVar12,uVar9,uVar8,0,piVar34)
        ;
        if (uVar12 == 0xffffffffffffffdc) {
          iVar16 = 0;
        }
        else {
          iVar16 = *(int *)((int)uVar12 + 0x2c);
        }
        piVar19 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
        iVar16 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
        local_d4 = *(undefined4 *)(*(int *)(iVar16 + 0x14) + 4);
        if (dVar43 < dVar39) {
          uVar10 = (ulonglong)local_15c;
          local_d8 = 1;
          uVar11 = uVar12;
          dVar43 = dVar39;
        }
      }
      iVar16 = (int)uVar11;
      cVar25 = (**(code **)(*(int *)pBVar28 + 0x74))(param_2,this[4]);
      if (((cVar25 == '\0') ||
          (cVar25 = (**(code **)(*(int *)pBVar28 + 0x70))(param_2), cVar25 == '\0')) ||
         (piVar19 = (int *)(**(code **)(*(int *)pBVar28 + 0x50))(param_2,this[4]), *piVar19 != 0)) {
        fVar1 = 1.0;
      }
      else {
        iVar20 = (**(code **)(*(int *)pBVar28 + 0xe4))(param_2);
        fVar1 = *(float *)(iVar20 + 8);
      }
      dVar39 = (double)fVar1;
      if ((local_d8 & 0xff) == 0) {
        if (*(int *)(this + 0x34) != 0) {
          *(undefined4 *)(this + 0x34) = 0;
        }
        dVar41 = (double)(**(code **)(*(int *)IAIEnvironment::instance + 0x1c))
                                   (IAIEnvironment::instance,this + 0x30,pfVar18,param_2);
        dVar41 = (double)(float)(dVar41 * dVar41);
        dVar48 = 0.0;
        dVar49 = 12.0;
        dVar47 = 144.0;
        dVar44 = 0.5;
        for (puVar35 = *(uint **)(this + 0x30); iVar16 = (int)uVar11,
            puVar35 != (uint *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4);
            puVar35 = puVar35 + 1) {
          local_15c = *puVar35;
          if (((local_15c & 0xffff) == 0) ||
             (puVar3 = (uint *)(*informationManager + ((local_15c & 0xffff) - 1) * 8),
             local_15c >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
            uVar12 = 0;
          }
          else {
            uVar12 = (ulonglong)*puVar3;
          }
          pIVar30 = (Information *)uVar12;
          cVar25 = isMannedByEnemy(this,&local_15c,pIVar30,(int *)&local_160);
          if (cVar25 == '\0') {
            pPVar21 = (Pos3 *)(**(code **)(*(int *)pIVar30 + 0x1c))(uVar12);
            if (uVar12 == 0xffffffffffffffdc) {
              iVar16 = 0;
            }
            else {
              iVar16 = *(int *)(pIVar30 + 0x2c);
            }
            if ((((iVar16 == 0) || ((*(uint *)(pIVar30 + 4) & 0x10) != 0)) ||
                ((*(uint *)(pIVar30 + 4) & 0x400000) != 0)) ||
               (cVar25 = isUpsideDown(this,pIVar30,local_d0,0.7071), cVar25 == '\0')) {
              if (uVar12 == 0xffffffffffffffdc) {
                iVar20 = 0;
              }
              else {
                iVar20 = *(int *)(pIVar30 + 0x30);
              }
              local_ec = *(float *)(pPVar21 + 4) - pfVar18[1];
              local_f0 = *(float *)pPVar21 - *pfVar18;
              local_e8 = *(float *)(pPVar21 + 8) - pfVar18[2];
              dVar45 = (double)(local_e8 * local_e8 + local_f0 * local_f0 + local_ec * local_ec);
              dVar37 = (double)(float)((double)(float)(dVar41 - dVar45) / dVar41);
              dVar46 = dVar44;
              if (dVar37 < dVar44) {
                dVar46 = dVar37;
              }
              dVar46 = (double)(float)(dVar44 + dVar46);
              if ((int)uVar32 == -1) {
                local_11c = *(undefined4 *)(pPVar21 + 8);
                local_120 = *(undefined4 *)pPVar21;
                local_118 = local_120;
                local_114 = local_11c;
                cVar25 = (**(code **)(*piVar14 + 0x78))(piVar14,local_d4,&local_120);
              }
              else {
                piVar19 = *(int **)(*(int *)(iVar20 + 4) + 0x20);
                iVar20 = (**(code **)(*piVar19 + 0x98))(piVar19,3);
                if (*(char *)(*(int *)(iVar20 + 8) + 0x15) == '\0') {
                  if (dVar47 < dVar45) {
                    local_10c = *(undefined4 *)(pPVar21 + 8);
                    local_110 = *(undefined4 *)pPVar21;
                    local_108 = local_110;
                    local_104 = local_10c;
                    cVar25 = (**(code **)(*piVar14 + 0x78))(piVar14,uVar32,&local_110);
                  }
                  else {
                    cVar25 = '\x01';
                  }
                }
                else {
                  local_150 = (float)dVar48;
                  local_14c = (float)dVar48;
                  local_148 = CONCAT44((float)dVar48,(float)dVar48);
                  local_140 = (float)dVar48;
                  local_13c = (float)dVar48;
                  local_138 = (float)dVar48;
                  local_134 = (float)dVar48;
                  puVar22 = (undefined8 *)ref2::pos3ToPos2XZ(pPVar21,(Pos2 *)&local_150);
                  local_148 = *puVar22;
                  iVar20 = (**(code **)(*(int *)pIVar30 + 0x28))(uVar12);
                  local_e4 = *(undefined4 *)(iVar20 + 0x20);
                  local_e0 = *(undefined4 *)(iVar20 + 0x24);
                  local_dc = *(undefined4 *)(iVar20 + 0x28);
                  ref2::vec3ToVec2XZ((Vec3 *)&local_e4,(Vec2 *)&local_138);
                  local_138 = (float)((double)-local_138 * dVar49);
                  local_134 = (float)((double)-local_134 * dVar49);
                  local_148 = CONCAT44(local_148._0_4_ + local_138,local_148._4_4_ + local_134);
                  cVar25 = (**(code **)(*piVar14 + 0x54))
                                     (piVar14,uVar32,&local_150,&local_148,&local_140);
                }
              }
              if (((*(uint *)(pIVar30 + 0x10) & 4) == 0) || ((*(uint *)(pIVar30 + 4) & 0x10) != 0))
              {
                cVar27 = '\x01';
              }
              else {
                local_fc = *(undefined4 *)(pPVar21 + 8);
                local_100 = *(undefined4 *)pPVar21;
                piVar19 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
                local_f8 = local_100;
                local_f4 = local_fc;
                iVar16 = (**(code **)(*piVar19 + 0x98))(piVar19,2);
                cVar27 = (**(code **)(*piVar14 + 0x78))
                                   (piVar14,*(undefined4 *)(*(int *)(iVar16 + 0x14) + 4),&local_100)
                ;
              }
              if ((cVar27 != '\0') && (cVar25 != '\0')) {
                dVar37 = (double)getRadioStrength(this,pIVar30,pBVar28);
                dVar45 = (double)calculateVehicleUrgency
                                           (dVar36,dVar38,param_2,uVar12,uVar9,uVar8,1,piVar34);
                dVar45 = (double)(float)((double)(float)(dVar45 * dVar46) * dVar37);
                if ((dVar43 < dVar45) &&
                   (((*(uint *)(pIVar30 + 4) & 0x10) == 0 ||
                    (cVar25 = runwayClear(this,pIVar30,local_160), cVar25 != '\0')))) {
                  uVar10 = (ulonglong)local_15c;
                  uVar11 = uVar12;
                  dVar43 = dVar45;
                }
                uVar15 = local_160;
                piVar19 = (int *)(**(code **)(**(int **)(pIVar30 + 0x20) + 0x80))
                                           (*(int **)(pIVar30 + 0x20),auStack_158);
                if (piVar19 == (int *)0x0) {
                  uVar6 = 0xffffffffffffffff;
                }
                else {
                  uVar6 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar15);
                }
                if (((uVar6 & 0xffff) == 0) ||
                   (puVar3 = (uint *)(*informationManager +
                                     (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
                   (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
                  uVar33 = 0;
                }
                else {
                  uVar33 = (ulonglong)*puVar3;
                }
                dVar45 = (double)modifyForDriver(this,uVar12,0);
                while (uVar33 != 0) {
                  dVar42 = (double)calculateVehicleUrgency
                                             (dVar36,dVar38,param_2,uVar33,uVar9,uVar8,1,piVar34);
                  uVar15 = local_160;
                  dVar42 = (double)(float)((double)(float)((double)(float)(dVar42 * dVar37) * dVar46
                                                          ) * dVar45);
                  if (dVar43 < dVar42) {
                    uVar10 = uVar6;
                    uVar11 = uVar33;
                    dVar43 = dVar42;
                  }
                  piVar19 = (int *)(**(code **)(**(int **)(pIVar30 + 0x20) + 0x78))
                                             (*(int **)(pIVar30 + 0x20),auStack_158);
                  if (piVar19 == (int *)0x0) {
                    uVar6 = 0xffffffffffffffff;
                  }
                  else {
                    uVar6 = (**(code **)(*piVar19 + 0x58))(piVar19,uVar15);
                  }
                  if (((uVar6 & 0xffff) == 0) ||
                     (puVar3 = (uint *)(*informationManager +
                                       (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
                     (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
                    uVar33 = 0;
                  }
                  else {
                    uVar33 = (ulonglong)*puVar3;
                  }
                }
              }
            }
          }
        }
      }
      if ((uVar10 & 0xffffffff) == (uVar31 & 0xffffffff)) {
        uVar26 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
        *(undefined1 *)(*(int *)(this + 0x24) + iVar24) = uVar26;
        (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
        dVar40 = 0.0;
        *(float *)(*(int *)(this + 0x1c) + (int)((uVar7 & 0xffffffff) << 2)) = 0.0;
      }
      else {
        uVar31 = (ulonglong)local_160;
        iVar20 = (**(code **)(*(int *)piVar34[8] + 0x8c))();
        if (iVar20 == 0) {
          iVar20 = -1;
        }
        else {
          piVar14 = (int *)(**(code **)(*(int *)piVar34[8] + 0x8c))();
          iVar20 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar31);
        }
        uVar31 = (ulonglong)local_160;
        iVar23 = (**(code **)(**(int **)(iVar16 + 0x20) + 0x8c))();
        if (iVar23 == 0) {
          iVar16 = -1;
        }
        else {
          piVar14 = (int *)(**(code **)(**(int **)(iVar16 + 0x20) + 0x8c))();
          iVar16 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar31);
        }
        iVar23 = (int)((uVar7 & 0x3fffffff) << 2);
        *(byte *)(*(int *)(this + 0x24) + iVar24) =
             (byte)((byte)(*(uint *)(*(int *)(this + 8) + iVar23) - uVar10 >> 0x18) |
                   (byte)(uVar10 - *(uint *)(*(int *)(this + 8) + iVar23) >> 0x18)) >> 7;
        *(int *)(*(int *)(this + 8) + iVar23) = (int)uVar10;
        BBPChange::init(*(BBPChange **)(this + 0xc),uVar10,
                        (ulonglong)(LZCOUNT(iVar20 - iVar16) << 0x20) >> 0x25,param_2);
        iVar24 = (**(code **)(*(int *)pBVar28 + 0xdc))(param_2);
        if (iVar24 == 0) {
          dVar36 = (double)*(float *)(pBVar28 + 0x270);
          dVar38 = (double)(**(code **)(*IAITimer::instance + 8))();
          dVar38 = (double)((float)(dVar38 - dVar36) * 0.1);
          if (1.0 < dVar38) {
            dVar38 = 1.0;
          }
        }
        else {
          dVar38 = 1.0;
        }
        iVar24 = (**(code **)(*(int *)pBVar28 + 0xd0))(param_2);
        iVar16 = (**(code **)(*(int *)pBVar28 + 0x18c))(param_2);
        if (iVar16 == iVar24) {
          *(float *)(*(int *)(this + 0x1c) + iVar23) = 6.0;
        }
        if (in_f24 == 0.0) {
          dVar36 = (double)DecleiningSlopeCurve::calculate((float)(dVar43 * 0.5));
          *(float *)(*(int *)(this + 0x1c) + iVar23) =
               (float)(dVar39 * (double)(float)((double)((float)(dVar38 * dVar40) * 4.0) * dVar36));
        }
        else {
          dVar36 = (double)DecleiningSlopeCurve::calculate
                                     ((float)((double)(float)(dVar43 * 0.5) / in_f24));
          *(float *)(*(int *)(this + 0x1c) + iVar23) =
               (float)(dVar39 * (double)(float)((double)((float)(dVar38 * dVar40) * 4.0) * dVar36));
        }
        if ((local_d8 & 0xff) != 0) {
          *(float *)(*(int *)(this + 0x1c) + iVar23) =
               *(float *)(*(int *)(this + 0x1c) + iVar23) * 2.0;
        }
        dVar40 = (double)*(float *)(*(int *)(this + 0x1c) + iVar23);
      }
    }
  }
LAB_006bdf18:
  FUN_007a44f0(dVar40);
  return;
}


