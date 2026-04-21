/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getHeightAndNormal
 * Entry: 002e7d3c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getHeightAndNormal(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::PatchTerrain::getHeightAndNormal(float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Vec3 *pVVar5;
  uint uVar6;
  float *in_r6;
  ulonglong uVar7;
  ulonglong uVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar9 = (double)param_2;
  pVVar5 = (Vec3 *)FUN_007a44c0((double)param_1,param_3);
  dVar10 = extraout_f1 * (double)*(float *)(pVVar5 + 0xcc);
  dVar12 = dVar9 * (double)*(float *)(pVVar5 + 0xcc);
  uVar6 = (uint)dVar10;
  uVar1 = (uint)dVar12;
  uVar7 = (ulonglong)uVar6;
  uVar8 = (ulonglong)uVar1;
  dVar15 = (double)((float)dVar10 -
                   (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0));
  dVar10 = (double)((float)dVar12 -
                   (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0));
  if (((uVar6 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar6 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (dVar10 < dVar15) {
        dVar12 = extraout_f1;
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
        dVar14 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                4503601774854144.0);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        dVar10 = (double)(float)(dVar10 * (double)(float)((double)(float)((double)CONCAT44(
                                                  0x43300000,uVar6 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar14));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        dVar16 = (double)(float)((double)(float)(1.0 - dVar15) *
                                 (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                  uVar6 ^ 0x80000000
                                                                                 ) -
                                                                4503601774854144.0) - dVar14) +
                                dVar10);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        dVar13 = (double)*(float *)(pVVar5 + 200);
        dVar11 = -dVar13;
        dVar15 = (double)(*(float *)(pVVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar14));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        dVar10 = (double)(*(float *)(pVVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar14));
        if (pVVar5[0xfc] == '\0') {
          fVar4 = -(float)(dVar11 * dVar13 - 0.0);
          fVar2 = (float)(dVar15 * dVar13 - (double)(float)(dVar10 * 0.0));
          fVar3 = (float)(dVar11 * dVar10 - (double)(float)(dVar15 * 0.0));
          *in_r6 = fVar2;
          in_r6[1] = fVar4;
          dVar12 = (double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
          in_r6[2] = fVar3;
          dVar10 = (double)_fabs((double)(float)(dVar12 - 1.0));
          if (1.1920929e-07 <= (float)dVar10) {
            dVar10 = (double)_fabs(dVar12);
            if (1.1920929e-07 <= (float)dVar10) {
              dVar10 = (double)_sqrt(dVar12);
              fVar2 = 1.0 / (float)dVar10;
              *in_r6 = *in_r6 * fVar2;
              in_r6[1] = in_r6[1] * fVar2;
              in_r6[2] = in_r6[2] * fVar2;
            }
            else {
              *in_r6 = 0.0;
              in_r6[1] = 0.0;
              in_r6[2] = 0.0;
            }
          }
        }
        else {
          getPhongInterpolation((float)dVar12,(float)dVar9,pVVar5);
        }
        if (*(float *)(pVVar5 + 0xc4) * (float)(dVar14 + dVar16) == 0.0) {
          (**(code **)(**(int **)(pVVar5 + 0x14) + 0x98))();
        }
      }
      else {
        dVar12 = extraout_f1;
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
        dVar14 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                4503601774854144.0);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        dVar10 = (double)((float)(1.0 - dVar10) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar14));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        dVar16 = (double)(float)(dVar15 * (double)(float)((double)(float)((double)CONCAT44(
                                                  0x43300000,uVar6 ^ 0x80000000) -
                                                  4503601774854144.0) - dVar14) + dVar10);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        dVar13 = (double)*(float *)(pVVar5 + 200);
        dVar11 = -dVar13;
        dVar15 = (double)(*(float *)(pVVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar14));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        dVar10 = (double)(*(float *)(pVVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar14));
        if (pVVar5[0xfc] == '\0') {
          fVar4 = -(float)(dVar13 * dVar11 - 0.0);
          fVar2 = (float)(dVar15 * dVar11 - (double)(float)(dVar10 * 0.0));
          fVar3 = (float)(dVar13 * dVar10 - (double)(float)(dVar15 * 0.0));
          *in_r6 = fVar2;
          in_r6[1] = fVar4;
          dVar12 = (double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
          in_r6[2] = fVar3;
          dVar10 = (double)_fabs((double)(float)(dVar12 - 1.0));
          if (1.1920929e-07 <= (float)dVar10) {
            dVar10 = (double)_fabs(dVar12);
            if (1.1920929e-07 <= (float)dVar10) {
              dVar10 = (double)_sqrt(dVar12);
              fVar2 = 1.0 / (float)dVar10;
              *in_r6 = *in_r6 * fVar2;
              in_r6[1] = in_r6[1] * fVar2;
              in_r6[2] = in_r6[2] * fVar2;
            }
            else {
              *in_r6 = 0.0;
              in_r6[1] = 0.0;
              in_r6[2] = 0.0;
            }
          }
        }
        else {
          getPhongInterpolation((float)dVar12,(float)dVar9,pVVar5);
        }
        if (*(float *)(pVVar5 + 0xc4) * (float)(dVar14 + dVar16) == 0.0) {
          (**(code **)(**(int **)(pVVar5 + 0x14) + 0x98))();
        }
      }
      goto LAB_002e877c;
    }
  }
  dVar12 = (double)(float)(1.0 - dVar15);
  if (dVar12 <= dVar10) {
    dVar15 = extraout_f1;
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
    dVar13 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    dVar10 = (double)((float)(1.0 - dVar10) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar13));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    dVar14 = (double)(float)(dVar12 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                       uVar6 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar13) +
                            dVar10);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    dVar11 = -(double)*(float *)(pVVar5 + 200);
    dVar12 = (double)(*(float *)(pVVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar13));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    dVar10 = (double)(*(float *)(pVVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar13));
    if (pVVar5[0xfc] == '\0') {
      fVar2 = (float)(dVar11 * dVar11 - 0.0);
      fVar3 = (float)(dVar10 * 0.0 - (double)(float)(dVar11 * dVar12));
      fVar4 = (float)(dVar12 * 0.0 - (double)(float)(dVar10 * dVar11));
      *in_r6 = fVar3;
      in_r6[1] = fVar2;
      in_r6[2] = fVar4;
      dVar12 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
      dVar10 = (double)_fabs((double)(float)(dVar12 - 1.0));
      if (1.1920929e-07 <= (float)dVar10) {
        dVar10 = (double)_fabs(dVar12);
        if (1.1920929e-07 <= (float)dVar10) {
          dVar10 = (double)_sqrt(dVar12);
          fVar2 = 1.0 / (float)dVar10;
          *in_r6 = *in_r6 * fVar2;
          in_r6[1] = in_r6[1] * fVar2;
          in_r6[2] = in_r6[2] * fVar2;
        }
        else {
          *in_r6 = 0.0;
          in_r6[1] = 0.0;
          in_r6[2] = 0.0;
        }
      }
    }
    else {
      getPhongInterpolation((float)dVar15,(float)dVar9,pVVar5);
    }
    if (*(float *)(pVVar5 + 0xc4) * (float)(dVar13 + dVar14) == 0.0) {
      (**(code **)(**(int **)(pVVar5 + 0x14) + 0x98))();
    }
  }
  else {
    dVar12 = extraout_f1;
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
    dVar13 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    dVar10 = (double)(float)(dVar10 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                       uVar6 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar13));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    dVar11 = (double)(float)(dVar15 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                       uVar6 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar13) +
                            dVar10);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    dVar14 = (double)*(float *)(pVVar5 + 200);
    dVar15 = (double)(*(float *)(pVVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar13));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    dVar10 = (double)(*(float *)(pVVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar13));
    if (pVVar5[0xfc] == '\0') {
      fVar2 = (float)(dVar14 * dVar14 - 0.0);
      fVar3 = (float)(dVar10 * 0.0 - (double)(float)(dVar14 * dVar15));
      fVar4 = (float)(dVar15 * 0.0 - (double)(float)(dVar10 * dVar14));
      *in_r6 = fVar3;
      in_r6[1] = fVar2;
      in_r6[2] = fVar4;
      dVar12 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
      dVar10 = (double)_fabs((double)(float)(dVar12 - 1.0));
      if (1.1920929e-07 <= (float)dVar10) {
        dVar10 = (double)_fabs(dVar12);
        if (1.1920929e-07 <= (float)dVar10) {
          dVar10 = (double)_sqrt(dVar12);
          fVar2 = 1.0 / (float)dVar10;
          *in_r6 = *in_r6 * fVar2;
          in_r6[1] = in_r6[1] * fVar2;
          in_r6[2] = in_r6[2] * fVar2;
        }
        else {
          *in_r6 = 0.0;
          in_r6[1] = 0.0;
          in_r6[2] = 0.0;
        }
      }
    }
    else {
      getPhongInterpolation((float)dVar12,(float)dVar9,pVVar5);
    }
    if (*(float *)(pVVar5 + 0xc4) * (float)(dVar13 + dVar11) == 0.0) {
      (**(code **)(**(int **)(pVVar5 + 0x14) + 0x98))();
    }
  }
LAB_002e877c:
  FUN_007a450c();
  return;
}


