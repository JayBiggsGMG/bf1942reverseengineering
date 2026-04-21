// Original: modifiedSoftStepFunc
// Cleaned: modifiedSoftStepFunc
// Address: 0x0856CDC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::CustomCurve::modifiedSoftStepFunc(float) */

longdouble dice::bf::ai::CustomCurve::modifiedSoftStepFunc(float param_1)

{
  double dVar1;
  
  dVar1 = pow((double)((param_1 + param_1) - _DAT_086859cc),21.0);
  return (longdouble)
         (float)((longdouble)dVar1 * (longdouble)_DAT_086b6840 + (longdouble)_DAT_086795b0);
}

