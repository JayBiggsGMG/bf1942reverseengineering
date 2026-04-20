// Original: getUniformFullBinarySearch
// Cleaned: getUniformFullBinarySearch
// Address: 0x08390530


/* dice::ref2::geom::BSpline::getUniformFullBinarySearch(float) const */

longdouble __thiscall
dice::ref2::geom::BSpline::getUniformFullBinarySearch(BSpline *this,float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longdouble lVar6;
  float local_1c;
  float local_18;
  
  lVar6 = (longdouble)getValidParameter(this,param_1);
  fVar1 = (float)lVar6;
  iVar2 = getSampleCount(this);
  iVar4 = -1;
  do {
    do {
      iVar5 = iVar2;
      iVar3 = (iVar4 + iVar5) / 2;
      getLengthInterval((int)&local_1c);
      lVar6 = (longdouble)local_1c;
      iVar2 = iVar3;
    } while ((longdouble)fVar1 < lVar6);
    iVar4 = iVar3;
    iVar2 = iVar5;
  } while (local_18 < fVar1);
  lVar6 = ((longdouble)fVar1 - lVar6) / ((longdouble)local_18 - lVar6);
  return ((longdouble)1 - lVar6) * ((longdouble)iVar3 / (longdouble)*(uint *)(this + 0xc)) +
         ((longdouble)(iVar3 + 1) / (longdouble)*(uint *)(this + 0xc)) * lVar6;
}

