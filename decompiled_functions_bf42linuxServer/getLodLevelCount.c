// Original: getLodLevelCount
// Cleaned: getLodLevelCount
// Address: 0x0821A510


/* dice::ref2::world::CompareLodSelectorTemplate::getLodLevelCount() const */

int __thiscall
dice::ref2::world::CompareLodSelectorTemplate::getLodLevelCount(CompareLodSelectorTemplate *this)

{
  return (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + 1;
}

