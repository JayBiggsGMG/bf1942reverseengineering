/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::setLightVector
 * Entry: 002f25a0
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::setLightVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::WaterPatch::setLightVector(WaterPatch *this,Vec3 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)PatchTerrainTemplate::getShaderBuilder(*(PatchTerrainTemplate **)this);
  (**(code **)(*piVar1 + 0x40))(piVar1,param_1);
  return;
}


