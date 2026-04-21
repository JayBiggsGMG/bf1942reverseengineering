/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::init
 * Entry: 002cbf8c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::init() */

undefined8 __thiscall
dice::ref2::geom::RoamTerrainLightSampling::init(RoamTerrainLightSampling *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  createLightmapList(this);
  return 1;
}


