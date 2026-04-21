/*
 * Program: Battlefield 1942
 * Function: FUN_006db570
 * Entry: 006db570
 * Naming: address-based
 */


void FUN_006db570(undefined8 param_1,ulonglong param_2,ulonglong param_3,int param_4,float *param_5,
                 ulonglong param_6,ulonglong param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  ulonglong uVar8;
  int *piVar12;
  longlong lVar9;
  ulonglong uVar10;
  float *pfVar13;
  char cVar27;
  int *piVar14;
  int iVar15;
  AIPlayer *this;
  char cVar28;
  int *piVar16;
  AIObjectUnit *pAVar17;
  int *piVar18;
  float *pfVar19;
  AIObjectControlInfo *pAVar20;
  int iVar21;
  uint *puVar22;
  int iVar23;
  undefined8 uVar11;
  int iVar24;
  int iVar25;
  AIStrategicObjectManager *this_00;
  undefined8 *puVar26;
  undefined4 *puVar31;
  longlong lVar29;
  longlong lVar30;
  longlong lVar32;
  int iVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  longlong lVar36;
  int iVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  uint local_140;
  float local_138;
  float fStack_134;
  undefined8 local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  int local_110;
  undefined4 local_10c;
  uint *local_108;
  int local_104;
  undefined4 local_100;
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
  float local_d0;
  int local_a0;
  uint local_9c;
  int local_98;
  
  uVar35 = ZEXT48(&stack0x00000000);
  piVar12 = (int *)FUN_007a44c0();
  param_6 = param_6 & 0xff;
  lVar9 = (**(code **)(*piVar12 + 0x88))();
  uVar10 = (**(code **)(*dice::bf::ai::IAISettings::instance + 0x30))();
  piVar18 = (int *)param_2;
  local_9c = 0;
  pfVar13 = (float *)(**(code **)(*piVar18 + 0x1c))(param_2);
  if (param_2 == 0xffffffffffffffdc) {
    iVar24 = 0;
    piVar16 = (int *)0x0;
    iVar33 = 0;
  }
  else {
    iVar24 = piVar18[0xc];
    piVar16 = (int *)piVar18[9];
    iVar33 = piVar18[9];
  }
  bVar7 = false;
  if (((param_2 & 0xffffffff) != (param_7 & 0xffffffff)) || (param_6 == 0)) {
    bVar7 = true;
  }
  cVar27 = (**(code **)(*(int *)piVar18[8] + 0x6c))();
  if (cVar27 == '\0') {
    uVar11 = (**(code **)(*piVar12 + 0xd8))(piVar12);
    iVar25 = (**(code **)(*(int *)piVar18[8] + 0x8c))();
    if (iVar25 == 0) {
      uVar34 = 0xffffffffffffffff;
    }
    else {
      piVar14 = (int *)(**(code **)(*(int *)piVar18[8] + 0x8c))();
      uVar34 = (**(code **)(*piVar14 + 0x58))(piVar14,uVar11);
    }
    if (((uVar34 & 0xffff) == 0) ||
       (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                          (int)(((uVar34 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar34 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
      uVar34 = 0;
    }
    else {
      uVar34 = (ulonglong)*puVar22;
    }
    if (uVar34 == 0xffffffffffffffdc) {
      iVar25 = 0;
    }
    else {
      iVar25 = *(int *)((int)uVar34 + 0x30);
    }
    if ((iVar25 != 0) && ((param_7 & 0xffffffff) != uVar34)) {
      piVar14 = *(int **)(*(int *)(iVar25 + 4) + 0x20);
      pAVar17 = (AIObjectUnit *)(**(code **)(*piVar14 + 0x98))(piVar14,3);
      cVar27 = dice::bf::ai::AIObjectUnit::isOccupied(pAVar17);
      if (cVar27 != '\0') {
        if (uVar34 == 0xffffffffffffffdc) {
          iVar25 = 0;
        }
        else {
          iVar25 = *(int *)((int)uVar34 + 0x2c);
        }
        uVar34 = 0;
        goto LAB_006db7a0;
      }
    }
    iVar25 = 0;
    uVar34 = 1;
  }
  else {
    if (param_2 == 0xffffffffffffffdc) {
      iVar25 = 0;
    }
    else {
      iVar25 = piVar18[0xb];
    }
    uVar34 = (ulonglong)(LZCOUNT(iVar25) << 0x20) >> 0x25;
  }
LAB_006db7a0:
  local_98 = (**(code **)(*piVar16 + 0x40))(piVar16);
  piVar16 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
  iVar15 = (**(code **)(*piVar16 + 0x98))(piVar16,3);
  cVar27 = *(char *)(*(int *)(iVar15 + 8) + 0x16);
  if (cVar27 == '\0') {
    local_a0 = 0;
  }
  else {
    this = (AIPlayer *)(**(code **)(*piVar12 + 0xb4))(piVar12);
    piVar16 = (int *)dice::bf::ai::AIPlayer::getSoldier(this);
    uVar38 = (**(code **)(*piVar16 + 0x58))(piVar16,param_3);
    if (((uVar38 & 0xffff) == 0) ||
       (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                          (int)(((uVar38 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar38 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
      uVar38 = 0;
    }
    else {
      uVar38 = (ulonglong)*puVar22;
    }
    if (uVar38 == 0xffffffffffffffdc) {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = *(int **)((int)uVar38 + 0x24);
    }
    local_a0 = (**(code **)(*piVar16 + 0x40))();
  }
  lVar36 = uVar35 - 200;
  iVar15 = 0;
  iVar37 = (int)uVar10;
  if (bVar7) {
    if (0 < iVar37) {
      uVar38 = (uVar10 << 0x20) >> 0x23;
      lVar29 = lVar36;
      uVar8 = uVar10;
      if (uVar38 != 0) {
        do {
          puVar31 = (undefined4 *)lVar29;
          *puVar31 = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15);
          puVar31[1] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 4);
          puVar31[2] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 8);
          puVar31[3] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 0xc);
          puVar31[4] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 0x10);
          puVar31[5] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 0x14);
          iVar23 = iVar15 + 0x1c;
          puVar31[6] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar15 + 0x18);
          iVar15 = iVar15 + 0x20;
          puVar31[7] = *(undefined4 *)(*(int *)(iVar24 + 8) + iVar23);
          lVar29 = lVar29 + 0x20;
          uVar38 = uVar38 - 1;
        } while (uVar38 != 0);
        uVar8 = uVar10 & 7;
        if (uVar8 == 0) goto LAB_006db9bc;
      }
      do {
        puVar31 = (undefined4 *)(*(int *)(iVar24 + 8) + iVar15);
        iVar15 = iVar15 + 4;
        *(undefined4 *)lVar29 = *puVar31;
        uVar8 = uVar8 - 1;
        lVar29 = lVar29 + 4;
      } while (uVar8 != 0);
    }
  }
  else if (0 < iVar37) {
    uVar38 = (uVar10 << 0x20) >> 0x23;
    lVar29 = lVar36;
    uVar8 = uVar10;
    if (uVar38 != 0) {
      do {
        pfVar19 = (float *)lVar29;
        *pfVar19 = 0.0;
        pfVar19[1] = 0.0;
        pfVar19[2] = 0.0;
        pfVar19[3] = 0.0;
        pfVar19[4] = 0.0;
        pfVar19[5] = 0.0;
        pfVar19[6] = 0.0;
        pfVar19[7] = 0.0;
        lVar29 = lVar29 + 0x20;
        uVar38 = uVar38 - 1;
      } while (uVar38 != 0);
      uVar8 = uVar10 & 7;
      if (uVar8 == 0) goto LAB_006db9bc;
    }
    do {
      *(float *)lVar29 = 0.0;
      uVar8 = uVar8 - 1;
      lVar29 = lVar29 + 4;
    } while (uVar8 != 0);
  }
LAB_006db9bc:
  cVar28 = (**(code **)(*(int *)piVar18[8] + 0x6c))();
  if (cVar28 == '\0') {
    iVar24 = (**(code **)(*(int *)piVar18[8] + 0x8c))();
    if (iVar24 == 0) {
      uVar38 = 0xffffffffffffffff;
    }
    else {
      piVar16 = (int *)(**(code **)(*(int *)piVar18[8] + 0x8c))();
      uVar38 = (**(code **)(*piVar16 + 0x58))(piVar16,param_3);
    }
    if (((uVar38 & 0xffff) == 0) ||
       (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                          (int)(((uVar38 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar38 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
      uVar38 = 0;
    }
    else {
      uVar38 = (ulonglong)*puVar22;
    }
    if (uVar38 == 0xffffffffffffffdc) {
      iVar24 = 0;
    }
    else {
      iVar24 = *(int *)((int)uVar38 + 0x30);
    }
    dVar46 = 0.4000000059604645;
    bVar7 = false;
    if ((uVar38 != (param_7 & 0xffffffff)) || (param_6 == 0)) {
      bVar7 = true;
    }
    if (bVar7) {
      piVar16 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
      pAVar17 = (AIObjectUnit *)(**(code **)(*piVar16 + 0x98))(piVar16,3);
      cVar28 = dice::bf::ai::AIObjectUnit::isOccupied(pAVar17);
      if (cVar28 != '\0') {
        uVar8 = 0;
        if (0 < iVar37) {
          if (8 < iVar37) {
            bVar7 = false;
            if ((-1 < iVar37) && (iVar37 < 0x7fffffff)) {
              bVar7 = true;
            }
            if (bVar7) {
              uVar39 = (uVar10 - 1 << 0x20) >> 0x23;
              iVar15 = 0;
              lVar29 = lVar36;
              if (0 < iVar37 + -8) {
                do {
                  uVar8 = uVar8 + 8;
                  pfVar19 = (float *)lVar29;
                  *pfVar19 = *(float *)(*(int *)(iVar24 + 8) + iVar15) * 0.4 + *pfVar19;
                  pfVar19[1] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 4) * 0.4 + pfVar19[1];
                  pfVar19[2] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 8) * 0.4 + pfVar19[2];
                  pfVar19[3] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 0xc) * 0.4 + pfVar19[3];
                  pfVar19[4] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 0x10) * 0.4 + pfVar19[4];
                  pfVar19[5] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 0x14) * 0.4 + pfVar19[5];
                  pfVar19[6] = *(float *)(*(int *)(iVar24 + 8) + iVar15 + 0x18) * 0.4 + pfVar19[6];
                  iVar23 = *(int *)(iVar24 + 8) + iVar15;
                  iVar15 = iVar15 + 0x20;
                  pfVar19[7] = *(float *)(iVar23 + 0x1c) * 0.4 + pfVar19[7];
                  lVar29 = lVar29 + 0x20;
                  uVar39 = uVar39 - 1;
                } while (uVar39 != 0);
              }
            }
          }
          lVar29 = uVar10 - uVar8;
          lVar32 = (uVar8 & 0x3fffffff) * 4;
          lVar30 = (uVar35 - 200) + lVar32;
          if ((int)uVar8 < iVar37) {
            do {
              iVar15 = (int)lVar32;
              lVar32 = lVar32 + 4;
              *(float *)lVar30 = *(float *)(*(int *)(iVar24 + 8) + iVar15) * 0.4 + *(float *)lVar30;
              lVar30 = lVar30 + 4;
              lVar29 = lVar29 + -1;
            } while (lVar29 != 0);
          }
        }
      }
    }
  }
  else {
    uVar38 = param_2;
    if ((piVar18[4] & 0x10U) == 0) {
      dVar46 = 0.8999999761581421;
    }
    else {
      dVar46 = 0.4000000059604645;
    }
  }
  piVar16 = *(int **)((int)uVar38 + 0x20);
  piVar16 = (int *)(**(code **)(*piVar16 + 0x80))(piVar16,uVar35 - 0x13c);
  if (piVar16 == (int *)0x0) {
    uVar8 = 0xffffffffffffffff;
  }
  else {
    uVar8 = (**(code **)(*piVar16 + 0x58))(piVar16,param_3);
  }
  if (((uVar8 & 0xffff) == 0) ||
     (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                        (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)*puVar22;
  }
  while (uVar8 != 0) {
    if (uVar8 != (param_2 & 0xffffffff)) {
      if (uVar8 == 0xffffffffffffffdc) {
        iVar24 = 0;
      }
      else {
        iVar24 = *(int *)((int)uVar8 + 0x30);
      }
      bVar7 = false;
      if ((uVar8 != (param_7 & 0xffffffff)) ||
         ((ulonglong)(LZCOUNT((int)param_6) << 0x20) >> 0x25 != 0)) {
        bVar7 = true;
      }
      if (bVar7) {
        piVar16 = *(int **)(*(int *)(iVar24 + 4) + 0x20);
        pAVar17 = (AIObjectUnit *)(**(code **)(*piVar16 + 0x98))(piVar16,3);
        cVar28 = dice::bf::ai::AIObjectUnit::isOccupied(pAVar17);
        if (cVar28 != '\0') {
          uVar8 = 0;
          if (0 < iVar37) {
            if (8 < iVar37) {
              bVar7 = false;
              if ((-1 < iVar37) && (iVar37 < 0x7fffffff)) {
                bVar7 = true;
              }
              if (bVar7) {
                uVar39 = (uVar10 - 1 << 0x20) >> 0x23;
                iVar15 = 0;
                lVar29 = lVar36;
                if (0 < iVar37 + -8) {
                  do {
                    uVar8 = uVar8 + 8;
                    pfVar19 = (float *)lVar29;
                    *pfVar19 = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15) +
                                      (double)*pfVar19);
                    pfVar19[1] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    4) + (double)pfVar19[1]);
                    pfVar19[2] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    8) + (double)pfVar19[2]);
                    pfVar19[3] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    0xc) + (double)pfVar19[3]);
                    pfVar19[4] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    0x10) + (double)pfVar19[4]);
                    pfVar19[5] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    0x14) + (double)pfVar19[5]);
                    pfVar19[6] = (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15 +
                                                                    0x18) + (double)pfVar19[6]);
                    iVar23 = *(int *)(iVar24 + 8) + iVar15;
                    iVar15 = iVar15 + 0x20;
                    pfVar19[7] = (float)(dVar46 * (double)*(float *)(iVar23 + 0x1c) +
                                        (double)pfVar19[7]);
                    lVar29 = lVar29 + 0x20;
                    uVar39 = uVar39 - 1;
                  } while (uVar39 != 0);
                }
              }
            }
            lVar29 = uVar10 - uVar8;
            lVar32 = (uVar8 & 0x3fffffff) * 4;
            lVar30 = (uVar35 - 200) + lVar32;
            if ((int)uVar8 < iVar37) {
              do {
                iVar15 = (int)lVar32;
                lVar32 = lVar32 + 4;
                *(float *)lVar30 =
                     (float)(dVar46 * (double)*(float *)(*(int *)(iVar24 + 8) + iVar15) +
                            (double)*(float *)lVar30);
                lVar30 = lVar30 + 4;
                lVar29 = lVar29 + -1;
              } while (lVar29 != 0);
            }
          }
        }
      }
    }
    piVar16 = *(int **)((int)uVar38 + 0x20);
    piVar16 = (int *)(**(code **)(*piVar16 + 0x78))(piVar16,uVar35 - 0x13c);
    if (piVar16 == (int *)0x0) {
      uVar8 = 0xffffffffffffffff;
    }
    else {
      uVar8 = (**(code **)(*piVar16 + 0x58))(piVar16,param_3);
    }
    if (((uVar8 & 0xffff) == 0) ||
       (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                          (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar22;
    }
  }
  if (*(int *)lVar9 == 0) {
    if (iVar25 == 0) {
      if (param_2 == 0xffffffffffffffdc) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)piVar18[0xd];
      }
      if (piVar18 == (int *)0x0) {
        dVar46 = 0.0;
        goto LAB_006dcaa0;
      }
      dVar46 = 0.0;
      puVar22 = (uint *)(**(code **)(*piVar18 + 0x20))();
      local_114 = (int *)0x0;
      local_110 = 0;
      local_10c = 0;
      local_140 = local_140 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                (uVar35 - 0x114,(ulonglong)*puVar22,
                 (ulonglong)*puVar22 + ((ulonglong)puVar22[1] & 0x3fffffff) * 4,local_140);
      for (piVar18 = local_114; piVar18 != local_114 + local_110; piVar18 = piVar18 + 1) {
        if ((*piVar18 != 0) &&
           (dVar43 = (double)*(float *)(*(int *)(*piVar18 + 0xc) + 0x1c), dVar46 < dVar43)) {
          dVar46 = dVar43;
        }
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_114);
      local_108 = (uint *)0x0;
      local_104 = 0;
      local_100 = 0;
      (**(code **)(*dice::bf::ai::IAIEnvironment::instance + 0x28))
                (dVar46,dice::bf::ai::IAIEnvironment::instance,uVar35 - 0x108,piVar12);
      dVar46 = 0.0;
      if (local_104 == 0) {
        piVar18 = (int *)(**(code **)(*dice::bf::ai::IAIMain::instance + 0x30))
                                   (dice::bf::ai::IAIMain::instance,param_3);
        uVar11 = (**(code **)(*piVar12 + 0xe0))(piVar12);
        iVar24 = (**(code **)(*piVar18 + 0x7c))(piVar18,uVar11);
        uVar35 = 0;
        if (iVar24 == -1) {
          uVar11 = (**(code **)(*piVar12 + 0xe0))(piVar12);
          iVar25 = (**(code **)(*piVar18 + 0x78))(piVar18,uVar11);
          if (iVar25 == -1) goto LAB_006dc7f8;
        }
        else {
LAB_006dc7f8:
          this_00 = (AIStrategicObjectManager *)
                    dice::bf::ai::AIStrategicObjectManager::getInstance();
          uVar35 = dice::bf::ai::AIStrategicObjectManager::getStrategicObject(this_00,iVar24);
        }
        if ((uVar35 & 0xffffffff) != 0) {
          puVar26 = (undefined8 *)(**(code **)(*(int *)uVar35 + 0xc))(uVar35,param_3);
          dVar46 = 0.0;
          dVar47 = 1.1920928955078125e-07;
          local_f0 = 0.0;
          fStack_134 = (float)*puVar26;
          dVar44 = (double)fStack_134;
          local_ec = 0.0;
          local_138 = (float)((ulonglong)*puVar26 >> 0x20);
          dVar43 = (double)local_138;
          local_e8 = 0.0;
          dVar40 = 1.0;
          for (piVar12 = *(int **)((int)uVar35 + 0x120);
              piVar12 != (int *)(*(int *)((int)uVar35 + 0x120) + *(int *)((int)uVar35 + 0x124) * 4);
              piVar12 = piVar12 + 1) {
            piVar18 = (int *)*piVar12;
            if (*(int *)((int)piVar18 + (int)((param_3 & 0xffffffff) << 2) + 0x70) != 0) {
              pfVar13 = (float *)(**(code **)(*piVar18 + 0xc))(piVar18,param_3);
              fStack_124 = (float)((double)pfVar13[1] - dVar44);
              local_128 = (float)((double)*pfVar13 - dVar43);
              local_130 = CONCAT44(local_128,fStack_124);
              dice::ref2::vec2ToVec3XZ((Vec2 *)&local_130,(Vec3 *)&local_f0);
              dVar41 = (double)(local_e8 * local_e8 + local_f0 * local_f0 + local_ec * local_ec);
              dVar45 = (double)_fabs((double)(float)(dVar41 - dVar40));
              if (dVar47 <= (double)(float)dVar45) {
                dVar45 = (double)_fabs(dVar41);
                if (dVar47 <= (double)(float)dVar45) {
                  dVar45 = (double)_sqrt(dVar41);
                  iVar24 = 0;
                  fVar1 = (float)(dVar40 / (double)(float)dVar45);
                  local_f0 = local_f0 * fVar1;
                  local_ec = local_ec * fVar1;
                  local_e8 = local_e8 * fVar1;
                }
                else {
                  local_f0 = (float)dVar46;
                  iVar24 = -0x4e21;
                  local_ec = (float)dVar46;
                  local_e8 = (float)dVar46;
                }
              }
              else {
                iVar24 = 0;
              }
              if (iVar24 == 0) {
                piVar18 = *(int **)(*(int *)(iVar33 + 4) + 0x20);
                pAVar20 = (AIObjectControlInfo *)(**(code **)(*piVar18 + 0x98))(piVar18,5);
                cVar28 = dice::bf::ai::AIObjectControlInfo::validateCameraDirection
                                   (pAVar20,(Vec3 *)&local_f0);
                if (cVar28 != '\0') {
                  uVar34 = 0;
                }
              }
            }
          }
        }
        if (uVar34 == 0) {
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_108);
          dVar46 = 5.0;
          goto LAB_006dcaa0;
        }
      }
      else {
        iVar24 = local_98 * 4;
        iVar25 = local_a0 * 4;
        dVar45 = 1.1920928955078125e-07;
        dVar44 = 1.0;
        lVar9 = uVar35 - 200;
        dVar43 = dVar46;
        dVar40 = dVar46;
        dVar47 = dVar46;
        for (puVar22 = local_108; puVar22 != local_108 + local_104; puVar22 = puVar22 + 1) {
          uVar4 = *puVar22;
          if (((uVar4 & 0xffff) == 0) ||
             (puVar6 = (uint *)(*dice::bf::ai::informationManager + ((uVar4 & 0xffff) - 1) * 8),
             uVar4 >> 0x10 != (uint)*(ushort *)(puVar6 + 1))) {
            uVar35 = 0;
          }
          else {
            uVar35 = (ulonglong)*puVar6;
          }
          if (uVar35 != 0) {
            piVar12 = (int *)uVar35;
            if (uVar35 == 0xffffffffffffffdc) {
              iVar15 = 0;
            }
            else {
              iVar15 = piVar12[0xc];
            }
            cVar28 = (**(code **)(*(int *)piVar12[8] + 0x6c))();
            if (cVar28 == '\0') {
              iVar23 = (**(code **)(*(int *)piVar12[8] + 0x8c))();
              if (iVar23 == 0) {
                uVar34 = 0xffffffffffffffff;
              }
              else {
                piVar18 = (int *)(**(code **)(*(int *)piVar12[8] + 0x8c))();
                uVar34 = (**(code **)(*piVar18 + 0x58))(piVar18,param_3);
              }
              if (((uVar34 & 0xffff) == 0) ||
                 (puVar6 = (uint *)(*dice::bf::ai::informationManager +
                                   (int)(((uVar34 & 0xffff) - 1 & 0xffffffff) << 3)),
                 (uVar34 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar6 + 1))) {
                uVar34 = 0;
              }
              else {
                uVar34 = (ulonglong)*puVar6;
              }
              if (uVar34 == 0xffffffffffffffdc) {
                piVar18 = (int *)0x0;
              }
              else {
                piVar18 = *(int **)((int)uVar34 + 0x24);
              }
            }
            else if (uVar35 == 0xffffffffffffffdc) {
              piVar18 = (int *)0x0;
            }
            else {
              piVar18 = (int *)piVar12[9];
            }
            if ((iVar15 != 0) && (piVar18 != (int *)0x0)) {
              bVar7 = false;
              pfVar19 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar35);
              local_f8 = pfVar19[1] - pfVar13[1];
              local_fc = *pfVar19 - *pfVar13;
              local_f4 = pfVar19[2] - pfVar13[2];
              dVar42 = (double)(local_f4 * local_f4 + local_fc * local_fc + local_f8 * local_f8);
              local_d8 = local_fc;
              local_d4 = local_f8;
              local_d0 = local_f4;
              dVar41 = (double)_fabs((double)(float)(dVar42 - dVar44));
              if (dVar45 <= (double)(float)dVar41) {
                dVar41 = (double)_fabs(dVar42);
                if (dVar45 <= (double)(float)dVar41) {
                  dVar41 = (double)_sqrt(dVar42);
                  iVar23 = 0;
                  fVar1 = (float)(dVar44 / (double)(float)dVar41);
                  local_fc = local_fc * fVar1;
                  local_f8 = local_f8 * fVar1;
                  local_f4 = local_f4 * fVar1;
                }
                else {
                  local_fc = (float)dVar40;
                  iVar23 = -0x4e21;
                  local_f8 = (float)dVar40;
                  local_f4 = (float)dVar40;
                }
              }
              else {
                iVar23 = 0;
              }
              if (iVar23 == 0) {
                piVar12 = *(int **)(*(int *)(iVar33 + 4) + 0x20);
                pAVar20 = (AIObjectControlInfo *)(**(code **)(*piVar12 + 0x98))(piVar12,5);
                cVar28 = dice::bf::ai::AIObjectControlInfo::validateCameraDirection
                                   (pAVar20,(Vec3 *)&local_fc);
                if (cVar28 != '\0') {
                  bVar7 = true;
                }
              }
              if ((!bVar7) ||
                 (iVar23 = (**(code **)(*piVar18 + 0x40))(piVar18),
                 dVar43 <= (double)*(float *)((int)lVar9 + iVar23 * 4))) {
                iVar23 = (**(code **)(*piVar18 + 0x40))(piVar18);
                if (dVar46 == (double)*(float *)((int)lVar9 + iVar23 * 4)) {
                  if (cVar27 == '\0') {
                    dVar41 = (double)*(float *)(iVar24 + *(int *)(iVar15 + 8));
                  }
                  else {
                    dVar42 = (double)*(float *)(iVar25 + *(int *)(iVar15 + 8));
                    dVar41 = (double)*(float *)(iVar24 + *(int *)(iVar15 + 8));
                    if (dVar41 < dVar42) {
                      dVar41 = dVar42;
                    }
                  }
                  if (dVar47 < dVar41) {
                    dVar47 = dVar41;
                  }
                }
              }
              else if (cVar27 == '\0') {
                dVar47 = (double)*(float *)(iVar24 + *(int *)(iVar15 + 8));
              }
              else {
                dVar41 = (double)*(float *)(iVar25 + *(int *)(iVar15 + 8));
                dVar47 = (double)*(float *)(iVar24 + *(int *)(iVar15 + 8));
                if (dVar47 < dVar41) {
                  dVar47 = dVar41;
                }
              }
            }
          }
        }
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_108);
    }
  }
  else {
    dVar47 = 0.0;
    iVar24 = local_98 * 4;
    dVar44 = 1.1920928955078125e-07;
    dVar45 = 1.0;
    iVar15 = local_a0 * 4;
    lVar29 = uVar35 - 200;
    bVar7 = true;
    dVar46 = dVar47;
    dVar43 = dVar47;
    dVar40 = dVar47;
    for (uVar4 = ((int *)lVar9)[2]; (ulonglong)uVar4 != (lVar9 + 4U & 0xffffffff);
        uVar4 = *(uint *)(uVar4 + 4)) {
      uVar5 = **(uint **)(uVar4 + 8);
      if (((uVar5 & 0xffff) == 0) ||
         (puVar22 = (uint *)(*dice::bf::ai::informationManager + ((uVar5 & 0xffff) - 1) * 8),
         uVar5 >> 0x10 != (uint)*(ushort *)(puVar22 + 1))) {
        uVar35 = 0;
      }
      else {
        uVar35 = (ulonglong)*puVar22;
      }
      if (uVar35 != 0) {
        piVar12 = (int *)uVar35;
        if (uVar35 == 0xffffffffffffffdc) {
          iVar23 = 0;
        }
        else {
          iVar23 = piVar12[0xc];
        }
        cVar28 = (**(code **)(*(int *)piVar12[8] + 0x6c))();
        if (cVar28 == '\0') {
          iVar21 = (**(code **)(*(int *)piVar12[8] + 0x8c))();
          if (iVar21 == 0) {
            uVar38 = 0xffffffffffffffff;
          }
          else {
            piVar18 = (int *)(**(code **)(*(int *)piVar12[8] + 0x8c))();
            uVar38 = (**(code **)(*piVar18 + 0x58))(piVar18,param_3);
          }
          if (((uVar38 & 0xffff) == 0) ||
             (puVar22 = (uint *)(*dice::bf::ai::informationManager +
                                (int)(((uVar38 & 0xffff) - 1 & 0xffffffff) << 3)),
             (uVar38 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar22 + 1))) {
            uVar38 = 0;
          }
          else {
            uVar38 = (ulonglong)*puVar22;
          }
          if (uVar38 == 0xffffffffffffffdc) {
            piVar18 = (int *)0x0;
          }
          else {
            piVar18 = *(int **)((int)uVar38 + 0x24);
          }
        }
        else if (uVar35 == 0xffffffffffffffdc) {
          piVar18 = (int *)0x0;
        }
        else {
          piVar18 = (int *)piVar12[9];
        }
        if ((iVar23 != 0) && (piVar18 != (int *)0x0)) {
          if (iVar25 == 0) {
            bVar7 = false;
            pfVar19 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar35);
            local_11c = pfVar19[1] - pfVar13[1];
            local_120 = *pfVar19 - *pfVar13;
            local_118 = pfVar19[2] - pfVar13[2];
            dVar42 = (double)(local_118 * local_118 + local_120 * local_120 + local_11c * local_11c)
            ;
            local_e4 = local_120;
            local_e0 = local_11c;
            local_dc = local_118;
            dVar41 = (double)_fabs((double)(float)(dVar42 - dVar45));
            if (dVar44 <= (double)(float)dVar41) {
              dVar41 = (double)_fabs(dVar42);
              if (dVar44 <= (double)(float)dVar41) {
                dVar41 = (double)_sqrt(dVar42);
                iVar21 = 0;
                fVar1 = (float)(dVar45 / (double)(float)dVar41);
                local_120 = local_120 * fVar1;
                local_11c = local_11c * fVar1;
                local_118 = local_118 * fVar1;
              }
              else {
                local_120 = (float)dVar43;
                iVar21 = -0x4e21;
                local_11c = (float)dVar43;
                local_118 = (float)dVar43;
              }
            }
            else {
              iVar21 = 0;
            }
            if (iVar21 == 0) {
              piVar12 = *(int **)(*(int *)(iVar33 + 4) + 0x20);
              pAVar20 = (AIObjectControlInfo *)(**(code **)(*piVar12 + 0x98))(piVar12,5);
              cVar28 = dice::bf::ai::AIObjectControlInfo::validateCameraDirection
                                 (pAVar20,(Vec3 *)&local_120);
              if (cVar28 != '\0') {
                uVar34 = 0;
                bVar7 = true;
              }
            }
          }
          if ((!bVar7) ||
             (iVar21 = (**(code **)(*piVar18 + 0x40))(piVar18),
             dVar46 <= (double)*(float *)((int)lVar29 + iVar21 * 4))) {
            iVar21 = (**(code **)(*piVar18 + 0x40))(piVar18);
            if (dVar47 == (double)*(float *)((int)lVar29 + iVar21 * 4)) {
              if (cVar27 == '\0') {
                dVar41 = (double)*(float *)(iVar24 + *(int *)(iVar23 + 8));
              }
              else {
                dVar42 = (double)*(float *)(iVar15 + *(int *)(iVar23 + 8));
                dVar41 = (double)*(float *)(iVar24 + *(int *)(iVar23 + 8));
                if (dVar41 < dVar42) {
                  dVar41 = dVar42;
                }
              }
              if (dVar40 < dVar41) {
                dVar40 = dVar41;
              }
            }
          }
          else {
            local_9c = 1;
            if (cVar27 == '\0') {
              dVar40 = (double)*(float *)(iVar24 + *(int *)(iVar23 + 8));
            }
            else {
              dVar41 = (double)*(float *)(iVar15 + *(int *)(iVar23 + 8));
              dVar40 = (double)*(float *)(iVar24 + *(int *)(iVar23 + 8));
              if (dVar40 < dVar41) {
                dVar40 = dVar41;
              }
            }
          }
        }
      }
    }
    if (uVar34 != 0) {
      dVar46 = 0.0;
      goto LAB_006dcaa0;
    }
    if ((local_9c & 0xff) != 0) {
      dVar46 = (double)(float)(0.0 - dVar40);
      goto LAB_006dcaa0;
    }
  }
  fVar1 = 0.0;
  fVar2 = fVar1;
  if (0 < iVar37) {
    do {
      fVar3 = *(float *)lVar36 * *(float *)lVar36;
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
      if ((0.0 < *param_5) && (fVar1 < fVar3)) {
        fVar1 = fVar3;
      }
      lVar36 = lVar36 + 4;
      param_5 = param_5 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (fVar1 <= 0.0) {
    dVar46 = (double)(fVar2 * 0.5);
  }
  else if (cVar27 == '\0') {
    dVar46 = (double)(fVar1 - *(float *)(param_4 + local_98 * 4));
  }
  else {
    fVar2 = *(float *)(param_4 + local_a0 * 4);
    fVar3 = *(float *)(param_4 + local_98 * 4);
    if (fVar3 < fVar2) {
      fVar3 = fVar2;
    }
    dVar46 = (double)(fVar1 - fVar3);
  }
LAB_006dcaa0:
  FUN_007a450c(dVar46);
  return;
}


