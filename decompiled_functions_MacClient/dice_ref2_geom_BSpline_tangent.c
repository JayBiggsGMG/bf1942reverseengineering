/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::tangent
 * Entry: 002ffe4c
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::tangent(float, dice::ref2::geom::SplineCoherence*) const */

void dice::ref2::geom::BSpline::tangent(float param_1,SplineCoherence *param_2)

{
  int *in_r4;
  undefined8 in_r6;
  
  (**(code **)(*in_r4 + 0x48))((double)param_1,in_r4,in_r4,in_r6);
  (**(code **)(*in_r4 + 0x2c))(param_2,in_r4);
  return;
}


