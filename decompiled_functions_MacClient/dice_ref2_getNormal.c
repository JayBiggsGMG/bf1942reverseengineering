/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getNormal
 * Entry: 0060ad08
 * Naming: semantic
 */


/* dice::ref2::getNormal(dice::ref2::Vec2 const&, dice::ref2::Vec2&) */

Vec2 * dice::ref2::getNormal(Vec2 *param_1,Vec2 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)param_1;
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 4);
  *(float *)(param_2 + 4) = -fVar1;
  return param_2;
}


