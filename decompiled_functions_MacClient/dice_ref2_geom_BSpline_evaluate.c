/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::evaluate
 * Entry: 002ffeb0
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::evaluate(float, dice::ref2::geom::SplineCoherence*) const */

void dice::ref2::geom::BSpline::evaluate(float param_1,SplineCoherence *param_2)

{
  int *in_r4;
  undefined8 in_r6;
  
  (**(code **)(*in_r4 + 0x48))((double)param_1,in_r4,in_r4,in_r6);
  (**(code **)(*in_r4 + 0x28))(param_2,in_r4);
  return;
}


