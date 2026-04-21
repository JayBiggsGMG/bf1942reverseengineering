/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getMaxUniformParameter
 * Entry: 003000a8
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getMaxUniformParameter() const */

double __thiscall dice::ref2::geom::BSpline::getMaxUniformParameter(BSpline *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x1c))();
  return (double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
}


