// Original: moveCoherence
// Cleaned: moveCoherence
// Address: 0x0838F300


/* dice::ref2::geom::BSpline::moveCoherence(dice::ref2::geom::SplineCoherence*, float) const */

void __thiscall
dice::ref2::geom::BSpline::moveCoherence(BSpline *this,SplineCoherence *param_1,float param_2)

{
  longdouble lVar1;
  longdouble lVar2;
  
  lVar1 = (longdouble)getValidParameter(this,param_2);
  lVar2 = (longdouble)(**(code **)(*(int *)this + 0x48))(this,(float)lVar1,param_1);
  *(float *)(param_1 + 8) = (float)lVar1;
  *(float *)(param_1 + 4) = (float)lVar2;
  return;
}

