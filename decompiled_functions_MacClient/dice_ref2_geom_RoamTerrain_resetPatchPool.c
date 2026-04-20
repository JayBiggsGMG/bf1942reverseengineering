/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::resetPatchPool
 * Entry: 002c52a4
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::resetPatchPool() */

undefined4 __thiscall dice::ref2::geom::RoamTerrain::resetPatchPool(RoamTerrain *this)

{
  *(undefined4 *)(this + 0x340) = *(undefined4 *)(this + 0x344);
  return *(undefined4 *)(this + 0x344);
}


