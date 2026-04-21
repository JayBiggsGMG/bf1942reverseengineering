/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::setShadowStaticObjectsCullBox
 * Entry: 008579b0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::setShadowStaticObjectsCullBox(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::PatchTerrain::setShadowStaticObjectsCullBox(PatchTerrain *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xec) = uVar1;
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 8);
  return;
}


