// Original: calculate
// Cleaned: calculate
// Address: 0x0865C5D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::DecleiningSlopeCurve::calculate(float) */

longdouble dice::bf::ai::DecleiningSlopeCurve::calculate(float param_1)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar2 = (longdouble)param_1;
  lVar3 = (longdouble)1;
  if ((lVar2 <= (longdouble)1) && (lVar3 = (longdouble)0, (longdouble)0 <= lVar2)) {
    lVar2 = lVar2 * (longdouble)_DAT_086644ac;
    iVar1 = (int)ROUND(lVar2);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (99 < iVar1) {
      iVar1 = 99;
    }
    lVar3 = (lVar2 - lVar2) * (longdouble)*(float *)(curveValues + 4 + iVar1 * 4) +
            ((longdouble)1 - (lVar2 - lVar2)) * (longdouble)*(float *)(curveValues + iVar1 * 4);
  }
  return lVar3;
}

