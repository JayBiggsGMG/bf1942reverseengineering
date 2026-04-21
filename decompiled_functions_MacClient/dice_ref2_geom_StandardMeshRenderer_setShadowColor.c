/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::setShadowColor
 * Entry: 00327980
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::setShadowColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::setShadowColor(StandardMeshRenderer *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar2;
  return;
}


