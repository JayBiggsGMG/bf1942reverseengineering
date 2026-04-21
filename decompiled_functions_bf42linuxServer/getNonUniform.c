// Original: getNonUniform
// Cleaned: getNonUniform
// Address: 0x0838F870


/* dice::ref2::geom::BSpline::getNonUniform(float) const */

longdouble __thiscall dice::ref2::geom::BSpline::getNonUniform(BSpline *this,float param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  float local_14;
  float local_10;
  
  lVar1 = (longdouble)getValidUniformParameter(this,param_1);
  lVar2 = (longdouble)*(uint *)(this + 0xc);
  lVar3 = (longdouble)(int)ROUND(lVar1 * lVar2) / lVar2;
  getLengthInterval((int)&local_14);
  lVar1 = (longdouble)
          (float)((lVar1 - lVar3) / ((longdouble)((int)ROUND(lVar1 * lVar2) + 1) / lVar2 - lVar3));
  return lVar1 * (longdouble)local_10 + ((longdouble)1 - lVar1) * (longdouble)local_14;
}

