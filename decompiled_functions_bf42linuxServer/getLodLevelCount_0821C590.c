// Original: getLodLevelCount
// Cleaned: getLodLevelCount
// Address: 0x0821C590


/* dice::ref2::world::DistCompareLodSelectorTemplate2::getLodLevelCount() const */

int __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::getLodLevelCount
          (DistCompareLodSelectorTemplate2 *this)

{
  return (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + 1;
}

