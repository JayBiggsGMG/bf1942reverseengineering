// Original: getMaxUniformParameter
// Cleaned: getMaxUniformParameter
// Address: 0x0838F360


/* dice::ref2::geom::BSpline::getMaxUniformParameter() const */

longdouble __thiscall dice::ref2::geom::BSpline::getMaxUniformParameter(BSpline *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
  return (longdouble)iVar1;
}

