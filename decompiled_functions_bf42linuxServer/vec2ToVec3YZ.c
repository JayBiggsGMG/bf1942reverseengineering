// Original: vec2ToVec3YZ
// Cleaned: vec2ToVec3YZ
// Address: 0x0865F7D0


/* dice::ref2::vec2ToVec3YZ(dice::ref2::Vec2 const&, dice::ref2::Vec3&) */

void dice::ref2::vec2ToVec3YZ(Vec2 *param_1,Vec3 *param_2)

{
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 4);
  return;
}

