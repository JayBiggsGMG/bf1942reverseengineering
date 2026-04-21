/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::raySphereIntersection
 * Entry: 001d1a50
 * Naming: semantic
 */


/* dice::ref2::tool::raySphereIntersection(dice::ref2::Vec3&, dice::ref2::Vec3&, float, float&) */

bool __thiscall
dice::ref2::tool::raySphereIntersection
          (tool *this,Vec3 *param_1,Vec3 *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)this;
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(this + 8);
  dVar10 = (double)(fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1);
  dVar9 = (double)((fVar6 * fVar5 + fVar4 * fVar3 + fVar2 * fVar1) * 2.0);
  bVar7 = 0.0 <= (float)(dVar9 * dVar9) / (float)((double)(float)(dVar10 * 4.0) * dVar10) -
                 (float)(-(double)(param_3 * param_3 -
                                  (fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2)) / dVar10);
  if (bVar7) {
    dVar8 = (double)_sqrt();
    *param_4 = (float)(-dVar9 / (double)(float)(dVar10 * 2.0)) - (float)dVar8;
  }
  return bVar7;
}


