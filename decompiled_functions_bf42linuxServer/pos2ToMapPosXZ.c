// Original: pos2ToMapPosXZ
// Cleaned: pos2ToMapPosXZ
// Address: 0x0865F970


/* dice::ref2::pos2ToMapPosXZ(dice::ref2::Pos2 const&, dice::bf::ai::MapPos&) */

void dice::ref2::pos2ToMapPosXZ(Pos2 *param_1,MapPos *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 4);
  *(int *)param_2 = (int)ROUND(*(float *)param_1);
  *(undefined4 *)(param_2 + 4) = 0;
  *(int *)(param_2 + 8) = (int)ROUND(fVar1);
  return;
}

