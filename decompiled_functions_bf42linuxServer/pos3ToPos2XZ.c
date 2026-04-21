// Original: pos3ToPos2XZ
// Cleaned: pos3ToPos2XZ
// Address: 0x0865F6F0


/* dice::ref2::pos3ToPos2XZ(dice::ref2::Pos3 const&, dice::ref2::Pos2&) */

void dice::ref2::pos3ToPos2XZ(Pos3 *param_1,Pos2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 8);
  return;
}

