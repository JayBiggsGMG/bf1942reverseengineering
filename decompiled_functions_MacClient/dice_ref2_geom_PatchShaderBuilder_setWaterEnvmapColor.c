/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setWaterEnvmapColor
 * Entry: 008589f8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setWaterEnvmapColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setWaterEnvmapColor(PatchShaderBuilder *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x60) = uVar1;
  *(undefined4 *)(this + 100) = uVar2;
  return;
}


