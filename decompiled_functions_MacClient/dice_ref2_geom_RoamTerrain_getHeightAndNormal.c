/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::getHeightAndNormal
 * Entry: 002c9a20
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::getHeightAndNormal(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::RoamTerrain::getHeightAndNormal(float param_1,float param_2,Vec3 *param_3)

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
  double dVar12;
  double dVar13;
  
  dVar12 = (double)param_2;
  dVar8 = (double)FUN_007a44c8((double)param_1,param_3);
  dVar8 = dVar8 * (double)Base::mOneOverXZScale;
  dVar12 = dVar12 * (double)Base::mOneOverXZScale;
  uVar5 = (uint)dVar8;
  uVar1 = (uint)dVar12;
  uVar6 = (ulonglong)uVar5;
  uVar7 = (ulonglong)uVar1;
  dVar9 = (double)((float)dVar8 -
                  (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0));
  dVar8 = (double)((float)dVar12 -
                  (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0));
  if (((uVar5 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar5 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (dVar8 < dVar9) {
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
        dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                4503601774854144.0);
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
        dVar12 = (double)(float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000
                                                                                          ,uVar5 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar11));
        uVar5 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar6,uVar7);
        dVar8 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar11);
        dVar13 = (double)(float)((double)(float)(1.0 - dVar9) * dVar8 + dVar12);
        uVar5 = (**(code **)(*heightMap + 0x1c))(dVar8,heightMap,uVar6,uVar7);
        dVar10 = (double)Base::mXZScale;
        dVar9 = -dVar10;
        dVar12 = (double)(Base::mYScale *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11));
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
        fVar4 = -(float)(dVar9 * dVar10 - 0.0);
        dVar8 = (double)(Base::mYScale *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar11));
        fVar2 = (float)(dVar9 * dVar8 - (double)(float)(dVar12 * 0.0));
        fVar3 = (float)(dVar12 * dVar10 - (double)(float)(dVar8 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar12 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar8 = (double)_fabs((double)(float)(dVar12 - 1.0));
        if (1.1920929e-07 <= (float)dVar8) {
          dVar8 = (double)_fabs(dVar12);
          if (1.1920929e-07 <= (float)dVar8) {
            dVar8 = (double)_sqrt(dVar12);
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
        dVar8 = (double)(Base::mYScale * (float)(dVar11 + dVar13));
      }
      else {
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
        dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                4503601774854144.0);
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
        dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11);
        dVar8 = (double)(float)((double)(float)(1.0 - dVar8) * dVar12);
        uVar5 = (**(code **)(*heightMap + 0x1c))(dVar12,heightMap,uVar6 + 1,uVar7 + 1);
        dVar13 = (double)(float)(dVar9 * (double)(float)((double)(float)((double)CONCAT44(0x43300000
                                                                                          ,uVar5 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar11) +
                                dVar8);
        uVar5 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar6 + 1,uVar7 + 1);
        dVar10 = (double)Base::mXZScale;
        dVar9 = -dVar10;
        dVar12 = (double)(Base::mYScale *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11));
        uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
        fVar4 = -(float)(dVar10 * dVar9 - 0.0);
        dVar8 = (double)(Base::mYScale *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                               4503601774854144.0) - dVar11));
        fVar2 = (float)(dVar10 * dVar8 - (double)(float)(dVar12 * 0.0));
        fVar3 = (float)(dVar12 * dVar9 - (double)(float)(dVar8 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar12 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar8 = (double)_fabs((double)(float)(dVar12 - 1.0));
        if (1.1920929e-07 <= (float)dVar8) {
          dVar8 = (double)_fabs(dVar12);
          if (1.1920929e-07 <= (float)dVar8) {
            dVar8 = (double)_sqrt(dVar12);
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
        dVar8 = (double)(Base::mYScale * (float)(dVar11 + dVar13));
      }
      goto LAB_002ca34c;
    }
  }
  dVar12 = (double)(float)(1.0 - dVar9);
  if (dVar12 <= dVar8) {
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7 + 1);
    dVar10 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
    dVar9 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar10);
    dVar8 = (double)(float)((double)(float)(1.0 - dVar8) * dVar9);
    uVar5 = (**(code **)(*heightMap + 0x1c))(dVar9,heightMap,uVar6,uVar7 + 1);
    dVar11 = (double)(float)(dVar12 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                       uVar5 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar10) +
                            dVar8);
    uVar5 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar6,uVar7 + 1);
    dVar9 = -(double)Base::mXZScale;
    dVar12 = (double)(Base::mYScale *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                            4503601774854144.0) - dVar10));
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6 + 1,uVar7);
    fVar2 = (float)(dVar9 * dVar9 - 0.0);
    dVar8 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar10));
    fVar3 = (float)(dVar8 * 0.0 - (double)(float)(dVar9 * dVar12));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar12 * 0.0 - (double)(float)(dVar8 * dVar9));
    in_r6[1] = fVar2;
    dVar12 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar8 = (double)_fabs((double)(float)(dVar12 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar12);
      if (1.1920929e-07 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar12);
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
    dVar8 = (double)(Base::mYScale * (float)(dVar10 + dVar11));
  }
  else {
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7);
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - 4503601774854144.0);
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
    dVar8 = (double)(float)(dVar8 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar5 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar11));
    uVar5 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar6 + 1,uVar7);
    dVar9 = (double)(float)(dVar9 * (double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar5 ^ 
                                                  0x80000000) - 4503601774854144.0) - dVar11) +
                           dVar8);
    uVar5 = (**(code **)(*heightMap + 0x1c))(4503601774854144.0,heightMap,uVar6 + 1,uVar7);
    dVar10 = (double)Base::mXZScale;
    dVar12 = (double)(Base::mYScale *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                            4503601774854144.0) - dVar11));
    uVar5 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar6,uVar7 + 1);
    fVar2 = (float)(dVar10 * dVar10 - 0.0);
    dVar8 = (double)(Base::mYScale *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) -
                                           4503601774854144.0) - dVar11));
    fVar3 = (float)(dVar8 * 0.0 - (double)(float)(dVar10 * dVar12));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar12 * 0.0 - (double)(float)(dVar8 * dVar10));
    in_r6[1] = fVar2;
    dVar12 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar8 = (double)_fabs((double)(float)(dVar12 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar12);
      if (1.1920929e-07 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar12);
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
    dVar8 = (double)(Base::mYScale * (float)(dVar11 + dVar9));
  }
LAB_002ca34c:
  FUN_007a4514(dVar8);
  return;
}


