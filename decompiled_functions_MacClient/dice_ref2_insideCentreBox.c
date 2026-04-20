/*
 * Program: Battlefield 1942
 * Function: dice::ref2::insideCentreBox
 * Entry: 00608080
 * Naming: semantic
 */


/* dice::ref2::insideCentreBox(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&, dice::ref2::Vec2
   const&) */

undefined8 dice::ref2::insideCentreBox(Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  undefined8 uVar1;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_1c = 0.0;
  if ((*(float *)param_1 < *(float *)param_2) || (*(float *)(param_1 + 4) < *(float *)(param_2 + 4))
     ) {
    uVar1 = 0;
  }
  else {
    getBoxMaxCorner(param_2,param_3,(Vec2 *)&local_20);
    if ((local_20 < *(float *)param_1) || (local_1c < *(float *)(param_1 + 4))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


