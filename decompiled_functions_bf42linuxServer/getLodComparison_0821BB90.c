// Original: getLodComparison
// Cleaned: getLodComparison
// Address: 0x0821BB90


/* dice::ref2::world::DistCompareLodSelectorTemplate::getLodComparison(unsigned int) const */

longdouble __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::getLodComparison
          (DistCompareLodSelectorTemplate *this,uint param_1)

{
  return (longdouble)*(float *)(param_1 * 4 + *(int *)(this + 0x10));
}

