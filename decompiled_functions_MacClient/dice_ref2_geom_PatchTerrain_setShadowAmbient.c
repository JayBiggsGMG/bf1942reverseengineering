/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::setShadowAmbient
 * Entry: 0085796c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::setShadowAmbient(dice::ref2::Vec3&) */

void __thiscall dice::ref2::geom::PatchTerrain::setShadowAmbient(PatchTerrain *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe0) = uVar1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 8);
  return;
}


