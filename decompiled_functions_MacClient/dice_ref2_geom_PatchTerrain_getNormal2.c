/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getNormal2
 * Entry: 002e7454
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getNormal2(int, int, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getNormal2(PatchTerrain *this,int param_1,int param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = (**(code **)(*heightMap + 0x1c))();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - 4503601774854144.0);
  uVar4 = (**(code **)(*heightMap + 0x1c))(heightMap,(longlong)param_1 + 1,(longlong)param_2);
  dVar7 = (double)*(float *)(this + 200);
  dVar6 = (double)(*(float *)(this + 0xc4) *
                  (float)((double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                         4503601774854144.0) - dVar5));
  uVar4 = (**(code **)(*heightMap + 0x1c))(heightMap,(longlong)param_1,(longlong)param_2 + 1);
  fVar1 = (float)(dVar7 * dVar7 - 0.0);
  dVar5 = (double)(*(float *)(this + 0xc4) *
                  (float)((double)(float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) -
                                         4503601774854144.0) - dVar5));
  fVar2 = (float)(dVar5 * 0.0 - (double)(float)(dVar7 * dVar6));
  *(float *)param_3 = fVar2;
  fVar3 = (float)(dVar6 * 0.0 - (double)(float)(dVar5 * dVar7));
  *(float *)(param_3 + 4) = fVar1;
  dVar6 = (double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  *(float *)(param_3 + 8) = fVar3;
  dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
  if (1.1920929e-07 <= (float)dVar5) {
    dVar5 = (double)_fabs(dVar6);
    if (1.1920929e-07 <= (float)dVar5) {
      dVar5 = (double)_sqrt(dVar6);
      fVar1 = 1.0 / (float)dVar5;
      *(float *)param_3 = *(float *)param_3 * fVar1;
      *(float *)(param_3 + 4) = *(float *)(param_3 + 4) * fVar1;
      *(float *)(param_3 + 8) = *(float *)(param_3 + 8) * fVar1;
    }
    else {
      *(float *)param_3 = 0.0;
      *(float *)(param_3 + 4) = 0.0;
      *(float *)(param_3 + 8) = 0.0;
    }
  }
  return;
}


