// Original: getSampleCount
// Cleaned: getSampleCount
// Address: 0x08391290


/* dice::ref2::geom::BSpline::getSampleCount() const */

int __thiscall dice::ref2::geom::BSpline::getSampleCount(BSpline *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
  return iVar1 * *(int *)(this + 0xc);
}

