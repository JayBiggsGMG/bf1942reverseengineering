// Original: vec3ToVec2XY
// Cleaned: vec3ToVec2XY
// Address: 0x0865F6B0


/* dice::ref2::vec3ToVec2XY(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

void dice::ref2::vec3ToVec2XY(Vec3 *param_1,Vec2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

