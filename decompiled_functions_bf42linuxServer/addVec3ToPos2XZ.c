// Original: addVec3ToPos2XZ
// Cleaned: addVec3ToPos2XZ
// Address: 0x0865F8B0


/* dice::ref2::addVec3ToPos2XZ(dice::ref2::Vec3 const&, dice::ref2::Pos2&) */

void dice::ref2::addVec3ToPos2XZ(Vec3 *param_1,Pos2 *param_2)

{
  *(float *)param_2 = *(float *)param_1 + *(float *)param_2;
  *(float *)(param_2 + 4) = *(float *)(param_1 + 8) + *(float *)(param_2 + 4);
  return;
}

