/*
 * Program: Battlefield 1942
 * Function: dice::ref2::vec2ToVec3XZ
 * Entry: 0060accc
 * Naming: semantic
 */


/* dice::ref2::vec2ToVec3XZ(dice::ref2::Vec2 const&, dice::ref2::Vec3&) */

Vec3 * dice::ref2::vec2ToVec3XZ(Vec2 *param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(float *)(param_2 + 4) = 0.0;
  *(undefined4 *)(param_2 + 8) = uVar1;
  return param_2;
}


