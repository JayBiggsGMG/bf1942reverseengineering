/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::roundVec3
 * Entry: 001e402c
 * Naming: semantic
 */


/* dice::ref2::tool::roundVec3(dice::ref2::Vec3, float) */

void dice::ref2::tool::roundVec3(float *param_1,float param_2,float param_3,float param_4)

{
  *param_1 = 0.0;
  *param_1 = (float)((double)CONCAT44(0x43300000,(int)(param_2 * 1000.0 + 0.5) ^ 0x80000000) -
                    4503601774854144.0) / 1000.0;
  param_1[1] = (float)((double)CONCAT44(0x43300000,(int)(param_3 * 1000.0 + 0.5) ^ 0x80000000) -
                      4503601774854144.0) / 1000.0;
  param_1[2] = (float)((double)CONCAT44(0x43300000,(int)(param_4 * 1000.0 + 0.5) ^ 0x80000000) -
                      4503601774854144.0) / 1000.0;
  return;
}


