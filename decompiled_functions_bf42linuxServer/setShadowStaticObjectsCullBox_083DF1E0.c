// Original: setShadowStaticObjectsCullBox
// Cleaned: setShadowStaticObjectsCullBox
// Address: 0x083DF1E0


/* dice::ref2::geom::PatchTerrain::setShadowStaticObjectsCullBox(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::PatchTerrain::setShadowStaticObjectsCullBox(PatchTerrain *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xe4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 8);
  return;
}

