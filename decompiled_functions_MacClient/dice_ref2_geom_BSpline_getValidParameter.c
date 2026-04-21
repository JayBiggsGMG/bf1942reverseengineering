/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getValidParameter
 * Entry: 003032a8
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getValidParameter(float) const */

double __thiscall dice::ref2::geom::BSpline::getValidParameter(BSpline *this,float param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_1;
  if (this[0x18] == (BSpline)0x0) {
    if (0.0 <= dVar2) {
      (**(code **)(*(int *)this + 4))();
    }
  }
  else {
    dVar3 = 0.0;
    for (; dVar2 < dVar3; dVar2 = (double)(float)(dVar2 + dVar1)) {
      dVar1 = (double)(**(code **)(*(int *)this + 4))(this);
    }
    while (dVar3 = (double)(**(code **)(*(int *)this + 4))(this), dVar3 < dVar2) {
      dVar3 = (double)(**(code **)(*(int *)this + 4))(this);
      dVar2 = (double)(float)(dVar2 - dVar3);
    }
  }
  return dVar2;
}


