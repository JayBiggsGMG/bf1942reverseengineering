// Original: distYZ
// Cleaned: distYZ
// Address: 0x0865FB20


/* dice::ref2::distYZ(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&) */

longdouble dice::ref2::distYZ(Vec3 *param_1,Vec3 *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)distYZSqr(param_1,param_2);
  return SQRT(lVar1);
}

