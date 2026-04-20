// Original: magnitudeYZSqr
// Cleaned: magnitudeYZSqr
// Address: 0x0865FC10


/* dice::ref2::magnitudeYZSqr(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeYZSqr(Vec3 *param_1)

{
  return (longdouble)*(float *)(param_1 + 8) * (longdouble)*(float *)(param_1 + 8) +
         (longdouble)*(float *)(param_1 + 4) * (longdouble)*(float *)(param_1 + 4);
}

