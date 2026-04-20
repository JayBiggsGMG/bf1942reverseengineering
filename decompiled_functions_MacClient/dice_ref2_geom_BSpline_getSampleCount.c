/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getSampleCount
 * Entry: 003030ec
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getSampleCount() const */

longlong __thiscall dice::ref2::geom::BSpline::getSampleCount(BSpline *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))();
  return (longlong)*(int *)(this + 0xc) * (longlong)iVar1;
}


