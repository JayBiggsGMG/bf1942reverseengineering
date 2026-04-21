/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getBoxCentre
 * Entry: 006081a4
 * Naming: semantic
 */


/* dice::ref2::getBoxCentre(dice::ref2::Vec2 const&, dice::ref2::Vec2&, dice::ref2::Vec2 const&) */

Vec2 * dice::ref2::getBoxCentre(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_3 + 4);
  *(float *)param_2 = (*(float *)param_1 + *(float *)param_3) * 0.5;
  *(float *)(param_2 + 4) = (fVar1 + fVar2) * 0.5;
  return param_2;
}


