/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::release
 * Entry: 00855e60
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::release() */

longlong __thiscall
dice::ref2::geom::RoamTerrainLightSampling::release(RoamTerrainLightSampling *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (RoamTerrainLightSampling *)0x0)) {
    ~RoamTerrainLightSampling(this);
    operator_delete(this);
  }
  return lVar1;
}


