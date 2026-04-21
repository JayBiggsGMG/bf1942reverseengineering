// Original: distYZSqr
// Cleaned: distYZSqr
// Address: 0x0865FB40


/* dice::ref2::distYZSqr(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distYZSqr(Vec3 *param_1,Vec3 *param_2)

{
  return ((longdouble)*(float *)(param_1 + 8) - (longdouble)*(float *)(param_2 + 8)) *
         ((longdouble)*(float *)(param_1 + 8) - (longdouble)*(float *)(param_2 + 8)) +
         ((longdouble)*(float *)(param_1 + 4) - (longdouble)*(float *)(param_2 + 4)) *
         ((longdouble)*(float *)(param_1 + 4) - (longdouble)*(float *)(param_2 + 4));
}

