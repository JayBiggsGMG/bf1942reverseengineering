// Original: vec3ToVec2XZ
// Cleaned: vec3ToVec2XZ
// Address: 0x0865F730


/* dice::ref2::vec3ToVec2XZ(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

void dice::ref2::vec3ToVec2XZ(Vec3 *param_1,Vec2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  return;
}

