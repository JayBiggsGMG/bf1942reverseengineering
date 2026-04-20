/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::setLightVector
 * Entry: 00855ae0
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::setLightVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::RoamTerrain::setLightVector(RoamTerrain *this,Vec3 *param_1)

{
  Water::setLightVector((Water *)(this + 0x44),param_1);
  return;
}


