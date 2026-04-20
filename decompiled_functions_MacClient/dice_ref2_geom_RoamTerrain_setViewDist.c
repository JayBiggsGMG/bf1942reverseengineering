/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setViewDist
 * Entry: 002cad98
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setViewDist(float, float) */

void __thiscall
dice::ref2::geom::RoamTerrain::setViewDist(RoamTerrain *this,float param_1,float param_2)

{
  int iVar1;
  double local_18;
  
  *(float *)(this + 0x368) = param_2;
  *(float *)(this + 0x36c) = param_1;
  iVar1 = (int)(((param_2 + Base::mWorldPatchDiagSize) / Base::mXZScale) /
               (float)((double)CONCAT44(0x43300000,Base::mPatchSize ^ 0x80000000) -
                      4503601774854144.0)) + 2;
  *(int *)(this + 0x378) = iVar1;
  if (*(int *)(this + 0x338) < iVar1) {
    *(int *)(this + 0x378) = *(int *)(this + 0x338);
    local_18 = (double)(CONCAT44(0x43300000,*(int *)(this + 0x338) * Base::mPatchSize) ^ 0x80000000)
    ;
    *(float *)(this + 0x368) = Base::mXZScale * (float)(local_18 - 4503601774854144.0);
  }
  Frustum::setFarDist((Frustum *)(this + 0xe8),*(float *)(this + 0x368) / Base::mXZScale);
  Frustum::setNearDist((Frustum *)(this + 0xe8),*(float *)(this + 0x36c) / Base::mXZScale);
  return;
}


