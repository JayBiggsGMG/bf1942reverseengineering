// Original: pos2ToPos3XY
// Cleaned: pos2ToPos3XY
// Address: 0x0865F690


/* dice::ref2::pos2ToPos3XY(dice::ref2::Pos2 const&, dice::ref2::Pos3&) */

void dice::ref2::pos2ToPos3XY(Pos2 *param_1,Pos3 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}

