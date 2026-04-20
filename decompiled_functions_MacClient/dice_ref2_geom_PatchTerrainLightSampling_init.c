/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::init
 * Entry: 002e9c98
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::init() */

undefined8 __thiscall
dice::ref2::geom::PatchTerrainLightSampling::init(PatchTerrainLightSampling *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  createLightmapList();
  return 1;
}


