// Original: setLightColor
// Cleaned: setLightColor
// Address: 0x083BE980


/* dice::ref2::geom::StandardMeshRenderer::setLightColor(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::setLightColor(StandardMeshRenderer *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 8);
  return;
}

