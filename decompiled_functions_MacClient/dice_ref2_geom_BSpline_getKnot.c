/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::getKnot
 * Entry: 00302ca8
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::getKnot(int) const */

double __thiscall dice::ref2::geom::BSpline::getKnot(BSpline *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 < param_1) {
    iVar2 = (**(code **)(*(int *)this + 0x1c))();
    if (param_1 < iVar1 + iVar2) {
      dVar4 = (double)(float)((double)CONCAT44(0x43300000,param_1 - iVar1) - 4503599627370496.0);
    }
    else {
      uVar3 = (**(code **)(*(int *)this + 0x1c))(this);
      dVar4 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - 4503601774854144.0);
    }
  }
  else {
    dVar4 = 0.0;
  }
  return dVar4;
}


