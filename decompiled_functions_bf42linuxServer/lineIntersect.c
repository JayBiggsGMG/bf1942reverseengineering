// Original: lineIntersect
// Cleaned: lineIntersect
// Address: 0x0865FA30


/* dice::ref2::lineIntersect(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Pos2
   const&, dice::ref2::Pos2&) */

void dice::ref2::lineIntersect(Vec2 *param_1,Vec2 *param_2,Pos2 *param_3,Pos2 *param_4)

{
  float fVar1;
  
  fVar1 = (*(float *)param_3 - *(float *)(param_3 + 4) / *(float *)(param_1 + 4)) /
          ((*(float *)(param_2 + 4) * *(float *)param_1) / *(float *)(param_1 + 4) -
          *(float *)param_2);
  *(float *)param_4 = *(float *)param_2 * fVar1 + *(float *)param_3;
  *(float *)(param_4 + 4) = fVar1 * *(float *)(param_2 + 4) + *(float *)(param_3 + 4);
  return;
}

