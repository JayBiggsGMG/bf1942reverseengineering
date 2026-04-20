// Original: getLodDistance
// Cleaned: getLodDistance
// Address: 0x0821C570


/* dice::ref2::world::DistCompareLodSelectorTemplate2::getLodDistance(unsigned int) const */

longdouble __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::getLodDistance
          (DistCompareLodSelectorTemplate2 *this,uint param_1)

{
  return (longdouble)*(float *)(param_1 * 4 + *(int *)(this + 0x10));
}

