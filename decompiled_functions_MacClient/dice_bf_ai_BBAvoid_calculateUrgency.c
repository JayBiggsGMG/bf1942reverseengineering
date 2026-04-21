/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBAvoid::calculateUrgency
 * Entry: 006baf90
 * Naming: semantic
 */


/* dice::bf::ai::BBAvoid::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBAvoid::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  ulonglong uVar10;
  BBAvoid *this;
  int iVar13;
  char cVar20;
  ulonglong uVar11;
  uint uVar14;
  float *pfVar15;
  undefined8 uVar12;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  undefined1 uVar21;
  Bot *pBVar22;
  longlong lVar23;
  int *piVar24;
  ulonglong uVar25;
  uint *puVar26;
  double extraout_f1;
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
  float local_130;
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
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  
  uVar10 = ZEXT48(&stack0x00000000);
  this = (BBAvoid *)FUN_007a44a8();
  pBVar22 = (Bot *)param_2;
  if ((param_3 & 0xff) == 0) {
    iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = 0;
    cVar20 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
    if (cVar20 == '\0') {
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
      dVar27 = 0.0;
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar27;
    }
    else {
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      dVar27 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
    }
  }
  else {
    local_100 = 0.0;
    local_fc = 0.0;
    local_f8 = 0.0;
    local_f4 = 0.0;
    local_f0 = 0.0;
    local_ec = 0.0;
    local_e8 = 0.0;
    local_e4 = 0.0;
    local_e0 = 0.0;
    dVar27 = extraout_f1;
    (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
    uVar11 = (**(code **)(*(int *)pBVar22 + 0xd0))(param_2);
    if (((uVar11 & 0xffff) == 0) ||
       (puVar26 = (uint *)(*informationManager + (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar26 + 1))) {
      uVar11 = 0;
    }
    else {
      uVar11 = (ulonglong)*puVar26;
    }
    piVar18 = (int *)uVar11;
    cVar20 = (**(code **)(*(int *)piVar18[8] + 0x6c))();
    if (cVar20 == '\0') {
      uVar12 = (**(code **)(*(int *)pBVar22 + 0xd8))(param_2);
      iVar13 = (**(code **)(*(int *)piVar18[8] + 0x8c))();
      if (iVar13 == 0) {
        uVar14 = 0xffffffff;
      }
      else {
        piVar16 = (int *)(**(code **)(*(int *)piVar18[8] + 0x8c))();
        uVar14 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar12);
      }
    }
    else {
      uVar14 = (**(code **)(*(int *)pBVar22 + 0xd0))(param_2);
    }
    (**(code **)(*(int *)piVar18[8] + 0x3c))();
    dVar33 = 0.0;
    if (uVar11 == 0xffffffffffffffdc) {
      piVar16 = (int *)0x0;
      piVar24 = (int *)0x0;
    }
    else {
      piVar16 = (int *)piVar18[0xb];
      piVar24 = (int *)piVar18[9];
    }
    dVar34 = dVar33;
    (**(code **)(*piVar24 + 0x2c))(uVar10 - 0xd0,piVar24);
    pfVar15 = (float *)(**(code **)(*piVar18 + 0x28))(uVar11);
    dVar31 = (double)(pfVar15[10] * local_c8 + pfVar15[2] * local_d0 + pfVar15[6] * local_cc);
    dVar35 = (double)(pfVar15[9] * local_c8 + pfVar15[1] * local_d0 + pfVar15[5] * local_cc);
    dVar37 = (double)(pfVar15[8] * local_c8 + *pfVar15 * local_d0 + pfVar15[4] * local_cc);
    pfVar15 = (float *)(**(code **)(*piVar18 + 0x1c))(uVar11);
    fVar1 = pfVar15[2];
    fVar2 = pfVar15[1];
    fVar3 = *pfVar15;
    dVar28 = (double)(**(code **)(*piVar24 + 0x30))(piVar24);
    pfVar15 = (float *)(**(code **)(*piVar16 + 0x14))(piVar16);
    fVar4 = pfVar15[1];
    fVar5 = *pfVar15;
    fVar6 = pfVar15[2];
    dVar29 = (double)_sqrt((double)(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4));
    dVar29 = (double)(float)dVar29;
    iVar13 = (**(code **)(**(int **)(piVar16[1] + 0x20) + 0x98))(*(int **)(piVar16[1] + 0x20),2);
    dVar36 = (double)*(float *)(*(int *)(iVar13 + 0x14) + 0x2c);
    if (*(int *)(this + 0x34) != 0) {
      *(undefined4 *)(this + 0x34) = 0;
    }
    piVar16 = IAIEnvironment::instance;
    dVar29 = (double)(float)(dVar28 + (double)(float)(dVar36 * dVar29));
    uVar12 = (**(code **)(*(int *)pBVar22 + 0xd8))(param_2);
    piVar16 = (int *)(**(code **)(*piVar16 + 0xdc))(piVar16,uVar12,1);
    (**(code **)(*piVar16 + 0x14))(dVar29,piVar16,uVar10 - 0x128);
    piVar16 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))(IAIEnvironment::instance,0,0);
    lVar23 = uVar10 - 300;
    (**(code **)(*piVar16 + 0x14))(dVar29,piVar16,uVar10 - 0x120);
    uVar7 = piVar18[1];
    uVar11 = (**(code **)(*(int *)pBVar22 + 0x198))(param_2);
    if (((uVar11 & 0xffff) == 0) ||
       (piVar18 = (int *)(*informationManager + (int)(((uVar11 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar11 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar18 + 1))) {
      iVar13 = 0;
    }
    else {
      iVar13 = *piVar18;
    }
    if ((iVar13 != 0) &&
       (cVar20 = (**(code **)(**(int **)(iVar13 + 0x20) + 0x6c))(), cVar20 == '\0')) {
      uVar12 = (**(code **)(*(int *)pBVar22 + 0xd8))(param_2);
      iVar17 = (**(code **)(**(int **)(iVar13 + 0x20) + 0x8c))();
      if (iVar17 == 0) {
        uVar11 = 0xffffffffffffffff;
      }
      else {
        piVar18 = (int *)(**(code **)(**(int **)(iVar13 + 0x20) + 0x8c))();
        uVar11 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar12);
      }
    }
    dVar35 = (double)(float)((double)fVar2 + dVar35);
    dVar31 = (double)(float)((double)fVar1 + dVar31);
    dVar39 = (double)fVar4;
    dVar40 = (double)fVar6;
    dVar29 = 0.0;
    for (puVar26 = *(uint **)(this + 0x30);
        puVar26 != (uint *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4);
        puVar26 = puVar26 + 1) {
      uVar19 = *puVar26;
      if (((uVar19 & 0xffff) == 0) ||
         (puVar9 = (uint *)(*informationManager + ((uVar19 & 0xffff) - 1) * 8),
         uVar19 >> 0x10 != (uint)*(ushort *)(puVar9 + 1))) {
        uVar25 = 0;
      }
      else {
        uVar25 = (ulonglong)*puVar9;
      }
      dVar32 = dVar29;
      if (uVar25 != 0) {
        piVar18 = (int *)uVar25;
        cVar20 = (**(code **)(*(int *)piVar18[8] + 0xb8))();
        if (cVar20 != '\0') {
          uVar12 = (**(code **)(*(int *)pBVar22 + 0xd8))(param_2);
          piVar16 = (int *)(**(code **)(*(int *)piVar18[8] + 0xbc))();
          if (piVar16 == (int *)0x0) {
            iVar13 = -1;
          }
          else {
            iVar13 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar12);
          }
          iVar17 = (**(code **)(*(int *)pBVar22 + 0xd0))(param_2);
          dVar32 = dVar29;
          if (iVar13 == iVar17) goto LAB_006bb9e8;
        }
        cVar20 = (**(code **)(*(int *)piVar18[8] + 0x6c))();
        if (cVar20 == '\0') {
          uVar12 = (**(code **)(*(int *)pBVar22 + 0xd8))(param_2);
          iVar13 = (**(code **)(*(int *)piVar18[8] + 0x8c))();
          if (iVar13 == 0) {
            uVar19 = 0xffffffff;
          }
          else {
            piVar16 = (int *)(**(code **)(*(int *)piVar18[8] + 0x8c))();
            uVar19 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar12);
          }
        }
        else {
          uVar19 = *puVar26;
        }
        if (uVar25 == 0xffffffffffffffdc) {
          piVar16 = (int *)0x0;
        }
        else {
          piVar16 = (int *)piVar18[9];
        }
        dVar32 = dVar29;
        if ((((piVar16 != (int *)0x0) && (uVar14 != uVar19)) &&
            ((uVar11 & 0xffffffff) != (ulonglong)*puVar26)) &&
           (((uVar7 >> 0x16 & 1) == 0 || (((uint)piVar18[1] >> 0x16 & 1) == 0)))) {
          (**(code **)(*piVar16 + 0x2c))(uVar10 - 0xc4,piVar16);
          pfVar15 = (float *)(**(code **)(*piVar18 + 0x28))(uVar25);
          dVar38 = (double)(pfVar15[10] * local_bc + pfVar15[2] * local_c4 + pfVar15[6] * local_c0);
          dVar41 = (double)(pfVar15[9] * local_bc + pfVar15[1] * local_c4 + pfVar15[5] * local_c0);
          dVar32 = (double)(pfVar15[8] * local_bc + *pfVar15 * local_c4 + pfVar15[4] * local_c0);
          pfVar15 = (float *)(**(code **)(*piVar18 + 0x1c))(uVar25);
          local_dc = (float)((double)*pfVar15 + dVar32);
          local_d4 = (float)((double)pfVar15[2] + dVar38);
          local_d8 = (float)((double)pfVar15[1] + dVar41);
          local_100 = local_dc - (float)((double)fVar3 + dVar37);
          local_fc = (float)((double)local_d8 - dVar35);
          local_f8 = (float)((double)local_d4 - dVar31);
          local_b8 = local_dc;
          local_b4 = local_d8;
          local_b0 = local_d4;
          if ((piVar18[4] & 4U) == 0) {
            local_f4 = (float)dVar29;
            local_f0 = (float)dVar29;
            local_ec = (float)dVar29;
            dVar32 = dVar29;
          }
          else {
            if (uVar25 == 0xffffffffffffffdc) {
              piVar24 = (int *)0x0;
            }
            else {
              piVar24 = (int *)piVar18[0xb];
            }
            pfVar15 = (float *)(**(code **)(*piVar24 + 0x14))();
            local_f4 = *pfVar15;
            local_f0 = pfVar15[1];
            local_ec = pfVar15[2];
            dVar32 = dVar29;
            dVar29 = (double)_sqrt((double)(local_ec * local_ec +
                                           local_f4 * local_f4 + local_f0 * local_f0));
            dVar29 = (double)(float)dVar29;
          }
          local_f0 = (float)((double)local_f0 - dVar39);
          local_ec = (float)((double)local_ec - dVar40);
          local_f4 = local_f4 - fVar5;
          _sqrt((double)(local_f8 * local_f8 + local_100 * local_100 + local_fc * local_fc));
          dVar38 = (double)(**(code **)(*piVar16 + 0x30))(piVar16);
          dVar38 = (double)collisionPredicted(this,(Vec3 *)&local_100,(int)&local_f4,(float)dVar36,
                                              (float)(dVar28 + dVar38),
                                              (Vec3 *)((uVar7 >> 4 & 1) + 2),(float *)lVar23);
          if (dVar32 < dVar38) {
            if ((dVar32 == (double)local_130) ||
               (dVar41 = (double)(**(code **)(*IAIPathfindingSetup::instance + 0x8c))(),
               dVar29 < dVar41)) {
              addSlowMovingPathfindingObstacle(this,pBVar22,*puVar26);
            }
            dVar41 = (double)(**(code **)(*IAIPathfindingSetup::instance + 0x8c))();
            if (dVar41 <= dVar29) {
              dVar29 = (double)_sqrt((double)(local_ec * local_ec +
                                             local_f4 * local_f4 + local_f0 * local_f0));
              dVar41 = (double)(float)dVar29;
              dVar29 = (double)_sqrt((double)(local_f8 * local_f8 +
                                             local_100 * local_100 + local_fc * local_fc));
              dVar29 = (double)(float)dVar29;
              if (uVar25 == 0xffffffffffffffdc) {
                piVar18 = (int *)0x0;
              }
              else {
                piVar18 = (int *)piVar18[9];
              }
              dVar30 = (double)(**(code **)(*piVar18 + 0x48))();
              dVar29 = (double)(float)(dVar38 * (double)(float)((double)(float)(dVar30 * dVar41) /
                                                               dVar29));
              dVar33 = (double)(float)(dVar33 + dVar29);
              if (dVar34 < dVar29) {
                uVar19 = *puVar26;
                iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
                *(uint *)(*(int *)(this + 8) + iVar13 * 4) = uVar19;
                lVar23 = uVar10 - 0xf4;
                (**(code **)(**(int **)(this + 0xc) + 0x18))
                          ((double)local_130,*(int **)(this + 0xc),param_2,uVar10 - 0xe8,*puVar26);
                dVar34 = dVar29;
              }
            }
          }
        }
      }
LAB_006bb9e8:
      dVar29 = dVar32;
    }
    if (dVar33 == 0.0) {
      uVar21 = (**(code **)(**(int **)(this + 0xc) + 4))(*(int **)(this + 0xc),param_2);
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      *(undefined1 *)(*(int *)(this + 0x24) + iVar13) = uVar21;
      (**(code **)(**(int **)(this + 0xc) + 8))(*(int **)(this + 0xc),param_2);
      dVar27 = 0.0;
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar27;
    }
    else {
      cVar20 = (**(code **)(*(int *)pBVar22 + 0x74))(param_2,this[4]);
      if ((cVar20 != '\0') &&
         (cVar20 = (**(code **)(*(int *)pBVar22 + 0x70))(param_2), cVar20 != '\0')) {
        iVar13 = (**(code **)(*(int *)pBVar22 + 0xe4))(param_2);
        dVar33 = (double)(float)(dVar33 * (double)*(float *)(iVar13 + 8));
      }
      dVar27 = (double)(float)(dVar27 * dVar33);
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      *(float *)(*(int *)(this + 0x1c) + iVar13 * 4) = (float)dVar27;
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      uVar8 = *(undefined4 *)(*(int *)(this + 8) + iVar13 * 4);
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      *(char *)(*(int *)(this + 0x24) + iVar13) =
           (char)((ulonglong)(LZCOUNT(uVar8) << 0x20) >> 0x25);
      iVar13 = (**(code **)(*(int *)pBVar22 + 0xe0))(param_2);
      dVar27 = (double)*(float *)(*(int *)(this + 0x1c) + iVar13 * 4);
    }
  }
  FUN_007a44f4(dVar27);
  return;
}


