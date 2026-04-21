/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isInside
 * Entry: 001cc090
 * Naming: semantic
 */


/* dice::ref2::tool::isInside(dice::ref2::LocalBoundingBox const&, dice::ref2::Vec3, float) */

undefined8
dice::ref2::tool::isInside
          (double param_1_00,float *param_1,float param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  
  if ((param_1[3] < (float)((double)param_3 - param_1_00)) ||
     ((float)((double)param_3 + param_1_00) < *param_1)) {
    uVar1 = 0;
  }
  else if ((param_1[4] < (float)((double)param_4 - param_1_00)) ||
          ((float)((double)param_4 + param_1_00) < param_1[1])) {
    uVar1 = 0;
  }
  else if ((param_1[5] < (float)((double)param_5 - param_1_00)) ||
          ((float)((double)param_5 + param_1_00) < param_1[2])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


