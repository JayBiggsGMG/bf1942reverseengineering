/*
 * Program: Battlefield 1942
 * Function: dice::ref2::distXZ
 * Entry: 0060adec
 * Naming: semantic
 */


/* dice::ref2::distXZ(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

double dice::ref2::distXZ(Vec3 *param_1,Vec3 *param_2)

{
  double dVar1;
  
  distXZSqr(param_1,param_2);
  dVar1 = (double)_sqrt();
  return (double)(float)dVar1;
}


