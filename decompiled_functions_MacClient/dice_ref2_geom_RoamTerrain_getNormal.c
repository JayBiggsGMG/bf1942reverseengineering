/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::getNormal
 * Entry: 002c9310
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::getNormal(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::RoamTerrain::getNormal(float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *in_r6;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = (double)param_2;
  dVar8 = (double)FUN_007a44cc((double)param_1,param_3);
  dVar8 = dVar8 * (double)Base::mOneOverXZScale;
  dVar9 = dVar9 * (double)Base::mOneOverXZScale;
  uVar5 = (uint)dVar8;
  uVar1 = (uint)dVar9;
  uVar6 = (ulonglong)uVar5;
  uVar7 = (ulonglong)uVar1;
  fVar2 = (float)dVar8 -
          (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
  fVar3 = (float)dVar9 -
          (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
  if (((uVar5 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar5 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (fVar3 < fVar2) {
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
        dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
        dVar11 = (double)Base::mXZScale;
        dVar10 = -dVar11;
        dVar9 = (double)(Base::mYScale *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar8));
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
        fVar4 = -(float)(dVar10 * dVar11 - 0.0);
        dVar8 = (double)(Base::mYScale *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar8));
        fVar2 = (float)(dVar10 * dVar8 - (double)(float)(dVar9 * 0.0));
        fVar3 = (float)(dVar9 * dVar11 - (double)(float)(dVar8 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar9 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
        if (1.1920929e-07 <= (float)dVar8) {
          dVar8 = (double)_fabs(dVar9);
          if (1.1920929e-07 <= (float)dVar8) {
            dVar8 = (double)_sqrt(dVar9);
            fVar2 = 1.0 / (float)dVar8;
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
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
        dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0
                               );
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
        dVar10 = (double)Base::mXZScale;
        dVar9 = -dVar10;
        dVar11 = (double)(Base::mYScale *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                                4503601774854144.0) - dVar8));
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
        fVar4 = -(float)(dVar10 * dVar9 - 0.0);
        dVar8 = (double)(Base::mYScale *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar8));
        fVar2 = (float)(dVar10 * dVar8 - (double)(float)(dVar11 * 0.0));
        fVar3 = (float)(dVar11 * dVar9 - (double)(float)(dVar8 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar9 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
        if (1.1920929e-07 <= (float)dVar8) {
          dVar8 = (double)_fabs(dVar9);
          if (1.1920929e-07 <= (float)dVar8) {
            dVar8 = (double)_sqrt(dVar9);
            fVar2 = 1.0 / (float)dVar8;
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
      goto LAB_002c9a08;
    }
  }
  if (1.0 - fVar2 <= fVar3) {
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
    dVar10 = -(double)Base::mXZScale;
    dVar9 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar8));
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
    fVar2 = (float)(dVar10 * dVar10 - 0.0);
    dVar8 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar8));
    fVar3 = (float)(dVar8 * 0.0 - (double)(float)(dVar10 * dVar9));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar9 * 0.0 - (double)(float)(dVar8 * dVar10));
    in_r6[1] = fVar2;
    dVar9 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar9);
      if (1.1920929e-07 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar9);
        fVar2 = 1.0 / (float)dVar8;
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
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
    dVar10 = (double)Base::mXZScale;
    dVar9 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar8));
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
    fVar2 = (float)(dVar10 * dVar10 - 0.0);
    dVar8 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar8));
    fVar3 = (float)(dVar8 * 0.0 - (double)(float)(dVar10 * dVar9));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar9 * 0.0 - (double)(float)(dVar8 * dVar10));
    in_r6[1] = fVar2;
    dVar9 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar9);
      if (1.1920929e-07 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar9);
        fVar2 = 1.0 / (float)dVar8;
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
LAB_002c9a08:
  FUN_007a4518();
  return;
}


