/*
 * Program: Battlefield 1942
 * Function: dice::ref2::pos2ToPos3XZ
 * Entry: 0060ac64
 * Naming: semantic
 */


/* dice::ref2::pos2ToPos3XZ(dice::ref2::Pos2 const&, dice::ref2::Pos3&) */

Pos3 * dice::ref2::pos2ToPos3XZ(Pos2 *param_1,Pos3 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(float *)(param_2 + 4) = 0.0;
  *(undefined4 *)(param_2 + 8) = uVar1;
  return param_2;
}


