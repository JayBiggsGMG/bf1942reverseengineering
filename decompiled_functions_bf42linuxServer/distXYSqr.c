// Original: distXYSqr
// Cleaned: distXYSqr
// Address: 0x0865FAF0


/* dice::ref2::distXYSqr(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distXYSqr(Vec3 *param_1,Vec3 *param_2)

{
  return ((longdouble)*(float *)(param_1 + 4) - (longdouble)*(float *)(param_2 + 4)) *
         ((longdouble)*(float *)(param_1 + 4) - (longdouble)*(float *)(param_2 + 4)) +
         ((longdouble)*(float *)param_1 - (longdouble)*(float *)param_2) *
         ((longdouble)*(float *)param_1 - (longdouble)*(float *)param_2);
}

