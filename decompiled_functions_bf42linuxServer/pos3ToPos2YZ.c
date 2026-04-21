// Original: pos3ToPos2YZ
// Cleaned: pos3ToPos2YZ
// Address: 0x0865F770


/* dice::ref2::pos3ToPos2YZ(dice::ref2::Pos3 const&, dice::ref2::Pos2&) */

void dice::ref2::pos3ToPos2YZ(Pos3 *param_1,Pos2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  return;
}

