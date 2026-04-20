// Original: distXY
// Cleaned: distXY
// Address: 0x0865FAD0


/* dice::ref2::distXY(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distXY(Vec3 *param_1,Vec3 *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)distXYSqr(param_1,param_2);
  return SQRT(lVar1);
}

