// Original: magnitudeXY
// Cleaned: magnitudeXY
// Address: 0x0865FB70


/* dice::ref2::magnitudeXY(dice::ref2::Vec3 const&) */

longdouble dice::ref2::magnitudeXY(Vec3 *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)magnitudeXYSqr(param_1);
  return SQRT(lVar1);
}

