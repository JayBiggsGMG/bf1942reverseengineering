// Original: magnitudeXZ
// Cleaned: magnitudeXZ
// Address: 0x0865FBB0


/* dice::ref2::magnitudeXZ(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeXZ(Vec3 *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)magnitudeXZSqr(param_1);
  return SQRT(lVar1);
}

