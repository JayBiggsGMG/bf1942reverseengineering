/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setWaterSpecularColor
 * Entry: 008589d4
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setWaterSpecularColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setWaterSpecularColor(PatchShaderBuilder *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x54) = uVar1;
  *(undefined4 *)(this + 0x58) = uVar2;
  return;
}


