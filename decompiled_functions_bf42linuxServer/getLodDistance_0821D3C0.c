// Original: getLodDistance
// Cleaned: getLodDistance
// Address: 0x0821D3C0


/* dice::ref2::world::DistLodSelectorTemplate::getLodDistance(unsigned int) const */

longdouble __thiscall
dice::ref2::world::DistLodSelectorTemplate::getLodDistance
          (DistLodSelectorTemplate *this,uint param_1)

{
  return (longdouble)*(float *)(param_1 * 4 + *(int *)(this + 0x10));
}

