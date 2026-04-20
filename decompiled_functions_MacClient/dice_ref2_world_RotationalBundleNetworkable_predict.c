/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::predict
 * Entry: 00075ff8
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::predict(float) */

void dice::ref2::world::RotationalBundleNetworkable::predict(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint unaff_r23;
  uint uVar16;
  uint unaff_r24;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  double extraout_f1;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float local_94 [10];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  
  iVar10 = FUN_007a44cc((double)param_1);
  iVar9 = *(int *)(iVar10 + 0x28);
  if (*(char *)(iVar10 + 0x1d) == '\0') {
    dVar28 = extraout_f1;
    iVar11 = (**(code **)(**(int **)(iVar10 + 8) + 0x20))();
    if (iVar11 == 1) {
      uVar16 = *(uint *)(iVar10 + 0x24);
      local_58 = 0x43300000;
      uStack_54 = *(undefined4 *)(io::networkManager + 0x44);
      fVar2 = 0.0;
      fVar1 = (float)(dVar28 - (double)(float)((double)CONCAT44(0x43300000,
                                                                *(undefined4 *)
                                                                 (io::networkManager + 0x44)) -
                                              4503599627370496.0));
      if (1 < uVar16) {
        fVar2 = *(float *)(*(int *)(iVar10 + 0x50) + iVar9 * 0x2c) -
                *(float *)(*(int *)(iVar10 + 0x50) +
                          ((uVar16 + *(int *)(iVar10 + 0x2c)) - 1 & 0xf) * 0x2c);
      }
      iVar9 = iVar9 * 0x2c;
      iVar11 = *(int *)(iVar10 + 0x50);
      iVar15 = iVar11 + iVar9;
      if (fVar1 <= *(float *)(iVar11 + iVar9)) {
        uVar12 = (ulonglong)*(uint *)(iVar10 + 0x24);
        if (uVar12 < 2) {
          bVar7 = false;
          uVar16 = unaff_r23;
        }
        else {
          uVar16 = *(uint *)(iVar10 + 0x2c);
          if (*(float *)(*(int *)(iVar10 + 0x50) + uVar16 * 0x2c) <= fVar1) {
            lVar8 = uVar12 - 1;
            iVar23 = 1;
            unaff_r24 = uVar16;
            if (1 < uVar12) {
              do {
                unaff_r24 = *(int *)(iVar10 + 0x2c) + iVar23 & 0xf;
                if (fVar1 <= *(float *)(iVar11 + unaff_r24 * 0x2c)) {
                  bVar7 = true;
                  goto LAB_0007636c;
                }
                iVar23 = iVar23 + 1;
                lVar8 = lVar8 + -1;
                uVar16 = unaff_r24;
              } while (lVar8 != 0);
            }
            bVar7 = false;
            uVar16 = unaff_r24;
          }
          else {
            bVar7 = false;
            uVar16 = unaff_r23;
          }
        }
LAB_0007636c:
        if (bVar7) {
          iVar23 = uVar16 * 0x2c;
          iVar13 = unaff_r24 * 0x2c;
          iVar14 = iVar11 + iVar23;
          fVar2 = *(float *)(iVar11 + iVar13) - *(float *)(iVar11 + iVar23);
          if ((0.0 < fVar2) && (fVar2 < 500.0)) {
            dVar28 = 1.0;
            if (1.0 < fVar2) {
              dVar28 = (double)((fVar1 - *(float *)(iVar11 + iVar23)) / fVar2);
            }
            iVar9 = *(int *)(iVar10 + 0x50) + iVar13;
            pfVar17 = local_94 + 6;
            pfVar18 = local_94;
            pfVar19 = local_94 + 3;
            local_94[0] = *(float *)(iVar14 + 4);
            dVar26 = 0.0;
            local_94[3] = *(float *)(iVar9 + 4);
            local_94[1] = *(float *)(iVar14 + 8);
            iVar11 = 0;
            local_94[2] = *(float *)(iVar14 + 0xc);
            local_64 = *(float *)(iVar9 + 4) - *(float *)(iVar14 + 4);
            local_94[4] = *(float *)(iVar9 + 8);
            local_94[5] = *(float *)(iVar9 + 0xc);
            local_60 = *(float *)(iVar9 + 8) - *(float *)(iVar14 + 8);
            local_5c = *(float *)(iVar9 + 0xc) - *(float *)(iVar14 + 0xc);
            dVar25 = 360.0;
            dVar27 = 180.0;
            local_94[6] = local_64;
            local_94[7] = local_60;
            local_94[8] = local_5c;
            pfVar22 = pfVar19;
            pfVar21 = pfVar18;
            pfVar20 = pfVar17;
            do {
              dVar24 = (double)_fabs((double)*pfVar20);
              if (dVar27 < (double)(float)dVar24) {
                if ((double)*pfVar21 < dVar26) {
                  *pfVar21 = (float)((double)*pfVar21 + dVar25);
                }
                if ((double)*pfVar22 < dVar26) {
                  *pfVar22 = (float)((double)*pfVar22 + dVar25);
                }
              }
              iVar11 = iVar11 + 1;
              pfVar20 = pfVar20 + 1;
              pfVar21 = pfVar21 + 1;
              pfVar22 = pfVar22 + 1;
            } while (iVar11 < 3);
            iVar11 = *(int *)(iVar10 + 0x50) + iVar23;
            fVar1 = *(float *)(iVar11 + 8);
            iVar15 = 0;
            fVar2 = *(float *)(iVar11 + 0xc);
            iVar9 = *(int *)(iVar10 + 0x3c);
            *(float *)(iVar9 + 0x118) =
                 *(float *)(iVar11 + 4) + (float)((double)(local_94[3] - local_94[0]) * dVar28);
            dVar27 = 360.0;
            *(float *)(iVar9 + 0x11c) =
                 fVar1 + (float)((double)(local_94[4] - local_94[1]) * dVar28);
            dVar25 = 180.0;
            dVar26 = 0.0;
            *(float *)(iVar9 + 0x120) =
                 fVar2 + (float)((double)(local_94[5] - local_94[2]) * dVar28);
            iVar9 = *(int *)(iVar10 + 0x50) + iVar23;
            iVar13 = *(int *)(iVar10 + 0x50) + iVar13;
            local_94[0] = *(float *)(iVar9 + 0x10);
            local_94[3] = *(float *)(iVar13 + 0x10);
            local_94[1] = *(float *)(iVar9 + 0x14);
            local_94[2] = *(float *)(iVar9 + 0x18);
            local_94[4] = *(float *)(iVar13 + 0x14);
            local_94[5] = *(float *)(iVar13 + 0x18);
            local_94[6] = *(float *)(iVar13 + 0x10) - *(float *)(iVar9 + 0x10);
            local_94[7] = *(float *)(iVar13 + 0x14) - *(float *)(iVar9 + 0x14);
            local_94[8] = *(float *)(iVar13 + 0x18) - *(float *)(iVar9 + 0x18);
            do {
              dVar24 = (double)_fabs((double)*pfVar17);
              if (dVar25 < (double)(float)dVar24) {
                if ((double)*pfVar18 < dVar26) {
                  *pfVar18 = (float)((double)*pfVar18 + dVar27);
                }
                if ((double)*pfVar19 < dVar26) {
                  *pfVar19 = (float)((double)*pfVar19 + dVar27);
                }
              }
              iVar15 = iVar15 + 1;
              pfVar17 = pfVar17 + 1;
              pfVar18 = pfVar18 + 1;
              pfVar19 = pfVar19 + 1;
            } while (iVar15 < 3);
            iVar23 = *(int *)(iVar10 + 0x50) + iVar23;
            fVar1 = *(float *)(iVar23 + 0x14);
            fVar2 = *(float *)(iVar23 + 0x18);
            iVar9 = *(int *)(iVar10 + 0x3c);
            *(float *)(iVar9 + 0x10c) =
                 *(float *)(iVar23 + 0x10) + (float)((double)(local_94[3] - local_94[0]) * dVar28);
            *(float *)(iVar9 + 0x110) =
                 fVar1 + (float)((double)(local_94[4] - local_94[1]) * dVar28);
            *(float *)(iVar9 + 0x114) =
                 fVar2 + (float)((double)(local_94[5] - local_94[2]) * dVar28);
            RotationalBundle::setState(*(RotationalBundle **)(iVar10 + 0x3c));
            goto LAB_000766c4;
          }
        }
      }
      else {
        uStack_54 = *(undefined4 *)(io::networkManager + 0x48);
        fVar1 = fVar1 - *(float *)(iVar11 + iVar9);
        if (fVar1 <= (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0)) {
          if (fVar2 == 0.0) {
            fVar2 = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503599627370496.0);
          }
          local_58 = 0x43300000;
          fVar1 = fVar1 / fVar2;
          if (uVar16 < 2) {
            iVar11 = iVar11 + iVar9;
            iVar9 = *(int *)(iVar10 + 0x3c);
            fVar2 = *(float *)(iVar11 + 8);
            fVar3 = *(float *)(iVar11 + 0xc);
            fVar4 = *(float *)(iVar11 + 0x14);
            fVar5 = *(float *)(iVar11 + 0x18);
            *(float *)(iVar9 + 0x10c) = *(float *)(iVar11 + 0x10) + *(float *)(iVar11 + 4) * fVar1;
            *(float *)(iVar9 + 0x110) = fVar4 + fVar2 * fVar1;
            *(float *)(iVar9 + 0x114) = fVar5 + fVar3 * fVar1;
          }
          else {
            iVar23 = iVar11 + iVar9;
            fVar2 = *(float *)(iVar23 + 8);
            fVar3 = *(float *)(iVar23 + 0xc);
            iVar15 = *(int *)(iVar10 + 0x3c);
            iVar13 = ((uVar16 + *(int *)(iVar10 + 0x2c)) - 1 & 0xf) * 0x2c;
            iVar11 = iVar11 + iVar13;
            local_94[9] = *(float *)(iVar23 + 4) - *(float *)(iVar11 + 4);
            local_6c = fVar2 - *(float *)(iVar11 + 8);
            local_68 = fVar3 - *(float *)(iVar11 + 0xc);
            *(float *)(iVar15 + 0x118) = *(float *)(iVar23 + 4) + local_94[9] * fVar1;
            *(float *)(iVar15 + 0x11c) = fVar2 + local_6c * fVar1;
            *(float *)(iVar15 + 0x120) = fVar3 + local_68 * fVar1;
            iVar11 = *(int *)(iVar10 + 0x3c);
            iVar13 = *(int *)(iVar10 + 0x50) + iVar13;
            iVar9 = *(int *)(iVar10 + 0x50) + iVar9;
            fVar2 = *(float *)(iVar9 + 0x14);
            fVar3 = *(float *)(iVar13 + 0x14);
            fVar4 = *(float *)(iVar9 + 0x18);
            fVar5 = *(float *)(iVar13 + 0x18);
            *(float *)(iVar11 + 0x10c) =
                 *(float *)(iVar9 + 0x10) +
                 (*(float *)(iVar9 + 0x10) - *(float *)(iVar13 + 0x10)) * fVar1;
            *(float *)(iVar11 + 0x110) = fVar2 + (fVar2 - fVar3) * fVar1;
            *(float *)(iVar11 + 0x114) = fVar4 + (fVar4 - fVar5) * fVar1;
          }
          RotationalBundle::setState(*(RotationalBundle **)(iVar10 + 0x3c));
          goto LAB_000766c4;
        }
      }
      local_58 = 0x43300000;
      iVar11 = *(int *)(iVar10 + 0x3c);
      uVar6 = *(undefined4 *)(iVar15 + 8);
      *(undefined4 *)(iVar11 + 0x118) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(iVar11 + 0x11c) = uVar6;
      *(undefined4 *)(iVar11 + 0x120) = *(undefined4 *)(iVar15 + 0xc);
      iVar11 = *(int *)(iVar10 + 0x3c);
      iVar9 = *(int *)(iVar10 + 0x50) + iVar9;
      uVar6 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar11 + 0x10c) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar11 + 0x110) = uVar6;
      *(undefined4 *)(iVar11 + 0x114) = *(undefined4 *)(iVar9 + 0x18);
      RotationalBundle::setState(*(RotationalBundle **)(iVar10 + 0x3c));
    }
    else if ((iVar11 < 1) && (-1 < iVar11)) {
      iVar11 = *(int *)(iVar10 + 0x3c);
      iVar15 = *(int *)(iVar10 + 0x50) + iVar9 * 0x2c;
      uVar6 = *(undefined4 *)(iVar15 + 8);
      *(undefined4 *)(iVar11 + 0x118) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(iVar11 + 0x11c) = uVar6;
      *(undefined4 *)(iVar11 + 0x120) = *(undefined4 *)(iVar15 + 0xc);
      iVar11 = *(int *)(iVar10 + 0x3c);
      iVar9 = *(int *)(iVar10 + 0x50) + iVar9 * 0x2c;
      uVar6 = *(undefined4 *)(iVar9 + 0x14);
      *(undefined4 *)(iVar11 + 0x10c) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar11 + 0x110) = uVar6;
      *(undefined4 *)(iVar11 + 0x114) = *(undefined4 *)(iVar9 + 0x18);
      RotationalBundle::setState(*(RotationalBundle **)(iVar10 + 0x3c));
    }
  }
LAB_000766c4:
  FUN_007a4518();
  return;
}


