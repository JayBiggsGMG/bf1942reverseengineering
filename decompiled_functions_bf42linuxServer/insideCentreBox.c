// Original: insideCentreBox
// Cleaned: insideCentreBox
// Address: 0x0865B010


/* dice::ref2::insideCentreBox(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2
   const&) */

undefined4 dice::ref2::insideCentreBox(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  float local_14;
  float local_10;
  
  local_14 = 0.0;
  local_10 = 0.0;
  if ((((*(float *)param_2 <= *(float *)param_1) &&
       (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4))) &&
      (getBoxMaxCorner(param_2,param_3,(Vec2 *)&local_14), *(float *)param_1 <= local_14)) &&
     (*(float *)(param_1 + 4) <= local_10)) {
    return 1;
  }
  return 0;
}

