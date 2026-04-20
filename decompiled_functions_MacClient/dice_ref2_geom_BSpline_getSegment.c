/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getSegment
 * Entry: 00300a44
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getSegment(float) const */

ulonglong __thiscall dice::ref2::geom::BSpline::getSegment(BSpline *this,float param_1)

{
  uint uVar3;
  longlong lVar1;
  ulonglong uVar2;
  double dVar4;
  
  dVar4 = (double)param_1;
  uVar3 = (**(code **)(*(int *)this + 0x1c))();
  if (dVar4 == (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0)
     ) {
    lVar1 = (**(code **)(*(int *)this + 0x1c))(this);
    uVar2 = lVar1 - 1;
  }
  else {
    uVar2 = (ulonglong)(uint)(int)dVar4;
  }
  return uVar2;
}


