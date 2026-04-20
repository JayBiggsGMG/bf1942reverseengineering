// Original: projectDirection
// Cleaned: projectDirection
// Address: 0x0860A140


/* dice::bf::ai::MapPlane::projectDirection(dice::ref2::Vec3 const&, dice::ref2::Vec2&) const */

void __thiscall dice::bf::ai::MapPlane::projectDirection(MapPlane *this,Vec3 *param_1,Vec2 *param_2)

{
  *(float *)param_2 =
       *(float *)(this + 0x14) * *(float *)(param_1 + 8) +
       *(float *)(this + 0x10) * *(float *)(param_1 + 4) +
       *(float *)(this + 0xc) * *(float *)param_1;
  *(float *)(param_2 + 4) =
       *(float *)(this + 0x2c) * *(float *)(param_1 + 8) +
       *(float *)(this + 0x28) * *(float *)(param_1 + 4) +
       *(float *)(this + 0x24) * *(float *)param_1;
  return;
}

