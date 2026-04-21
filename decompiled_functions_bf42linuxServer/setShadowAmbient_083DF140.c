// Original: setShadowAmbient
// Cleaned: setShadowAmbient
// Address: 0x083DF140


/* dice::ref2::geom::PatchTerrain::setShadowAmbient(dice::ref2::Vec3&) */

void __thiscall dice::ref2::geom::PatchTerrain::setShadowAmbient(PatchTerrain *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 8);
  return;
}

