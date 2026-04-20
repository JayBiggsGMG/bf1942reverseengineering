/*
 * Program: Battlefield 1942
 * Function: dice::ref2::pos3ToPos2XZ
 * Entry: 0060ac38
 * Naming: semantic
 */


/* dice::ref2::pos3ToPos2XZ(dice::ref2::Pos3 const&, dice::ref2::Pos2&) */

Pos2 * dice::ref2::pos3ToPos2XZ(Pos3 *param_1,Pos2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = uVar1;
  return param_2;
}


