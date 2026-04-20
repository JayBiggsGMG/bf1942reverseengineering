// Original: subVec2ToPos3XZ
// Cleaned: subVec2ToPos3XZ
// Address: 0x0865F910


/* dice::ref2::subVec2ToPos3XZ(dice::ref2::Vec2 const&, dice::ref2::Pos3&) */

void dice::ref2::subVec2ToPos3XZ(Vec2 *param_1,Pos3 *param_2)

{
  *(float *)param_2 = *(float *)param_2 - *(float *)param_1;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) - *(float *)(param_1 + 4);
  return;
}

