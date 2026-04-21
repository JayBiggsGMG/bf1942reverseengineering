/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::setWaterTexScale
 * Entry: 002f0c2c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::setWaterTexScale(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::setWaterTexScale(PatchTerrainTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x80) = uVar1;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 8);
  return;
}


