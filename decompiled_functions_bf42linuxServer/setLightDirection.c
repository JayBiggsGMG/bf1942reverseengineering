// Original: setLightDirection
// Cleaned: setLightDirection
// Address: 0x083BE950


/* dice::ref2::geom::StandardMeshRenderer::setLightDirection(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::setLightDirection(StandardMeshRenderer *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 8);
  return;
}

