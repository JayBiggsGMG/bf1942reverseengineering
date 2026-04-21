/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::intersectRayWithPlane
 * Entry: 00307d94
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::intersectRayWithPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&, dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::HeightMap::intersectRayWithPlane
          (HeightMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
          Vec3 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_007a44cc(this);
  fVar1 = *(float *)((int)param_5 + 8) - *(float *)((int)param_3 + 8);
  fVar3 = *(float *)param_4 - *(float *)param_3;
  fVar2 = *(float *)((int)param_4 + 8) - *(float *)((int)param_3 + 8);
  fVar4 = *(float *)param_5 - *(float *)param_3;
  fVar5 = *(float *)((int)param_5 + 4) - *(float *)((int)param_3 + 4);
  fVar6 = *(float *)((int)param_4 + 4) - *(float *)((int)param_3 + 4);
  dVar11 = (double)(fVar2 * fVar4 - fVar3 * fVar1);
  dVar10 = (double)(fVar6 * fVar1 - fVar2 * fVar5);
  dVar12 = (double)(fVar3 * fVar5 - fVar6 * fVar4);
  dVar9 = (double)(float)(dVar12 * dVar12 +
                         (double)(float)(dVar10 * dVar10 + (double)(float)(dVar11 * dVar11)));
  dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
  if (1.1920929e-07 <= (float)dVar8) {
    dVar8 = (double)_fabs(dVar9);
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_sqrt(dVar9);
      dVar8 = (double)(1.0 / (float)dVar8);
      dVar10 = (double)(float)(dVar10 * dVar8);
      dVar11 = (double)(float)(dVar11 * dVar8);
      dVar12 = (double)(float)(dVar12 * dVar8);
    }
    else {
      dVar10 = 0.0;
      dVar11 = dVar10;
      dVar12 = dVar10;
    }
  }
  fVar2 = *(float *)((int)param_2 + 4);
  fVar3 = *(float *)((int)param_2 + 8);
  fVar1 = (float)(dVar12 * (double)fVar3 +
                 (double)(float)(dVar10 * (double)*(float *)param_2 +
                                (double)(float)(dVar11 * (double)fVar2)));
  if (fVar1 == 0.0) {
    uVar7 = 0;
  }
  else if (fVar1 <= 0.0) {
    fVar4 = *(float *)((int)param_1 + 4);
    fVar5 = *(float *)((int)param_1 + 8);
    dVar11 = (double)(-(-(float)(dVar12 * (double)*(float *)((int)param_3 + 8) +
                                (double)(float)(dVar10 * (double)*(float *)param_3 +
                                               (double)(float)(dVar11 * (double)*(float *)((int)
                                                  param_3 + 4)))) +
                       (float)(dVar12 * (double)fVar5 +
                              (double)(float)(dVar10 * (double)*(float *)param_1 +
                                             (double)(float)(dVar11 * (double)fVar4)))) / fVar1);
    if (dVar11 <= 0.0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      *(float *)param_6 = (float)(dVar11 * (double)*(float *)param_2 + (double)*(float *)param_1);
      *(float *)((int)param_6 + 4) = (float)(dVar11 * (double)fVar2 + (double)fVar4);
      *(float *)((int)param_6 + 8) = (float)(dVar11 * (double)fVar3 + (double)fVar5);
    }
  }
  else {
    uVar7 = 0;
  }
  FUN_007a4518(uVar7);
  return;
}


