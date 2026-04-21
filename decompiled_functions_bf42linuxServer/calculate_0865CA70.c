// Original: calculate
// Cleaned: calculate
// Address: 0x0865CA70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::JCurve::calculate(float) */

longdouble dice::bf::ai::JCurve::calculate(float param_1)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar2 = (longdouble)param_1;
  if (lVar2 <= (longdouble)1) {
    lVar3 = (longdouble)0;
    if ((longdouble)0 <= lVar2) {
      iVar1 = (int)ROUND(lVar2 * (longdouble)_DAT_086644ac);
      lVar2 = lVar2 * (longdouble)_DAT_086644ac - (longdouble)iVar1;
      lVar3 = ((longdouble)1 - lVar2) * (longdouble)*(float *)(curveValues + iVar1 * 4) +
              lVar2 * (longdouble)*(float *)(curveValues + 4 + iVar1 * 4);
    }
  }
  else {
    lVar3 = lVar2 / (longdouble)_DAT_086644ac + (longdouble)_DAT_0866ebd4;
  }
  return lVar3;
}

