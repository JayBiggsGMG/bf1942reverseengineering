/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::setCurrentEyePosition
 * Entry: 002ce084
 * Naming: semantic
 */


/* dice::ref2::geom::Water::setCurrentEyePosition(dice::ref2::Vec3) */

void dice::ref2::geom::Water::setCurrentEyePosition
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}


