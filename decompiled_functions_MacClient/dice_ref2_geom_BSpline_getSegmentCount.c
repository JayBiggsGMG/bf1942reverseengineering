/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getSegmentCount
 * Entry: 0030010c
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getSegmentCount() const */

ulonglong __thiscall dice::ref2::geom::BSpline::getSegmentCount(BSpline *this)

{
  return (ulonglong)*(uint *)(this + 8) / 3;
}


