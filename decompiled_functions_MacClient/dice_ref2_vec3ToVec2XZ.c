/*
 * Program: Battlefield 1942
 * Function: dice::ref2::vec3ToVec2XZ
 * Entry: 0060aca0
 * Naming: semantic
 */


/* dice::ref2::vec3ToVec2XZ(dice::ref2::Vec3 const&, dice::ref2::Vec2&) */

Vec2 * dice::ref2::vec3ToVec2XZ(Vec3 *param_1,Vec2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = uVar1;
  return param_2;
}


