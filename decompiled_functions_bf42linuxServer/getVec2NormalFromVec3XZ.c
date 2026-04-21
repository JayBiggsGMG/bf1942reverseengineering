// Original: getVec2NormalFromVec3XZ
// Cleaned: getVec2NormalFromVec3XZ
// Address: 0x0865F810


/* dice::ref2::getVec2NormalFromVec3XZ(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

void dice::ref2::getVec2NormalFromVec3XZ(Vec3 *param_1,Vec2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 8);
  *(uint *)(param_2 + 4) = *(uint *)param_1 ^ 0x80000000;
  return;
}

