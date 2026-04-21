/*
 * Program: Battlefield 1942
 * Function: dice::ref2::distXZSqr
 * Entry: 0060ae18
 * Naming: semantic
 */


/* dice::ref2::distXZSqr(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

double dice::ref2::distXZSqr(Vec3 *param_1,Vec3 *param_2)

{
  return (double)((*(float *)param_1 - *(float *)param_2) * (*(float *)param_1 - *(float *)param_2)
                 + (*(float *)(param_1 + 8) - *(float *)(param_2 + 8)) *
                   (*(float *)(param_1 + 8) - *(float *)(param_2 + 8)));
}


