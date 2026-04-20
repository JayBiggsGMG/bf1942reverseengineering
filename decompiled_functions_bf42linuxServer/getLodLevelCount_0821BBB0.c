// Original: getLodLevelCount
// Cleaned: getLodLevelCount
// Address: 0x0821BBB0


/* dice::ref2::world::DistCompareLodSelectorTemplate::getLodLevelCount() const */

int __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::getLodLevelCount
          (DistCompareLodSelectorTemplate *this)

{
  return (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + 1;
}

