// Original: distXZ
// Cleaned: distXZ
// Address: 0x0865FA80


/* dice::ref2::distXZ(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distXZ(Vec3 *param_1,Vec3 *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)distXZSqr(param_1,param_2);
  return SQRT(lVar1);
}

