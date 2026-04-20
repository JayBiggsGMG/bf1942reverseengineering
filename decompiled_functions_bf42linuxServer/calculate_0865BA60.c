// Original: calculate
// Cleaned: calculate
// Address: 0x0865BA60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CustomCurve::calculate(float, bool) const */

longdouble __thiscall
dice::bf::ai::CustomCurve::calculate(CustomCurve *this,float param_1,bool param_2)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  
  lVar2 = (longdouble)_DAT_086b8a90;
  lVar3 = (longdouble)param_1;
  lVar4 = (longdouble)*(float *)(this + 0xc);
  if ((lVar4 <= lVar3) && (lVar3 <= (longdouble)*(float *)(this + 0x10))) {
    lVar5 = ((longdouble)*(float *)(this + 0x10) - lVar4) / (longdouble)*(int *)(this + 8);
    iVar1 = (int)ROUND((lVar3 - lVar4) / lVar5);
    if (param_2) {
      if (iVar1 < *(int *)(this + 8)) {
        lVar2 = (longdouble)*(float *)(*(int *)(this + 4) + iVar1 * 4);
        lVar2 = lVar2 + ((longdouble)*(float *)(*(int *)(this + 4) + 4 + iVar1 * 4) - lVar2) *
                        (((lVar3 - lVar4) - (longdouble)iVar1 * lVar5) / lVar5);
      }
    }
    else {
      lVar2 = (longdouble)*(float *)(*(int *)(this + 4) + iVar1 * 4);
    }
  }
  return lVar2;
}

