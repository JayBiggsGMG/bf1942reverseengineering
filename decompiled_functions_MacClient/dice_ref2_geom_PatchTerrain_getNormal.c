/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getNormal
 * Entry: 002e7640
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getNormal(float, float, dice::ref2::Vec3&) const */

void dice::ref2::geom::PatchTerrain::getNormal(float param_1,float param_2,Vec3 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float *in_r6;
  ulonglong uVar7;
  ulonglong uVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar9 = (double)param_2;
  iVar5 = FUN_007a44cc((double)param_1,param_3);
  dVar11 = extraout_f1 * (double)*(float *)(iVar5 + 0xcc);
  dVar9 = dVar9 * (double)*(float *)(iVar5 + 0xcc);
  uVar6 = (uint)dVar11;
  uVar1 = (uint)dVar9;
  uVar7 = (ulonglong)uVar6;
  uVar8 = (ulonglong)uVar1;
  fVar2 = (float)dVar11 -
          (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  fVar3 = (float)dVar9 -
          (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
  if (((uVar6 & 1) == 0) || ((uVar1 & 1) != 0)) {
    if (((uVar6 & 1) != 0) || ((uVar1 & 1) == 0)) {
      if (fVar3 < fVar2) {
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
        dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                4503601774854144.0);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        dVar12 = (double)*(float *)(iVar5 + 200);
        dVar10 = -dVar12;
        dVar9 = (double)(*(float *)(iVar5 + 0xc4) *
                        (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                               4503601774854144.0) - dVar11));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        fVar4 = -(float)(dVar10 * dVar12 - 0.0);
        dVar11 = (double)(*(float *)(iVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11));
        fVar2 = (float)(dVar10 * dVar11 - (double)(float)(dVar9 * 0.0));
        fVar3 = (float)(dVar9 * dVar12 - (double)(float)(dVar11 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar9 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar11 = (double)_fabs((double)(float)(dVar9 - 1.0));
        if (1.1920929e-07 <= (float)dVar11) {
          dVar11 = (double)_fabs(dVar9);
          if (1.1920929e-07 <= (float)dVar11) {
            dVar11 = (double)_sqrt(dVar9);
            fVar2 = 1.0 / (float)dVar11;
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
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
        dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                4503601774854144.0);
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
        dVar10 = (double)*(float *)(iVar5 + 200);
        dVar9 = -dVar10;
        dVar12 = (double)(*(float *)(iVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11));
        uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
        fVar4 = -(float)(dVar10 * dVar9 - 0.0);
        dVar11 = (double)(*(float *)(iVar5 + 0xc4) *
                         (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                                4503601774854144.0) - dVar11));
        fVar2 = (float)(dVar10 * dVar11 - (double)(float)(dVar12 * 0.0));
        fVar3 = (float)(dVar12 * dVar9 - (double)(float)(dVar11 * 0.0));
        *in_r6 = fVar3;
        in_r6[1] = fVar4;
        dVar9 = (double)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        in_r6[2] = fVar2;
        dVar11 = (double)_fabs((double)(float)(dVar9 - 1.0));
        if (1.1920929e-07 <= (float)dVar11) {
          dVar11 = (double)_fabs(dVar9);
          if (1.1920929e-07 <= (float)dVar11) {
            dVar11 = (double)_sqrt(dVar9);
            fVar2 = 1.0 / (float)dVar11;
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
      goto LAB_002e7d24;
    }
  }
  if (1.0 - fVar2 <= fVar3) {
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8 + 1);
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    dVar10 = -(double)*(float *)(iVar5 + 200);
    dVar9 = (double)(*(float *)(iVar5 + 0xc4) *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                           4503601774854144.0) - dVar11));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    fVar2 = (float)(dVar10 * dVar10 - 0.0);
    dVar11 = (double)(*(float *)(iVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar11));
    fVar3 = (float)(dVar11 * 0.0 - (double)(float)(dVar10 * dVar9));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar9 * 0.0 - (double)(float)(dVar11 * dVar10));
    in_r6[1] = fVar2;
    dVar9 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar11 = (double)_fabs((double)(float)(dVar9 - 1.0));
    if (1.1920929e-07 <= (float)dVar11) {
      dVar11 = (double)_fabs(dVar9);
      if (1.1920929e-07 <= (float)dVar11) {
        dVar11 = (double)_sqrt(dVar9);
        fVar2 = 1.0 / (float)dVar11;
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
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8);
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7 + 1,uVar8);
    dVar10 = (double)*(float *)(iVar5 + 200);
    dVar9 = (double)(*(float *)(iVar5 + 0xc4) *
                    (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                           4503601774854144.0) - dVar11));
    uVar6 = (**(code **)(*heightMap + 0x1c))(heightMap,uVar7,uVar8 + 1);
    fVar2 = (float)(dVar10 * dVar10 - 0.0);
    dVar11 = (double)(*(float *)(iVar5 + 0xc4) *
                     (float)((double)(float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) -
                                            4503601774854144.0) - dVar11));
    fVar3 = (float)(dVar11 * 0.0 - (double)(float)(dVar10 * dVar9));
    *in_r6 = fVar3;
    fVar4 = (float)(dVar9 * 0.0 - (double)(float)(dVar11 * dVar10));
    in_r6[1] = fVar2;
    dVar9 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
    in_r6[2] = fVar4;
    dVar11 = (double)_fabs((double)(float)(dVar9 - 1.0));
    if (1.1920929e-07 <= (float)dVar11) {
      dVar11 = (double)_fabs(dVar9);
      if (1.1920929e-07 <= (float)dVar11) {
        dVar11 = (double)_sqrt(dVar9);
        fVar2 = 1.0 / (float)dVar11;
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
LAB_002e7d24:
  FUN_007a4518();
  return;
}


