/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setFov
 * Entry: 002cad68
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setFov(float, float) */

void __thiscall dice::ref2::geom::RoamTerrain::setFov(RoamTerrain *this,float param_1,float param_2)

{
  *(float *)(this + 0x370) = param_1;
  *(float *)(this + 0x374) = param_2;
  Frustum::setFov((Frustum *)(this + 0xe8),param_1,param_2);
  return;
}


