// Original: getLodLevelCount
// Cleaned: getLodLevelCount
// Address: 0x0821D3E0


/* dice::ref2::world::DistLodSelectorTemplate::getLodLevelCount() const */

int __thiscall
dice::ref2::world::DistLodSelectorTemplate::getLodLevelCount(DistLodSelectorTemplate *this)

{
  return (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + 1;
}

