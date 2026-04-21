/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::moveCoherence
 * Entry: 00300018
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::moveCoherence(dice::ref2::geom::SplineCoherence*, float) const */

void __thiscall
dice::ref2::geom::BSpline::moveCoherence(BSpline *this,SplineCoherence *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)getValidParameter(this,param_2);
  dVar2 = (double)(**(code **)(*(int *)this + 0x48))(this);
  *(float *)(param_1 + 4) = (float)dVar2;
  *(float *)(param_1 + 8) = (float)dVar1;
  return;
}


