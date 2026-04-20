// Original: pos2ToPos3XZ
// Cleaned: pos2ToPos3XZ
// Address: 0x0865F710


/* dice::ref2::pos2ToPos3XZ(dice::ref2::Pos2 const&, dice::ref2::Pos3&) */

void dice::ref2::pos2ToPos3XZ(Pos2 *param_1,Pos3 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 4);
  return;
}

