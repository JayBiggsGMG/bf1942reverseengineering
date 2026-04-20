// Original: subVec3ToVec2XZ
// Cleaned: subVec3ToVec2XZ
// Address: 0x0865F850


/* dice::ref2::subVec3ToVec2XZ(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

void dice::ref2::subVec3ToVec2XZ(Vec3 *param_1,Vec2 *param_2)

{
  *(float *)param_2 = *(float *)param_2 - *(float *)param_1;
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) - *(float *)(param_1 + 8);
  return;
}

