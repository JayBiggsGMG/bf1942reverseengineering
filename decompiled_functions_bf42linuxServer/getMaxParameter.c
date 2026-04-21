// Original: getMaxParameter
// Cleaned: getMaxParameter
// Address: 0x0838F1E0


/* dice::ref2::geom::BSpline::getMaxParameter() const */

longdouble __thiscall dice::ref2::geom::BSpline::getMaxParameter(BSpline *this)

{
  int iVar1;
  
  iVar1 = getSampleCount(this);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + -4 + iVar1 * 4);
}

