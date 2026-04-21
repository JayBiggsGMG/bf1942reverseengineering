// Original: distXZSqr
// Cleaned: distXZSqr
// Address: 0x0865FAA0


/* dice::ref2::distXZSqr(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distXZSqr(Vec3 *param_1,Vec3 *param_2)

{
  return ((longdouble)*(float *)(param_1 + 8) - (longdouble)*(float *)(param_2 + 8)) *
         ((longdouble)*(float *)(param_1 + 8) - (longdouble)*(float *)(param_2 + 8)) +
         ((longdouble)*(float *)param_1 - (longdouble)*(float *)param_2) *
         ((longdouble)*(float *)param_1 - (longdouble)*(float *)param_2);
}

