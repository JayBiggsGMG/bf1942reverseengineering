/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::setWaterTexScale
 * Entry: 002c6eec
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::setWaterTexScale(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::RoamTerrainTemplate::setWaterTexScale(RoamTerrainTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xd0) = uVar1;
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 8);
  return;
}


