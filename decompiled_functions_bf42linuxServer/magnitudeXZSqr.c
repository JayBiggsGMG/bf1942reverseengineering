// Original: magnitudeXZSqr
// Cleaned: magnitudeXZSqr
// Address: 0x0865FBD0


/* dice::ref2::magnitudeXZSqr(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeXZSqr(Vec3 *param_1)

{
  return (longdouble)*(float *)(param_1 + 8) * (longdouble)*(float *)(param_1 + 8) +
         (longdouble)*(float *)param_1 * (longdouble)*(float *)param_1;
}

