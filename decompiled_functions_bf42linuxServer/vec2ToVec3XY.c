// Original: vec2ToVec3XY
// Cleaned: vec2ToVec3XY
// Address: 0x0865F6D0


/* dice::ref2::vec2ToVec3XY(dice::ref2::Vec2 const&, dice::ref2::Vec3&) */

void dice::ref2::vec2ToVec3XY(Vec2 *param_1,Vec3 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}

