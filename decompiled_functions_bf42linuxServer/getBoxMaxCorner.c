// Original: getBoxMaxCorner
// Cleaned: getBoxMaxCorner
// Address: 0x0865B100


/* dice::ref2::getBoxMaxCorner(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2&)
    */

void dice::ref2::getBoxMaxCorner(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  *(float *)param_3 = (*(float *)param_2 - *(float *)param_1) + *(float *)param_2;
  *(float *)(param_3 + 4) =
       (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) + *(float *)(param_2 + 4);
  return;
}

