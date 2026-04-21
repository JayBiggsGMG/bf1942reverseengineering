/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::addRef
 * Entry: 00857ce8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::addRef() */

longlong __thiscall
dice::ref2::geom::PatchTerrainLightSampling::addRef(PatchTerrainLightSampling *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


