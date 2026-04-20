/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getLengthSample
 * Entry: 00303180
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getLengthSample(float) const */

int __thiscall dice::ref2::geom::BSpline::getLengthSample(BSpline *this,float param_1)

{
  return (int)(param_1 *
              (float)((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0xc)) - 4503599627370496.0)
              );
}


