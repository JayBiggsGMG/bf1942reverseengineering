// Original: mapPosToPos2XZ
// Cleaned: mapPosToPos2XZ
// Address: 0x0865F930


/* dice::ref2::mapPosToPos2XZ(dice::bf::ai::MapPos const&, dice::ref2::Pos2&) */

void dice::ref2::mapPosToPos2XZ(MapPos *param_1,Pos2 *param_2)

{
  *(float *)param_2 = (float)*(int *)param_1;
  *(float *)(param_2 + 4) = (float)*(int *)(param_1 + 8);
  return;
}

