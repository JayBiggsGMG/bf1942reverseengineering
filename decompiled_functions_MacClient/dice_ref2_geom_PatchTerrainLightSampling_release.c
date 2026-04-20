/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::release
 * Entry: 00857cfc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::release() */

longlong __thiscall
dice::ref2::geom::PatchTerrainLightSampling::release(PatchTerrainLightSampling *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (PatchTerrainLightSampling *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


