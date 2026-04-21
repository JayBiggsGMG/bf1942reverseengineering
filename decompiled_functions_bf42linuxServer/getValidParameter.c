// Original: getValidParameter
// Cleaned: getValidParameter
// Address: 0x083913C0


/* dice::ref2::geom::BSpline::getValidParameter(float) const */

longdouble __thiscall dice::ref2::geom::BSpline::getValidParameter(BSpline *this,float param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  
  if (this[0x18] == (BSpline)0x0) {
    if (0.0 <= param_1) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    if (param_1 < 0.0) {
      do {
        lVar1 = (longdouble)(**(code **)(*(int *)this + 4))(this);
        lVar2 = (longdouble)param_1;
        param_1 = (float)(lVar1 + lVar2);
      } while (lVar1 + lVar2 < (longdouble)0);
    }
    while( true ) {
      lVar2 = (longdouble)(**(code **)(*(int *)this + 4))(this);
      if ((longdouble)param_1 <= lVar2) break;
      lVar2 = (longdouble)(**(code **)(*(int *)this + 4))(this);
      param_1 = (float)((longdouble)param_1 - lVar2);
    }
  }
  return (longdouble)param_1;
}

