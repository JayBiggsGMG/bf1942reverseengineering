/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getValidUniformParameter
 * Entry: 003031cc
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getValidUniformParameter(float) const */

double __thiscall dice::ref2::geom::BSpline::getValidUniformParameter(BSpline *this,float param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)param_1;
  if (this[0x18] == (BSpline)0x0) {
    if (0.0 <= dVar2) {
      (**(code **)(*(int *)this + 0x14))();
    }
  }
  else {
    dVar3 = 0.0;
    for (; dVar2 < dVar3; dVar2 = (double)(float)(dVar2 + dVar1)) {
      dVar1 = (double)(**(code **)(*(int *)this + 0x14))(this);
    }
    while (dVar3 = (double)(**(code **)(*(int *)this + 0x14))(this), dVar3 < dVar2) {
      dVar3 = (double)(**(code **)(*(int *)this + 0x14))(this);
      dVar2 = (double)(float)(dVar2 - dVar3);
    }
  }
  return dVar2;
}


