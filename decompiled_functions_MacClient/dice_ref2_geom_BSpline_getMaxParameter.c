/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getMaxParameter
 * Entry: 002ffe10
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getMaxParameter() const */

double __thiscall dice::ref2::geom::BSpline::getMaxParameter(BSpline *this)

{
  int iVar1;
  
  iVar1 = getSampleCount(this);
  return (double)*(float *)(*(int *)(this + 0x14) + iVar1 * 4 + -4);
}


