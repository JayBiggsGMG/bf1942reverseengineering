// Original: mapPosToVec2XZ
// Cleaned: mapPosToVec2XZ
// Address: 0x0865F950


/* dice::ref2::mapPosToVec2XZ(dice::bf::ai::MapPos const&, dice::ref2::Vec2&) */

void dice::ref2::mapPosToVec2XZ(MapPos *param_1,Vec2 *param_2)

{
  *(float *)param_2 = (float)*(int *)param_1;
  *(float *)(param_2 + 4) = (float)*(int *)(param_1 + 8);
  return;
}

