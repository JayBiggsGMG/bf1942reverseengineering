// Original: getKnot
// Cleaned: getKnot
// Address: 0x08391040


/* dice::ref2::geom::BSpline::getKnot(int) const */

longdouble __thiscall dice::ref2::geom::BSpline::getKnot(BSpline *this,int param_1)

{
  int iVar1;
  longdouble lVar2;
  
  if (*(int *)(this + 4) < param_1) {
    iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
    if (param_1 < iVar1 + *(int *)(this + 4)) {
      lVar2 = (longdouble)(uint)(param_1 - *(int *)(this + 4));
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
      lVar2 = (longdouble)iVar1;
    }
  }
  else {
    lVar2 = (longdouble)0;
  }
  return lVar2;
}

