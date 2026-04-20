// Original: setShadowColor
// Cleaned: setShadowColor
// Address: 0x083BE9B0


/* dice::ref2::geom::StandardMeshRenderer::setShadowColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::setShadowColor(StandardMeshRenderer *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x24) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 8);
  return;
}

