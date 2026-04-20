// Original: tangent
// Cleaned: tangent
// Address: 0x0838F200


/* dice::ref2::geom::BSpline::tangent(float, dice::ref2::geom::SplineCoherence*) const */

float dice::ref2::geom::BSpline::tangent(float param_1,SplineCoherence *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*(int *)param_2 + 0x48))(param_2);
  (**(code **)(*(int *)param_2 + 0x2c))(param_1,param_2,(float)lVar1);
  return param_1;
}

