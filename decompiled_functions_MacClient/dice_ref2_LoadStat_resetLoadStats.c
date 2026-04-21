/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LoadStat::resetLoadStats
 * Entry: 00392904
 * Naming: semantic
 */


/* dice::ref2::LoadStat::resetLoadStats() */

void __thiscall dice::ref2::LoadStat::resetLoadStats(LoadStat *this)

{
  DAT_00a5ae00 = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  DAT_00a5ae04 = 0.0;
  return;
}


