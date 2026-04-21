// Original: insideCornerBox
// Cleaned: insideCornerBox
// Address: 0x0865B090


/* dice::ref2::insideCornerBox(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2
   const&) */

undefined4 dice::ref2::insideCornerBox(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  undefined4 uVar1;
  
  if ((((*(float *)param_1 < *(float *)param_2) ||
       (*(float *)(param_1 + 4) < *(float *)(param_2 + 4))) ||
      (*(float *)param_3 < *(float *)param_1)) ||
     (*(float *)(param_3 + 4) < *(float *)(param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

