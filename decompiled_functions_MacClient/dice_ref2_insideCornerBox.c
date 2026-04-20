/*
 * Program: Battlefield 1942
 * Function: dice::ref2::insideCornerBox
 * Entry: 00608124
 * Naming: semantic
 */


/* dice::ref2::insideCornerBox(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2
   const&) */

undefined8 dice::ref2::insideCornerBox(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  if ((*(float *)param_1 < *(float *)param_2) || (*(float *)(param_1 + 4) < *(float *)(param_2 + 4))
     ) {
    return 0;
  }
  if ((*(float *)param_1 <= *(float *)param_3) &&
     (*(float *)(param_1 + 4) <= *(float *)(param_3 + 4))) {
    return 1;
  }
  return 0;
}


