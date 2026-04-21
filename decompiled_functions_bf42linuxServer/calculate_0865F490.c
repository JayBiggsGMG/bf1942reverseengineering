// Original: calculate
// Cleaned: calculate
// Address: 0x0865F490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SCurve::calculate(float) */

longdouble dice::bf::ai::SCurve::calculate(float param_1)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar2 = (longdouble)param_1;
  lVar3 = (longdouble)1;
  if ((lVar2 < (longdouble)1) && (lVar3 = (longdouble)0, (longdouble)0 <= lVar2)) {
    iVar1 = (int)ROUND(lVar2 * (longdouble)_DAT_086644ac);
    lVar3 = lVar2 * (longdouble)_DAT_086644ac - (longdouble)iVar1;
    lVar3 = ((longdouble)1 - lVar3) * (longdouble)*(float *)(curveValues + iVar1 * 4) +
            lVar3 * (longdouble)*(float *)(curveValues + 4 + iVar1 * 4);
  }
  return lVar3;
}

