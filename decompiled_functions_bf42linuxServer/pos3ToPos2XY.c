// Original: pos3ToPos2XY
// Cleaned: pos3ToPos2XY
// Address: 0x0865F670


/* dice::ref2::pos3ToPos2XY(dice::ref2::Pos3 const&, dice::ref2::Pos2&) */

void dice::ref2::pos3ToPos2XY(Pos3 *param_1,Pos2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  return;
}

