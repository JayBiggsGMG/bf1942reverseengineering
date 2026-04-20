// Original: getLodComparison
// Cleaned: getLodComparison
// Address: 0x0821A4F0


/* dice::ref2::world::CompareLodSelectorTemplate::getLodComparison(unsigned int) const */

longdouble __thiscall
dice::ref2::world::CompareLodSelectorTemplate::getLodComparison
          (CompareLodSelectorTemplate *this,uint param_1)

{
  return (longdouble)*(float *)(param_1 * 4 + *(int *)(this + 0x10));
}

