/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::addRef
 * Entry: 00855e4c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::addRef() */

longlong __thiscall
dice::ref2::geom::RoamTerrainLightSampling::addRef(RoamTerrainLightSampling *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


