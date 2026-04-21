// Original: setFogRange
// Cleaned: setFogRange
// Address: 0x083BE9E0


/* dice::ref2::geom::StandardMeshRenderer::setFogRange(dice::ref2::Vec2 const&) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::setFogRange(StandardMeshRenderer *this,Vec2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = uVar1;
  return;
}

