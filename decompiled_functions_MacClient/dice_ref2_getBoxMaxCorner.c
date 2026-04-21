/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getBoxMaxCorner
 * Entry: 00608174
 * Naming: semantic
 */


/* dice::ref2::getBoxMaxCorner(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2&)
    */

Vec2 * dice::ref2::getBoxMaxCorner(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 4);
  *(float *)param_3 = *(float *)param_2 + (*(float *)param_2 - *(float *)param_1);
  *(float *)(param_3 + 4) = fVar2 + (fVar2 - fVar1);
  return param_3;
}


