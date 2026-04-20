// Original: getSecurity
// Cleaned: getSecurity
// Address: 0x085EF6E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::InformationKnown::getSecurity(float) */

longdouble __thiscall
dice::bf::ai::InformationKnown::getSecurity(InformationKnown *this,float param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)
          SCurve::calculate((param_1 - *(float *)(this + 0x3c)) / *(float *)(this + 0x40));
  return (longdouble)_DAT_0866ebd4 - lVar1;
}

