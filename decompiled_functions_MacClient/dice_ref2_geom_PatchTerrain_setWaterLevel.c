/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::setWaterLevel
 * Entry: 002e8b3c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::setWaterLevel(float) */

void __thiscall dice::ref2::geom::PatchTerrain::setWaterLevel(PatchTerrain *this,float param_1)

{
  WaterPatch::setWaterLevel((WaterPatch *)(this + 0x18),param_1);
  return;
}


