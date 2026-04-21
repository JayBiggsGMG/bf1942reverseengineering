// Original: getLengthSample
// Cleaned: getLengthSample
// Address: 0x083912E0


/* dice::ref2::geom::BSpline::getLengthSample(float) const */

int __thiscall dice::ref2::geom::BSpline::getLengthSample(BSpline *this,float param_1)

{
  return (int)ROUND((float)*(uint *)(this + 0xc) * param_1);
}

