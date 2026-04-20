/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::resetCoherence
 * Entry: 002fff80
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::resetCoherence(dice::ref2::geom::SplineCoherence*, __bool8) const */

void __thiscall dice::ref2::geom::BSpline::resetCoherence(BSpline *this,int param_1,char param_3)

{
  double dVar1;
  
  if (param_3 == '\0') {
    dVar1 = (double)(**(code **)(*(int *)this + 0x14))();
    *(float *)(param_1 + 4) = (float)dVar1;
    dVar1 = (double)(**(code **)(*(int *)this + 4))(this);
    *(float *)(param_1 + 8) = (float)dVar1;
  }
  else {
    dVar1 = (double)(**(code **)(*(int *)this + 0x10))();
    *(float *)(param_1 + 4) = (float)dVar1;
    dVar1 = (double)(*(code *)**(undefined4 **)this)(this);
    *(float *)(param_1 + 8) = (float)dVar1;
  }
  return;
}


