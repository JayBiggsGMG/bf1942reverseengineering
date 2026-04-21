// Original: resetLoadStats
// Cleaned: resetLoadStats
// Address: 0x08362380


/* dice::ref2::LoadStat::resetLoadStats() */

void __thiscall dice::ref2::LoadStat::resetLoadStats(LoadStat *this)

{
  showMax = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  internalDummyCount = 0;
  return;
}

