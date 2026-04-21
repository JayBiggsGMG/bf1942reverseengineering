/*
 * Program: Battlefield 1942
 * Function: dice::ref2::addVec2ToPos3XZ
 * Entry: 0060ad60
 * Naming: semantic
 */


/* dice::ref2::addVec2ToPos3XZ(dice::ref2::Vec2 const&, dice::ref2::Pos3&) */

Pos3 * dice::ref2::addVec2ToPos3XZ(Vec2 *param_1,Pos3 *param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 4);
  *(float *)param_2 = *(float *)param_2 + *(float *)param_1;
  *(float *)(param_2 + 8) = *(float *)(param_2 + 8) + fVar1;
  return param_2;
}


