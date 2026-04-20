// Original: magnitudeYZ
// Cleaned: magnitudeYZ
// Address: 0x0865FBF0


/* dice::ref2::magnitudeYZ(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeYZ(Vec3 *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)magnitudeYZSqr(param_1);
  return SQRT(lVar1);
}

