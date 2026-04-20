/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::setLightVector
 * Entry: 002e8af4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::setLightVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::PatchTerrain::setLightVector(PatchTerrain *this,Vec3 *param_1)

{
  WaterPatch::setLightVector((WaterPatch *)(this + 0x18),param_1);
  return;
}


