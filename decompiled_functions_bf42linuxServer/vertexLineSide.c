// Original: vertexLineSide
// Cleaned: vertexLineSide
// Address: 0x083CA6C0


/* dice::ref2::geom::(anonymous namespace)::vertexLineSide(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&) */

longdouble
dice::ref2::geom::(anonymous_namespace)::vertexLineSide(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3)

{
  return ((longdouble)*(float *)param_2 - (longdouble)*(float *)param_1) *
         ((longdouble)*(float *)(param_3 + 8) - (longdouble)*(float *)(param_1 + 8)) -
         ((longdouble)*(float *)(param_2 + 8) - (longdouble)*(float *)(param_1 + 8)) *
         ((longdouble)*(float *)param_3 - (longdouble)*(float *)param_1);
}

