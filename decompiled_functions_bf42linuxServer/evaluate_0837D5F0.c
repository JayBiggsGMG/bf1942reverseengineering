// Original: evaluate
// Cleaned: evaluate
// Address: 0x0837D5F0


/* dice::ref2::Polynom::evaluate(float) const */

longdouble __thiscall dice::ref2::Polynom::evaluate(Polynom *this,float param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  longdouble lVar4;
  
  lVar4 = (longdouble)0;
  pfVar1 = *(float **)this;
  uVar2 = *(int *)(this + 4) - (int)pfVar1 >> 2;
  if (uVar2 < 2) {
    if (uVar2 == 1) {
      lVar4 = (longdouble)*pfVar1;
    }
  }
  else {
    uVar3 = uVar2 - 2;
    lVar4 = (longdouble)pfVar1[uVar2 - 1];
    pfVar1 = pfVar1 + uVar3;
    for (; uVar3 < uVar2; uVar3 = uVar3 - 1) {
      lVar4 = lVar4 * (longdouble)param_1 + (longdouble)*pfVar1;
      pfVar1 = pfVar1 + -1;
    }
  }
  return lVar4;
}

