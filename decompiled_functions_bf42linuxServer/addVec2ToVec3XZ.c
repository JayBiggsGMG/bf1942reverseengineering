// Original: addVec2ToVec3XZ
// Cleaned: addVec2ToVec3XZ
// Address: 0x0865F870


/* dice::ref2::addVec2ToVec3XZ(dice::ref2::Vec2 const&, dice::ref2::Vec3&) */

void dice::ref2::addVec2ToVec3XZ(Vec2 *param_1,Vec3 *param_2)

{
  *(float *)param_2 = *(float *)param_1 + *(float *)param_2;
  *(float *)(param_2 + 8) = *(float *)(param_1 + 4) + *(float *)(param_2 + 8);
  return;
}

