// Original: resetCoherence
// Cleaned: resetCoherence
// Address: 0x0838F2B0


/* dice::ref2::geom::BSpline::resetCoherence(dice::ref2::geom::SplineCoherence*, bool) const */

void __thiscall
dice::ref2::geom::BSpline::resetCoherence(BSpline *this,SplineCoherence *param_1,bool param_2)

{
  longdouble lVar1;
  
  if (param_2) {
    lVar1 = (longdouble)(**(code **)(*(int *)this + 0x10))(this);
    *(float *)(param_1 + 4) = (float)lVar1;
    lVar1 = (longdouble)(*(code *)**(undefined4 **)this)(this);
  }
  else {
    lVar1 = (longdouble)(**(code **)(*(int *)this + 0x14))(this);
    *(float *)(param_1 + 4) = (float)lVar1;
    lVar1 = (longdouble)(**(code **)(*(int *)this + 4))(this);
  }
  *(float *)(param_1 + 8) = (float)lVar1;
  return;
}

