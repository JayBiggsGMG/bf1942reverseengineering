// Original: getValidUniformParameter
// Cleaned: getValidUniformParameter
// Address: 0x08391320


/* dice::ref2::geom::BSpline::getValidUniformParameter(float) const */

longdouble __thiscall
dice::ref2::geom::BSpline::getValidUniformParameter(BSpline *this,float param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  
  if (this[0x18] == (BSpline)0x0) {
    if (0.0 <= param_1) {
      (**(code **)(*(int *)this + 0x14))(this);
    }
  }
  else {
    if (param_1 < 0.0) {
      do {
        lVar1 = (longdouble)(**(code **)(*(int *)this + 0x14))(this);
        lVar2 = (longdouble)param_1;
        param_1 = (float)(lVar1 + lVar2);
      } while (lVar1 + lVar2 < (longdouble)0);
    }
    while( true ) {
      lVar2 = (longdouble)(**(code **)(*(int *)this + 0x14))(this);
      if ((longdouble)param_1 <= lVar2) break;
      lVar2 = (longdouble)(**(code **)(*(int *)this + 0x14))(this);
      param_1 = (float)((longdouble)param_1 - lVar2);
    }
  }
  return (longdouble)param_1;
}

