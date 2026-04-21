// Original: magnitudeXYSqr
// Cleaned: magnitudeXYSqr
// Address: 0x0865FB90


/* dice::ref2::magnitudeXYSqr(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeXYSqr(Vec3 *param_1)

{
  return (longdouble)*(float *)(param_1 + 4) * (longdouble)*(float *)(param_1 + 4) +
         (longdouble)*(float *)param_1 * (longdouble)*(float *)param_1;
}

