/*
 * Program: Battlefield 1942
 * Function: dice::ref2::addVec2ToVec3XZ
 * Entry: 0060ad38
 * Naming: semantic
 */


/* dice::ref2::addVec2ToVec3XZ(dice::ref2::Vec2 const&, dice::ref2::Vec3&) */

Vec3 * dice::ref2::addVec2ToVec3XZ(Vec2 *param_1,Vec3 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 4);
  *(float *)param_2 = *(float *)param_2 + *(float *)param_1;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) + fVar1;
  return param_2;
}


