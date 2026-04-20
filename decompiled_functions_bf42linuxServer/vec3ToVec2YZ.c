// Original: vec3ToVec2YZ
// Cleaned: vec3ToVec2YZ
// Address: 0x0865F7B0


/* dice::ref2::vec3ToVec2YZ(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

void dice::ref2::vec3ToVec2YZ(Vec3 *param_1,Vec2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  return;
}

