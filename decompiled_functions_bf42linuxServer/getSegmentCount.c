// Original: getSegmentCount
// Cleaned: getSegmentCount
// Address: 0x0838F390


/* dice::ref2::geom::BSpline::getSegmentCount() const */

uint __thiscall dice::ref2::geom::BSpline::getSegmentCount(BSpline *this)

{
  return *(uint *)(this + 8) / 3;
}

