/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover3d::calculateUrgency
 * Entry: 006d61c8
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover3d::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBTakeCover3d::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  uint uVar1;
  int *piVar2;
  AIRadio *pAVar3;
  int iVar6;
  int iVar7;
  char cVar16;
  int *piVar8;
  ulonglong uVar4;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined8 uVar5;
  int iVar12;
  float *pfVar13;
  uint *puVar14;
  int iVar15;
  Bot *pBVar17;
  int *piVar18;
  uint uVar19;
  double extraout_f1;
  double dVar20;
  double dVar21;
  double dVar22;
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
  
  iVar6 = FUN_007a44ac();
  pBVar17 = (Bot *)param_2;
  if ((param_3 & 0xff) == 0) {
    iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(iVar6 + 0x24) + iVar7) = 0;
    cVar16 = (**(code **)(**(int **)(iVar6 + 0xc) + 4))(*(int **)(iVar6 + 0xc),param_2);
    if (cVar16 == '\0') {
      dVar22 = 0.0;
      iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar6 + 0x1c) + iVar7 * 4) = (float)dVar22;
    }
    else {
      iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
      dVar22 = (double)*(float *)(*(int *)(iVar6 + 0x1c) + iVar7 * 4);
    }
  }
  else {
    dVar23 = extraout_f1;
    piVar8 = (int *)(**(code **)(*(int *)pBVar17 + 0x88))(param_2);
    iVar7 = (**(code **)(*(int *)pBVar17 + 0xd8))(param_2);
    uVar4 = (**(code **)(*(int *)pBVar17 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar14 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar14 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar14;
    }
    piVar18 = (int *)uVar4;
    iVar9 = (**(code **)(*piVar18 + 0x28))(uVar4);
    dVar27 = (double)*(float *)(iVar9 + 0x28);
    dVar26 = (double)*(float *)(iVar9 + 0x24);
    dVar25 = (double)*(float *)(iVar9 + 0x20);
    pfVar10 = (float *)(**(code **)(*piVar18 + 0x1c))(uVar4);
    piVar11 = (int *)(**(code **)(*IAIEnvironment::instance + 8))(IAIEnvironment::instance,param_2);
    pAVar3 = AIRadio::m_instance;
    uVar5 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
    dVar22 = (double)AIRadio::getMessageStrength(pAVar3,0x34,uVar5);
    dVar22 = (double)(float)(dVar22 + 1.0);
    if ((*piVar8 != 0) || (*piVar11 != 0)) {
      dVar24 = 0.0;
      uVar19 = 0;
      (**(code **)(*piVar18 + 0x1c))(uVar4);
      if (uVar4 == 0xffffffffffffffdc) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)piVar18[9];
      }
      iVar9 = (**(code **)(*piVar18 + 0x40))();
      dVar28 = 1.0;
      iVar9 = iVar9 * 4;
      for (piVar18 = (int *)piVar11[2]; piVar18 != piVar11 + 1; piVar18 = (int *)piVar18[1]) {
        iVar12 = piVar18[2];
        dVar32 = (double)(**(code **)(*IAITimer::instance + 8))();
        dVar24 = (double)(float)(dVar24 + (double)(*(float *)(iVar9 + *(int *)(iVar12 + 4)) /
                                                  (float)((double)*(float *)(iVar12 + 0x24) *
                                                          (double)(float)(dVar32 - (double)*(float *
                                                  )(iVar12 + 0x20)) + dVar28)));
      }
      dVar32 = 1.1920928955078125e-07;
      dVar28 = 1.0;
      for (piVar11 = (int *)piVar8[2]; piVar11 != piVar8 + 1; piVar11 = (int *)piVar11[1]) {
        uVar1 = *(uint *)piVar11[2];
        if (((uVar1 & 0xffff) == 0) ||
           (puVar14 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
           uVar1 >> 0x10 != (uint)*(ushort *)(puVar14 + 1))) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)*puVar14;
        }
        if (uVar4 != 0) {
          piVar18 = (int *)uVar4;
          iVar12 = (**(code **)(*piVar18 + 0x30))(uVar4);
          if (((iVar7 != iVar12) && ((piVar18[1] & 8U) != 0)) && ((piVar18[1] & 0x10U) != 0)) {
            pfVar13 = (float *)(**(code **)(*piVar18 + 0x1c))(uVar4);
            dVar30 = (double)(pfVar13[1] - pfVar10[1]);
            dVar29 = (double)(*pfVar13 - *pfVar10);
            dVar31 = (double)(pfVar13[2] - pfVar10[2]);
            dVar21 = (double)(float)(dVar31 * dVar31 +
                                    (double)(float)(dVar29 * dVar29 +
                                                   (double)(float)(dVar30 * dVar30)));
            dVar20 = (double)_fabs((double)(float)(dVar21 - dVar28));
            if (dVar32 <= (double)(float)dVar20) {
              dVar20 = (double)_fabs(dVar21);
              if (dVar32 <= (double)(float)dVar20) {
                dVar20 = (double)_sqrt(dVar21);
                dVar20 = (double)(float)(dVar28 / (double)(float)dVar20);
                dVar29 = (double)(float)(dVar29 * dVar20);
                dVar30 = (double)(float)(dVar30 * dVar20);
                dVar31 = (double)(float)(dVar31 * dVar20);
              }
              else {
                dVar29 = 0.0;
                dVar30 = dVar29;
                dVar31 = dVar29;
              }
            }
            dVar30 = (double)(float)(dVar28 + (double)(float)(dVar27 * dVar31 +
                                                             (double)(float)(dVar25 * dVar29 +
                                                                            (double)(float)(dVar26 *
                                                                                           dVar30)))
                                    );
            cVar16 = (**(code **)(*(int *)pBVar17 + 0x74))(param_2,*(undefined1 *)(iVar6 + 4));
            if (((cVar16 != '\0') &&
                (cVar16 = (**(code **)(*(int *)pBVar17 + 0x70))(param_2), cVar16 != '\0')) &&
               (puVar14 = (uint *)(**(code **)(*(int *)pBVar17 + 0x50))
                                            (param_2,*(undefined1 *)(iVar6 + 4)), uVar19 < *puVar14)
               ) {
              piVar2 = (int *)piVar11[2];
              iVar15 = (**(code **)(*(int *)pBVar17 + 0x50))(param_2,*(undefined1 *)(iVar6 + 4));
              iVar12 = (**(code **)(*(int *)pBVar17 + 0x50))(param_2,*(undefined1 *)(iVar6 + 4));
              for (iVar12 = *(int *)(iVar12 + 8);
                  (iVar12 != iVar15 + 4 && (*piVar2 != *(int *)(iVar12 + 8)));
                  iVar12 = *(int *)(iVar12 + 4)) {
              }
              iVar15 = (**(code **)(*(int *)pBVar17 + 0x50))(param_2,*(undefined1 *)(iVar6 + 4));
              if (iVar15 + 4 != iVar12) {
                uVar19 = uVar19 + 1;
                iVar12 = (**(code **)(*(int *)pBVar17 + 0xe4))(param_2);
                if (uVar4 == 0xffffffffffffffdc) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = piVar18[0xc];
                }
                dVar24 = (double)(float)((double)(float)(dVar30 * (double)*(float *)(iVar12 + 8)) *
                                         (double)*(float *)(iVar9 + *(int *)(iVar15 + 8)) + dVar24);
                goto LAB_006d66f8;
              }
            }
            if (uVar4 == 0xffffffffffffffdc) {
              iVar12 = 0;
            }
            else {
              iVar12 = piVar18[0xc];
            }
            dVar24 = (double)(float)(dVar30 * (double)*(float *)(iVar9 + *(int *)(iVar12 + 8)) +
                                    dVar24);
          }
        }
LAB_006d66f8:
      }
      if (dVar24 <= 0.0) {
        (**(code **)(**(int **)(iVar6 + 0xc) + 8))(*(int **)(iVar6 + 0xc),param_2);
        cVar16 = (**(code **)(**(int **)(iVar6 + 0xc) + 4))(*(int **)(iVar6 + 0xc),param_2);
        if (cVar16 == '\0') {
          iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
          *(undefined1 *)(*(int *)(iVar6 + 0x24) + iVar7) = 0;
        }
        else {
          iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
          *(undefined1 *)(*(int *)(iVar6 + 0x24) + iVar7) = 1;
        }
        dVar22 = 0.0;
        iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar6 + 0x1c) + iVar7 * 4) = (float)dVar22;
      }
      else {
        cVar16 = (**(code **)(*(int *)pBVar17 + 0x74))(param_2,*(undefined1 *)(iVar6 + 4));
        if (((cVar16 != '\0') &&
            (cVar16 = (**(code **)(*(int *)pBVar17 + 0x70))(param_2), cVar16 != '\0')) &&
           (piVar8 = (int *)(**(code **)(*(int *)pBVar17 + 0x50))
                                      (param_2,*(undefined1 *)(iVar6 + 4)), *piVar8 == 0)) {
          iVar7 = (**(code **)(*(int *)pBVar17 + 0xe4))(param_2);
          dVar24 = (double)(float)(dVar24 * (double)*(float *)(iVar7 + 8));
        }
        dVar23 = (double)(float)(dVar22 * (double)(float)(dVar24 * dVar23));
        iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar6 + 0x1c) + iVar7 * 4) = (float)dVar23;
        iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(iVar6 + 0x24) + iVar7) = 0;
        BBPTakeCover3d::init(*(BBPTakeCover3d **)(iVar6 + 0xc),pBVar17);
        iVar7 = (**(code **)(*(int *)pBVar17 + 0xe0))(param_2);
        dVar22 = (double)*(float *)(*(int *)(iVar6 + 0x1c) + iVar7 * 4);
      }
    }
  }
  FUN_007a44f8(dVar22);
  return;
}


